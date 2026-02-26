void __cdecl list_del_0(list_head *entry)
{
  _list_del_0(entry->prev, entry->next);
  entry->next = nullptr;
  entry->prev = nullptr;
}
