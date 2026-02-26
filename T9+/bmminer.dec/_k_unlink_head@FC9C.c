K_ITEM *__fastcall k_unlink_head(K_LIST *list, const char *file, const char *func, const int line)
{
  k_item *head; // r4
  k_item *next; // r3
  int count; // r2

  head = list->head;
  if ( head )
  {
    goto LABEL_xA4;
  }

  if ( !list->is_store )
  {
    k_alloc_items(list, file, func, line);
    if ( list->head )
    {
      head = list->head;

LABEL_xA4:
      next = head->next;
      list->head = next;
      if ( next )
      {
        next->prev = nullptr;
      }

      else if ( list->do_tail )
      {
        list->tail = nullptr;
      }

      count = list->count;
      head->next = nullptr;
      head->prev = nullptr;
      list->count = count - 1;
    }
  }

  return head;
}
