void __cdecl k_insert_before(
        K_LIST *list,
        K_ITEM *item,
        K_ITEM *before,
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
      "_k_insert_before",
      item->name,
      file,
      func,
      line,
      "klist.c",
      "_k_insert_before",
      262);
    applog(3, tmp42, 1);
    quit(1);
  }

  if ( !before )
  {
    snprintf(
      tmp42,
      2048u,
      "%s() (%s) can't before a null item - from %s %s() line %d in %s %s():%d",
      "_k_insert_before",
      list->name,
      file,
      func,
      line,
      "klist.c",
      "_k_insert_before",
      267);
    applog(3, tmp42, 1);
    quit(1);
  }

  item->next = before;
  item->prev = before->prev;
  if ( before->prev )
  {
    before->prev->next = item;
  }
  else
  {
    list->head = item;
  }

  before->prev = item;
  ++list->count;
  ++list->count_up;
}
