void __cdecl _list_add(list_head *a1, list_head *prev, list_head *next)
{
  next->prev = a1;
  a1->next = next;
  a1->prev = prev;
  prev->next = a1;
}
