K_ITEM *__cdecl k_unlink_tail(K_LIST *list, const char *file, const char *func, const int line)
{
  char tmp42[2048]; // [sp+34h] [bp+14h] BYREF
  K_ITEM *item; // [sp+834h] [bp+814h]

  if ( !list->do_tail )
  {
    snprintf(
      tmp42,
      2048u,
      "List %s can't %s() - do_tail is false - from %s %s() line %d in %s %s():%d",
      list->name,
      "_k_unlink_tail",
      file,
      func,
      line,
      "klist.c",
      "_k_unlink_tail",
      181);
    applog(3, tmp42, 1);
    quit(1);
  }

  if ( !list->tail )
  {
    return nullptr;
  }

  item = list->tail;
  list->tail = item->prev;
  if ( list->tail )
  {
    list->tail->next = nullptr;
  }
  else
  {
    list->head = nullptr;
  }

  item->next = nullptr;
  item->prev = item->next;
  --list->count;
  return item;
}
