/* SPDX-FileCopyrightText: 2026 Noam Favier */
/* SPDX-License-Identifier: Apache-2.0 */

#ifndef FT_PRINTF_H
#define FT_PRINTF_H

#include <stdarg.h>
#include <stddef.h>
#include <unistd.h>

#define BASE_10 "0123456789"
#define BASE_16 "0123456789abcdef"
#define BASE_16_UP "0123456789ABCDEF"

int ft_printf(const char *format, ...);
int dispatch(char c, va_list *ap);
int put_int(int n);
int put_str(char *s);
int put_base(unsigned long n, char *base);
int put_ptr(void *p);

#endif
