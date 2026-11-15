/* SPDX-FileCopyrightText: 2026 Noam Favier */
/* SPDX-License-Identifier: Apache-2.0 */

#include "libft.h"

int ft_isalnum(int c) { return (ft_isalpha(c) || ft_isdigit(c)); }
