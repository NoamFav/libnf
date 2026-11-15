/* SPDX-FileCopyrightText: 2026 Noam Favier */
/* SPDX-License-Identifier: Apache-2.0 */

#include "libft.h"

size_t ft_strlen(const char *str) {
  size_t count;

  count = 0;
  while (*str) {
    count++;
    str++;
  }
  return (count);
}
