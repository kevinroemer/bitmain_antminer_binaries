void __cdecl k_insert_after(
        K_LIST *list,
        K_ITEM *item,
        K_ITEM *after,
        const char *file,
        const char *func,
        const int line)
{
  char tmp42[2052]; // [sp+30h] [bp+10h] BYREF

  if ( item->name != list->name )
  {
    snprintf(
      tmp42,
      2048u,
      "List %s can't %s() a %s item - from %s %s() line %d in %s %s():%d",
      list->name,
      "_k_insert_after",
      item->name,
      file,
      func,
      line,
      "klist.c",
      "_k_insert_after",
      286);
    applog(3, tmp42, 1);
    quit(1);
  }

  if ( !after )
  {
    snprintf(
      tmp42,
      2048u,
      "%s() (%s) can't after a null item - from %s %s() line %d in %s %s():%d",
      "_k_insert_after",
      list->name,
      file,
      func,
      line,
      "klist.c",
      "_k_insert_after",
      291);
    applog(3, tmp42, 1);
    quit(1);
  }

  item->prev = after;
  item->next = after->next;
  if ( after->next )
  {
    after->next->prev = item;
  }

  else if ( list->do_tail )
  {
    list->tail = item;
  }

  after->next = item;
  ++list->count;
  ++list->count_up;
}
