#!/usr/bin/env bash
# usage: ./port.sh <piscine_dir> <mew_dir> <libft_dir>
set -euo pipefail
shopt -s globstar nullglob

PISCINE=${1:?piscine dir} MEW=${2:?mew dir} OUT=${3:?libft dir}
mkdir -p "$OUT"

# old:new[:bonus]
MAP=(
    ft_strlen:ft_strlen ft_strncmp:ft_strncmp ft_strdup:ft_strdup
    ft_atoi:ft_atoi ft_strjoin:ft_strjoin ft_split:ft_split
    ft_strstr:ft_strnstr ft_to_upper:ft_toupper ft_to_low:ft_tolower
    ft_is_alphanum:ft_isalnum
    ft_str_is_alpha:ft_isalpha ft_str_is_numeric:ft_isdigit
    ft_str_is_printable:ft_isprint
    ft_putchar:ft_putchar_fd ft_putstr:ft_putstr_fd ft_putnbr:ft_putnbr_fd
    nf_memcpy:ft_memcpy nf_memcmp:ft_memcmp
    ft_create_elem:ft_lstnew:bonus ft_list_push_front:ft_lstadd_front:bonus
    ft_list_push_back:ft_lstadd_back:bonus ft_list_size:ft_lstsize:bonus
    ft_list_last:ft_lstlast:bonus ft_list_clear:ft_lstclear:bonus
    ft_list_foreach:ft_lstiter:bonus
)

for entry in "${MAP[@]}"; do
    IFS=: read -r old new bonus <<<"$entry"
    src=$(grep -rlE --include='*.c' "^[a-z].*\b${old}\(" "$PISCINE" "$MEW" | head -n1)
    [ -z "$src" ] && {
        echo "✗ $old not found"
        continue
    }
    dst="$OUT/${new}${bonus:+_bonus}.c"

    awk -v f="$old" '
    $0 ~ f"\\(" && /^[a-z]/ && !/;$/ { on = 1 }
    on                               { print }
    on && /^}/                       { exit }
  ' "$src" | sed "s/${old}/${new}/g" >"$dst"

    echo "✓ $old → $dst"
done
