void	ft_lstadd_back(t_list **begin_list, void *data)
{
	t_list	*current;

	current = *begin_list;
	if (!current)
	{
		*begin_list = ft_create_elem(data);
		return ;
	}
	while (current->next)
	{
		current = current->next;
	}
	current->next = ft_create_elem(data);
}
