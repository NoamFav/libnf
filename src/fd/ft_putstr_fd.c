/* SPDX-FileCopyrightText: 2026 Noam Favier */
/* SPDX-License-Identifier: Apache-2.0 */

#include "libft.h"

void ft_putstr_fd(char *str, int fd) { write(fd, str, ft_strlen(str)); }
