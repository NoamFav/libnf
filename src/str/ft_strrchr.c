/* SPDX-FileCopyrightText: 2026 Noam Favier */
/* SPDX-License-Identifier: Apache-2.0 */

#include "libft.h"

char *ft_strrchr(const char *s, int c) {
  size_t i;

  i = ft_strlen(s);
  while (i != (size_t)-1 && s[i] != (char)c)
    i--;
  if (i == (size_t)-1)
    return (NULL);
  return ((char *)s + i);
}
