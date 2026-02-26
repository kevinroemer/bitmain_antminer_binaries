K_ITEM *__cdecl k_unlink_head(K_LIST *list, const char *file, const char *func, const int line)
{
  K_ITEM *item; // [sp+14h] [bp+14h]

  if ( !list->head && !list->is_store )
  {
    k_alloc_items(list, file, func, line);
  }

  if ( !list->head )
  {
    return nullptr;
  }

  item = list->head;
  list->head = item->next;
  if ( list->head )
  {
    list->head->prev = nullptr;
  }

  else if ( list->do_tail )
  {
    list->tail = nullptr;
  }

  item->next = nullptr;
  item->prev = item->next;
  --list->count;
  return item;
}
