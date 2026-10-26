void	ft_lstclear(t_list *begin_list, void (*free_fct)(void *))
{
	t_list	*current;
	t_list	*tmp;

	current = begin_list;
	if (!current)
		return ;
	while (current)
	{
		tmp = current->next;
		(*free_fct)(current->data);
		free(current);
		current = tmp;
	}
}
