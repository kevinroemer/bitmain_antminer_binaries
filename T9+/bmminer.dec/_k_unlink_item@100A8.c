void __fastcall k_unlink_item(K_LIST *list, K_ITEM *item, const char *file, const char *func, const int line)
{
  const char *name; // r0
  const char *v8; // r1
  k_item *prev; // r3
  k_item *next; // r2
  _BOOL4 do_tail; // r3
  int count; // r2
  char tmp42[2052]; // [sp+20h] [bp-804h] BYREF

  name = list->name;
  v8 = item->name;
  if ( v8 != name )
  {
    snprintf(
      tmp42,
      2048u,
      "List %s can't %s() a %s item - from %s %s() line %d in %s %s():%d",
      name,
      "_k_unlink_item",
      v8,
      file,
      func,
      line,
      "klist.c",
      "_k_unlink_item",
      312);
    applog(3, tmp42, 1);
    quit(1);
  }

  prev = item->prev;
  if ( prev )
  {
    prev->next = item->next;
  }

  next = item->next;
  if ( next )
  {
    next->prev = prev;
  }

  do_tail = list->do_tail;
  if ( list->head == item )
  {
    list->head = next;
  }

  if ( do_tail && list->tail == item )
  {
    list->tail = item->prev;
  }

  count = list->count;
  item->next = nullptr;
  item->prev = nullptr;
  list->count = count - 1;
}
