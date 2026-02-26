void __fastcall k_insert_after(
        K_LIST *list,
        K_ITEM *item,
        K_ITEM *after,
        const char *file,
        const char *func,
        const int line)
{
  const char *name; // r1
  k_item *next; // r3
  k_item *v10; // r3
  int count; // r2
  int count_up; // r3
  char tmp42[2048]; // [sp+20h] [bp-800h] BYREF

  name = item->name;
  if ( name != list->name )
  {
    snprintf(
      tmp42,
      2048u,
      "List %s can't %s() a %s item - from %s %s() line %d in %s %s():%d",
      list->name,
      "_k_insert_after",
      name,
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

  next = after->next;
  item->prev = after;
  item->next = next;
  v10 = after->next;
  if ( v10 )
  {
    v10->prev = item;
  }

  else if ( list->do_tail )
  {
    list->tail = item;
  }

  count = list->count;
  count_up = list->count_up;
  after->next = item;
  list->count = count + 1;
  list->count_up = count_up + 1;
}
