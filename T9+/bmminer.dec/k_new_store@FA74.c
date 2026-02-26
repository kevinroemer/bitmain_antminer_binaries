K_LIST *__fastcall k_new_store(K_LIST *list)
{
  K_LIST *result; // r0
  cglock_t *lock; // r2
  const char *name; // r3
  bool do_tail; // r5
  char tmp42[2048]; // [sp+10h] [bp-800h] BYREF

  result = (K_LIST *)calloc(1u, 64u);
  if ( !result )
  {
    snprintf(tmp42, 2048u, "Failed to calloc store for %s in %s %s():%d", list->name, "klist.c", "k_new_store", 85);
    applog(3, tmp42, 1);
    quit(1);
  }

  lock = list->lock;
  name = list->name;
  do_tail = list->do_tail;
  result->lock = lock;
  result->name = name;
  result->do_tail = do_tail;
  result->is_store = 1;
  return result;
}
