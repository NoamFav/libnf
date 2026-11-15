/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printf.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: noamfavier <noam.favier@learner.42.tech>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 03:15:18 by noamfavier        #+#    #+#             */
/*   Updated: 2026/11/15 03:15:25 by noamfavier       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* SPDX-FileCopyrightText: 2026 Noam Favier */
/* SPDX-License-Identifier: Apache-2.0 */

#ifndef PRINTF_H
# define PRINTF_H

# include <stdarg.h>
# include <stddef.h>
# include <unistd.h>

# define BASE_10 "0123456789"
# define BASE_16 "0123456789abcdef"
# define BASE_16_UP "0123456789ABCDEF"

int	ft_printf(const char *format, ...);
int	pf_put_int(int n);
int	pf_put_str(char *s);
int	pf_put_base(unsigned long n, char *base);
int	pf_put_ptr(void *p);

#endif
