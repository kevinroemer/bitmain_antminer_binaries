K_LIST *__cdecl k_free_list(K_LIST *list, const char *file, const char *func, const int line)
{
  char tmp42[2048]; // [sp+34h] [bp+14h] BYREF
  int i; // [sp+834h] [bp+814h]

  if ( list->is_store )
  {
    snprintf(
      tmp42,
      2048u,
      "List %s can't %s() a store - from %s %s() line %d in %s %s():%d",
      list->name,
      "_k_free_list",
      file,
      func,
      line,
      "klist.c",
      "_k_free_list",
      400);
    applog(3, tmp42, 1);
    quit(1);
  }

  for ( i = 0; list->item_mem_count > i; ++i )
  {
    free(list->item_memory[i]);
  }

  free(list->item_memory);
  for ( i = 0; list->data_mem_count > i; ++i )
  {
    free(list->data_memory[i]);
  }

  free(list->data_memory);
  cglock_destroy(list->lock);
  free(list->lock);
  free(list);
  return nullptr;
}
