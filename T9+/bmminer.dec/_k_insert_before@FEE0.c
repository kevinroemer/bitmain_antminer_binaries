void __fastcall k_insert_before(
        K_LIST *list,
        K_ITEM *item,
        K_ITEM *before,
        const char *file,
        const char *func,
        const int line)
{
  const char *name; // r1
  k_item *prev; // r3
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
      "_k_insert_before",
      name,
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

  prev = before->prev;
  item->next = before;
  item->prev = prev;
  v10 = before->prev;
  if ( v10 )
  {
    v10->next = item;
  }
  else
  {
    list->head = item;
  }

  count = list->count;
  count_up = list->count_up;
  before->prev = item;
  list->count = count + 1;
  list->count_up = count_up + 1;
}
