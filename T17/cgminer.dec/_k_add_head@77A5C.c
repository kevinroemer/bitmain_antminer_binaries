void __cdecl k_add_head(K_LIST *list, K_ITEM *item, const char *file, const char *func, const int line)
{
  char tmp42[2048]; // [sp+30h] [bp-804h] BYREF

  if ( item->name != list->name )
  {
    snprintf(
      tmp42,
      2048u,
      "List %s can't %s() a %s item - from %s %s() line %d in %s %s():%d",
      list->name,
      "_k_add_head",
      item->name,
      file,
      func,
      line,
      "klist.c",
      "_k_add_head",
      214);
    applog(3, tmp42, 1);
    quit(1);
  }

  item->prev = nullptr;
  item->next = list->head;
  if ( list->head )
  {
    list->head->prev = item;
  }

  list->head = item;
  if ( list->do_tail && !list->tail )
  {
    list->tail = item;
  }

  ++list->count;
  ++list->count_up;
}
