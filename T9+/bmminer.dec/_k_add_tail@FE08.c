void __fastcall k_add_tail(K_LIST *list, K_ITEM *item, const char *file, const char *func, const int line)
{
  const char *name; // r0
  const char *v8; // r1
  k_item *tail; // r3
  k_item *head; // r3
  int v11; // r3
  char tmp42[2048]; // [sp+20h] [bp-800h] BYREF

  name = list->name;
  v8 = item->name;
  if ( v8 != name )
  {
    snprintf(
      tmp42,
      2048u,
      "List %s can't %s() a %s item - from %s %s() line %d in %s %s():%d",
      name,
      "_k_add_tail",
      v8,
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

  tail = list->tail;
  item->next = nullptr;
  item->prev = tail;
  if ( tail )
  {
    tail->next = item;
  }

  head = list->head;
  list->tail = item;
  if ( !head )
  {
    list->head = item;
  }

  v11 = list->count_up + 1;
  ++list->count;
  list->count_up = v11;
}
