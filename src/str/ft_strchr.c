/* SPDX-FileCopyrightText: 2026 Noam Favier */
/* SPDX-License-Identifier: Apache-2.0 */

#include "libft.h"

char *ft_strchr(const char *s, int c) {
  return (ft_memchr(s, c, ft_strlen(s) + 1));
}
