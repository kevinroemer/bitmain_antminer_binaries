// runtime.(*pollCache).free
void __gostk runtime__ptr_pollCache_free(runtime_pollCache *c, runtime_pollDesc_0 *pd)
{
  int v2; // r10
  int v3; // r1
  int link_low; // r11
  int key_low; // r11

  v3 = *(_DWORD *)(v2 + 8);
  link_low = SLOBYTE(pd->link);
  runtime_lock2(&pd->lock);
  internal_runtime_atomic_Loaduintptr();
  internal_runtime_atomic_Storeuintptr();
  runtime__ptr_pollDesc_publishInfo(pd);
  runtime_unlock2(&pd->lock);
  key_low = SLOBYTE(c->lock.key);
  runtime_lock2(&c->lock);
  pd->link = c->first;
  c->first = pd;
  runtime_unlock2(&c->lock);
}
