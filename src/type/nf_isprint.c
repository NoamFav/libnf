/* SPDX-FileCopyrightText: 2026 Noam Favier */
/* SPDX-License-Identifier: Apache-2.0 */

#include "libft.h"

int nf_isprint(int c) { return (c <= 126 && c >= 32); }
