// runtime.(*pollCache).alloc
runtime_pollDesc_0 *__gostk runtime__ptr_pollCache_alloc(runtime_pollCache *c)
{
  runtime_pollDesc_0 *first; // r8
  int v2; // r10
  int v3; // r1
  int key_low; // r11
  runtime_pollCache *l; // r0
  char *v6; // r0
  runtime_pollCache *v7; // r1
  unsigned int i; // r2
  runtime_pollDesc_0 *v9; // r5
  funcinterface__comma_uintptr_comma_int64 f; // r3
  runtime_pollDesc_0 *v11; // r3
  void (**v12)(interface__0, uintptr, int64); // r3
  _DWORD *v13; // r8
  runtime_pollDesc_0 *pd; // [sp+14h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  key_low = SLOBYTE(c->lock.key);
  runtime_lock2(&c->lock);
  l = c;
  if ( !c->first )
  {
    v6 = (char *)runtime_persistentalloc(4048u, 0, &runtime_memstats.other_sys);
    v7 = c;
    for ( i = 0; i < 23; ++i )
    {
      v9 = (runtime_pollDesc_0 *)&v6[176 * i];
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        f = v9->rt.f;
        runtime_gcWriteBarrier2();
        first->link = v11;
        first->fd = (uintptr)v9->rt.arg.data;
      }

      v12 = nullptr;
      v9->rt.f = nullptr;
      v9->rt.arg._type = nullptr;
      v9->rt.arg.data = nullptr;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v13 = v9->wt.f;
        runtime_gcWriteBarrier2();
        *v13 = v13;
        v13[1] = v9->wt.arg.data;
      }

      v9->wt.f = v12;
      v9->wt.arg._type = nullptr;
      v9->wt.arg.data = nullptr;
      first = v7->first;
      v9->link = first;
      v7->first = v9;
    }

    l = v7;
  }

  pd = l->first;
  l->first = pd->link;
  runtime_unlock2(&l->lock);
  return pd;
}
