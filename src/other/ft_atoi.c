/* SPDX-FileCopyrightText: 2026 Noam Favier */
/* SPDX-License-Identifier: Apache-2.0 */

#include "libft.h"

static int ft_isspace(char c) {
  return (c == '\t' || c == '\n' || c == '\v' || c == '\f' || c == '\r' ||
          c == ' ');
}

int ft_atoi(const char *nptr) {
  int sign;
  long result;

  sign = 1;
  result = 0;
  while (ft_isspace(*nptr))
    nptr++;
  if (*nptr == '-' || *nptr == '+') {
    if (*nptr == '-')
      sign = -sign;
    nptr++;
  }
  while (ft_isdigit(*nptr)) {
    result = result * 10 + (*nptr - '0');
    nptr++;
  }
  return (result * sign);
}
