#include "libft.h"

void ft_lstadd_front(t_list **begin_list, t_list *new) {
  if (!new)
    return;
  new->next = *begin_list;
  *begin_list = new;
}
