/* SPDX-FileCopyrightText: 2026 Noam Favier */
/* SPDX-License-Identifier: Apache-2.0 */

#include "libft.h"

void ft_putchar_fd(char c, int fd) { write(fd, &c, 1); }
