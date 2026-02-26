// runtime.stackcache_clear
void __gostk runtime_stackcache_clear(runtime_mcache_0 *c)
{
  int v1; // r10
  int v2; // r1
  uint8 i; // r0
  int nextSample_low; // r11
  runtime_stackfreelist *stackcache; // r1
  int v6; // r2
  unsigned int *j; // r3
  uint8 order; // [sp+Fh] [bp-11h]
  unsigned int y; // [sp+10h] [bp-10h]
  _runtime_item_runtime_stackpoolItem_runtime____20_uint8_ *l; // [sp+14h] [bp-Ch]
  int v11; // [sp+18h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 12);
  for ( i = 0; i < 4u; i = order + 1 )
  {
    order = i;
    v11 = i;
    l = &runtime_stackpool[i];
    runtime_lock2(&l->item.mu);
    nextSample_low = SLOBYTE(c->nextSample);
    stackcache = c->stackcache;
    v6 = v11;
    for ( j = (unsigned int *)c->stackcache[v11].list; j; j = (unsigned int *)y )
    {
      y = *j;
      runtime_stackpoolfree((unsigned int)j, order);
      stackcache = c->stackcache;
      v6 = v11;
    }

    stackcache[v6].list = 0;
    stackcache[v6].size = 0;
    runtime_unlock2(&l->item.mu);
  }
}
