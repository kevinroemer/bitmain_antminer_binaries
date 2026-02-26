void __fastcall k_add_head(K_LIST *list, K_ITEM *item, const char *file, const char *func, const int line)
{
  const char *name; // r0
  const char *v8; // r1
  k_item *head; // r3
  _BOOL4 do_tail; // r3
  int v11; // r3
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
      "_k_add_head",
      v8,
      file,
      func,
      line,
      "klist.c",
      "_k_add_head",
      205);
    applog(3, tmp42, 1);
    quit(1);
  }

  head = list->head;
  item->prev = nullptr;
  item->next = head;
  if ( head )
  {
    head->prev = item;
  }

  do_tail = list->do_tail;
  list->head = item;
  if ( do_tail && !list->tail )
  {
    list->tail = item;
  }

  v11 = list->count_up + 1;
  ++list->count;
  list->count_up = v11;
}
