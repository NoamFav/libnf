/* SPDX-FileCopyrightText: 2026 Noam Favier */
/* SPDX-License-Identifier: Apache-2.0 */

#include "libft.h"

void ft_putendl_fd(char *s, int fd) {
  ft_putstr_fd(s, fd);
  ft_putchar_fd('\n', fd);
}
