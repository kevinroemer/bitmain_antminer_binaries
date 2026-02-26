void __cdecl k_list_transfer_to_head(K_LIST *from, K_LIST *to, const char *file, const char *func, const int line)
{
  char tmp42[2052]; // [sp+30h] [bp+10h] BYREF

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

  if ( from->head )
  {
    if ( to->head )
    {
      to->head->prev = from->tail;
    }
    else
    {
      to->tail = from->tail;
    }

    from->tail->next = to->head;
    to->head = from->head;
    from->tail = nullptr;
    from->head = from->tail;
    to->count += from->count;
    from->count = 0;
    to->count_up += from->count_up;
    from->count_up = 0;
  }
}
