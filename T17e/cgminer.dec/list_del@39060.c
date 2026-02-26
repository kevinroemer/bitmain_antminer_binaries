void __cdecl list_del(list_head *entry)
{
  _list_del(entry->prev, entry->next);
  entry->next = nullptr;
  entry->prev = nullptr;
}
