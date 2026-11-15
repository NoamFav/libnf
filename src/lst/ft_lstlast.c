#include "libft.h"

t_list *ft_lstlast(t_list *begin_list) {
  t_list *current;

  current = begin_list;
  if (!current)
    return (NULL);
  while (current->next) {
    current = current->next;
  }
  return (current);
}
