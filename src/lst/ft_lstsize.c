/* SPDX-FileCopyrightText: 2026 Noam Favier */
/* SPDX-License-Identifier: Apache-2.0 */

#include "libft.h"

unsigned int ft_lstsize(t_list *begin_list) {
  unsigned int i;
  t_list *current;

  i = 0;
  current = begin_list;
  while (current) {
    i++;
    current = current->next;
  }
  return (i);
}
