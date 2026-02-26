int __cdecl list_empty(list_head *head)
{
  return head == head->next;
}
