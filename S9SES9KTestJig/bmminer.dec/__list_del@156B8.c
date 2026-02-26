void __cdecl _list_del(list_head *prev, list_head *next)
{
  next->prev = prev;
  prev->next = next;
}
