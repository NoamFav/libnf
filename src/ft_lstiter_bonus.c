void	ft_lstiter(t_list *begin_list, void (*f)(void *))
{
	t_list	*current;

	current = begin_list;
	if (!current)
		return ;
	while (current)
	{
		(*f)(current->data);
		current = current->next;
	}
}
