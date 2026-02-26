K_LIST *__fastcall k_new_list(
        const char *name,
        size_t siz,
        int allocate,
        int limit,
        bool do_tail,
        const char *file,
        const char *func,
        const int line)
{
  K_LIST *v12; // r4
  pthread_mutex_t *v13; // r0
  pthread_mutex_t *v14; // r9
  int *v16; // r0
  int *v17; // r0
  char tmp42[2048]; // [sp+10h] [bp-800h] BYREF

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

  v12 = (K_LIST *)calloc(1u, 64u);
  if ( !v12 )
  {
    snprintf(tmp42, 2048u, "Failed to calloc list %s in %s %s():%d", name, "klist.c", "_k_new_list", 107);
    applog(3, tmp42, 1);
    quit(1);
  }

  v12->is_store = 0;
  v13 = (pthread_mutex_t *)calloc(1u, 56u);
  v14 = v13;
  v12->lock = (cglock_t *)v13;
  if ( !v13 )
  {
    snprintf(tmp42, 2048u, "Failed to calloc lock for list %s in %s %s():%d", name, "klist.c", "_k_new_list", 113);
    applog(3, tmp42, 1);
    quit(1);
  }

  if ( pthread_mutex_init(v13, nullptr) )
  {
    v17 = _errno_location();
    snprintf(tmp42, 2048u, "Failed to pthread_mutex_init errno=%d in %s %s():%d", *v17, "klist.c", "_k_new_list", 115);
    applog(3, tmp42, 1);
    quit(1);
  }

  if ( pthread_rwlock_init((pthread_rwlock_t *)&v14[1], nullptr) )
  {
    v16 = _errno_location();
    snprintf(tmp42, 2048u, "Failed to pthread_rwlock_init errno=%d in %s %s():%d", *v16, "klist.c", "_k_new_list", 115);
    applog(3, tmp42, 1);
    quit(1);
  }

  v12->name = name;
  v12->siz = siz;
  v12->allocate = allocate;
  v12->limit = limit;
  v12->do_tail = do_tail;
  k_alloc_items(v12, file, func, line);
  return v12;
}
