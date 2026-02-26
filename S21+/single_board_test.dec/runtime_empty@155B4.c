// runtime.empty
bool __gostk runtime_empty(runtime_hchan_0 *c)
{
  int v1; // r10
  int v2; // r1
  int v3; // [sp+8h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( c->dataqsiz )
  {
    if ( c->timer )
    {
      runtime__ptr_timer_maybeRunChan(c->timer);
    }

    internal_runtime_atomic_Loaduint();
    return v3 == 0;
  }
  else
  {
    internal_runtime_atomic_Loadp();
    return v3 == 0;
  }
}
