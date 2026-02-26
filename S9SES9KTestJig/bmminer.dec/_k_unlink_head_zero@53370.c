K_ITEM *__cdecl k_unlink_head_zero(K_LIST *list, const char *file, const char *func, const int line)
{
  K_ITEM *item; // [sp+14h] [bp+14h]

  item = k_unlink_head(list, file, func, line);
  if ( item )
  {
    memset(item->data, 0, list->siz);
  }

  return item;
}
