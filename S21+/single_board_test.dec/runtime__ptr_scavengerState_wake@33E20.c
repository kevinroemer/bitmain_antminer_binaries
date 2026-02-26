// runtime.(*scavengerState).wake
void __gostk runtime__ptr_scavengerState_wake(runtime_scavengerState_0 *s)
{
  int v1; // r10
  int v2; // r1
  int key_low; // r11
  runtime_scavengerState_0 *l; // r0
  runtime_g_0 *g; // r2
  runtime_gList glist; // [sp+Ch] [bp-4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  key_low = SLOBYTE(s->lock.key);
  runtime_lock2(&s->lock);
  l = s;
  if ( s->parked )
  {
    internal_runtime_atomic_Store();
    s->parked = 0;
    glist.head = 0;
    g = s->g;
    g->schedlink = 0;
    glist.head = (runtime_guintptr)g;
    runtime_injectglist(&glist);
    l = s;
  }

  runtime_unlock2(&l->lock);
}
