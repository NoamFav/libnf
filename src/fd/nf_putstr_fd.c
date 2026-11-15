/* SPDX-FileCopyrightText: 2026 Noam Favier */
/* SPDX-License-Identifier: Apache-2.0 */

#include "libft.h"

void nf_putstr_fd(char *str, int fd) { write(fd, str, nf_strlen(str)); }
