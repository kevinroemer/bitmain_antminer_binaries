K_LIST *__cdecl k_new_store(K_LIST *list)
{
  char tmp42[2048]; // [sp+1Ch] [bp+Ch] BYREF
  K_LIST *store; // [sp+81Ch] [bp+80Ch]

  store = (K_LIST *)calloc(1u, 64u);
  if ( !store )
  {
    snprintf(tmp42, 2048u, "Failed to calloc store for %s in %s %s():%d", list->name, "klist.c", "k_new_store", 85);
    applog(3, tmp42, 1);
    quit(1);
  }

  store->is_store = 1;
  store->lock = list->lock;
  store->name = list->name;
  store->do_tail = list->do_tail;
  return store;
}
