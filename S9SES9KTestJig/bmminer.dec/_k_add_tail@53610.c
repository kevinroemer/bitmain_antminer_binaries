void __cdecl k_add_tail(K_LIST *list, K_ITEM *item, const char *file, const char *func, const int line)
{
  char tmp42[2052]; // [sp+30h] [bp+10h] BYREF

  if ( item->name != list->name )
  {
    snprintf(
      tmp42,
      2048u,
      "List %s can't %s() a %s item - from %s %s() line %d in %s %s():%d",
      list->name,
      "_k_add_tail",
      item->name,
      file,
      func,
      line,
      "klist.c",
      "_k_add_tail",
      236);
    applog(3, tmp42, 1);
    quit(1);
  }

  if ( !list->do_tail )
  {
    snprintf(
      tmp42,
      2048u,
      "List %s can't %s() - do_tail is false - from %s %s() line %d in %s %s():%d",
      list->name,
      "_k_add_tail",
      file,
      func,
      line,
      "klist.c",
      "_k_add_tail",
      241);
    applog(3, tmp42, 1);
    quit(1);
  }

  item->prev = list->tail;
  item->next = nullptr;
  if ( list->tail )
  {
    list->tail->next = item;
  }

  list->tail = item;
  if ( !list->head )
  {
    list->head = item;
  }

  ++list->count;
  ++list->count_up;
}
