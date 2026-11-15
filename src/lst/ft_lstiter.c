#include "libft.h"

void ft_lstiter(t_list *begin_list, void (*f)(void *)) {
  t_list *current;

  current = begin_list;
  while (current) {
    (*f)(current->content);
    current = current->next;
  }
}
