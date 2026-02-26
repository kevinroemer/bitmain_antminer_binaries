void __cdecl k_unlink_item(K_LIST *list, K_ITEM *item, const char *file, const char *func, const int line)
{
  char tmp42[2052]; // [sp+30h] [bp+10h] BYREF

  if ( item->name != list->name )
  {
    snprintf(
      tmp42,
      2048u,
      "List %s can't %s() a %s item - from %s %s() line %d in %s %s():%d",
      list->name,
      "_k_unlink_item",
      item->name,
      file,
      func,
      line,
      "klist.c",
      "_k_unlink_item",
      312);
    applog(3, tmp42, 1);
    quit(1);
  }

  if ( item->prev )
  {
    item->prev->next = item->next;
  }

  if ( item->next )
  {
    item->next->prev = item->prev;
  }

  if ( list->head == item )
  {
    list->head = item->next;
  }

  if ( list->do_tail && list->tail == item )
  {
    list->tail = item->prev;
  }

  item->next = nullptr;
  item->prev = item->next;
  --list->count;
}
