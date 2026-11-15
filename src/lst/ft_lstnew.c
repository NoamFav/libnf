/* SPDX-FileCopyrightText: 2026 Noam Favier */
/* SPDX-License-Identifier: Apache-2.0 */

#include "libft.h"

t_list *ft_lstnew(void *content) {
  t_list *head;

  head = malloc(sizeof(t_list));
  if (!head)
    return (NULL);
  head->next = NULL;
  head->content = content;
  return (head);
}
