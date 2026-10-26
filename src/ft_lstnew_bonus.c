t_list	*ft_lstnew(void *data)
{
	t_list	*head;

	head = malloc(sizeof(t_list));
	if (!head)
		return (NULL);
	head->next = NULL;
	head->data = data;
	return (head);
}
