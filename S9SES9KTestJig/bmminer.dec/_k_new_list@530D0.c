K_LIST *__cdecl k_new_list(
        const char *name,
        size_t siz,
        int allocate,
        int limit,
        bool do_tail,
        const char *file,
        const char *func,
        const int line)
{
  char tmp42[2048]; // [sp+24h] [bp+14h] BYREF
  K_LIST *list; // [sp+824h] [bp+814h]

  if ( allocate <= 0 )
  {
    snprintf(
      tmp42,
      2048u,
      "Invalid new list %s with allocate %d must be > 0 in %s %s():%d",
      name,
      allocate,
      "klist.c",
      "_k_new_list",
      100);
    applog(3, tmp42, 1);
    quit(1);
  }

  if ( limit < 0 )
  {
    snprintf(
      tmp42,
      2048u,
      "Invalid new list %s with limit %d must be >= 0 in %s %s():%d",
      name,
      limit,
      "klist.c",
      "_k_new_list",
      103);
    applog(3, tmp42, 1);
    quit(1);
  }

  list = (K_LIST *)calloc(1u, 64u);
  if ( !list )
  {
    snprintf(tmp42, 2048u, "Failed to calloc list %s in %s %s():%d", name, "klist.c", "_k_new_list", 107);
    applog(3, tmp42, 1);
    quit(1);
  }

  list->is_store = 0;
  list->lock = (cglock_t *)calloc(1u, 56u);
  if ( !list->lock )
  {
    snprintf(tmp42, 2048u, "Failed to calloc lock for list %s in %s %s():%d", name, "klist.c", "_k_new_list", 113);
    applog(3, tmp42, 1);
    quit(1);
  }

  cglock_init_1(list->lock, "klist.c", "_k_new_list", 115);
  list->name = name;
  list->siz = siz;
  list->allocate = allocate;
  list->limit = limit;
  list->do_tail = do_tail;
  k_alloc_items(list, file, func, line);
  return list;
}
