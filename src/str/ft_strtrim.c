/* SPDX-FileCopyrightText: 2026 Noam Favier */
/* SPDX-License-Identifier: Apache-2.0 */

#include "libft.h"

static int ft_isin(char c, char const *set) {
  size_t i;

  i = (size_t)-1;
  while (set[++i])
    if (c == set[i])
      return (1);
  return (0);
}

char *ft_strtrim(char const *s1, char const *set) {
  size_t left;
  size_t right;

  left = 0;
  right = ft_strlen(s1);
  while (left < right && ft_isin(s1[left], set))
    left++;
  while (right > left && ft_isin(s1[right - 1], set))
    right--;
  return (ft_substr(s1, left, right - left));
}
