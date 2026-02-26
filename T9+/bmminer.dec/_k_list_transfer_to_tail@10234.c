void __fastcall k_list_transfer_to_tail(K_LIST *from, K_LIST *to, const char *file, const char *func, const int line)
{
  k_item *head; // r2
  k_item *tail; // r1
  int count; // r7
  int v10; // r6
  int count_up; // r0
  int v12; // r2
  int v13; // r6
  k_item *v14; // r7
  char tmp42[2048]; // [sp+20h] [bp-800h] BYREF

  if ( from->name != to->name )
  {
    snprintf(
      tmp42,
      2048u,
      "List %s can't %s() to a %s list - from %s %s() line %d in %s %s():%d",
      from->name,
      "_k_list_transfer_to_tail",
      to->name,
      file,
      func,
      line,
      "klist.c",
      "_k_list_transfer_to_tail",
      368);
    applog(3, tmp42, 1);
    quit(1);
  }

  if ( !from->do_tail )
  {
    snprintf(
      tmp42,
      2048u,
      "List %s can't %s() - do_tail is false - from %s %s() line %d in %s %s():%d",
      from->name,
      "_k_list_transfer_to_tail",
      file,
      func,
      line,
      "klist.c",
      "_k_list_transfer_to_tail",
      373);
    applog(3, tmp42, 1);
    quit(1);
  }

  head = from->head;
  if ( head )
  {
    tail = to->tail;
    if ( tail )
    {
      tail->next = head;
    }
    else
    {
      to->head = head;
      head = from->head;
    }

    count = to->count;
    v10 = from->count;
    count_up = to->count_up;
    head->prev = tail;
    v12 = from->count_up;
    v13 = count + v10;
    v14 = from->tail;
    to->count = v13;
    from->head = nullptr;
    to->count_up = count_up + v12;
    to->tail = v14;
    from->count = 0;
    from->tail = nullptr;
    from->count_up = 0;
  }
}
