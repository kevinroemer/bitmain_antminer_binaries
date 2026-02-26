void __fastcall k_list_transfer_to_head(K_LIST *from, K_LIST *to, const char *file, const char *func, const int line)
{
  k_item *head; // r1
  k_item *v8; // r2
  k_item *tail; // r0
  int count; // r6
  int v11; // r7
  int count_up; // r0
  int v13; // r2
  char tmp42[2048]; // [sp+20h] [bp-800h] BYREF

  if ( from->name != to->name )
  {
    snprintf(
      tmp42,
      2048u,
      "List %s can't %s() to a %s list - from %s %s() line %d in %s %s():%d",
      from->name,
      "_k_list_transfer_to_head",
      to->name,
      file,
      func,
      line,
      "klist.c",
      "_k_list_transfer_to_head",
      338);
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
      "_k_list_transfer_to_head",
      file,
      func,
      line,
      "klist.c",
      "_k_list_transfer_to_head",
      343);
    applog(3, tmp42, 1);
    quit(1);
  }

  head = from->head;
  if ( head )
  {
    v8 = to->head;
    if ( v8 )
    {
      tail = from->tail;
      v8->prev = tail;
    }
    else
    {
      to->tail = from->tail;
      tail = from->tail;
    }

    count = to->count;
    v11 = from->count;
    tail->next = v8;
    count_up = to->count_up;
    v13 = from->count_up;
    to->head = head;
    to->count = count + v11;
    from->tail = nullptr;
    to->count_up = count_up + v13;
    from->head = nullptr;
    from->count = 0;
    from->count_up = 0;
  }
}
