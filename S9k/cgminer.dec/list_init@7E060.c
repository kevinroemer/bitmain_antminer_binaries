void __cdecl list_init(list_t *list)
{
  list->next = list;
  list->prev = list;
}
