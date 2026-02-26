// runtime.chanlen
int __gostk runtime_chanlen(runtime_hchan_0 *c)
{
  int v1; // r10
  int v2; // r1
  runtime_hchan_0 *v3; // r0
  runtime_timer_0 *timer; // r1
  int v5; // r2
  int v6; // [sp+8h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( !c )
  {
    return 0;
  }

  internal_runtime_atomic_Loadint32();
  v3 = c;
  timer = c->timer;
  v5 = v6;
  if ( timer )
  {
    if ( v6 )
    {
      runtime__ptr_timer_maybeRunChan(timer);
      v3 = c;
      v5 = v6;
    }
  }

  if ( !v3->timer || v5 )
  {
    return v3->qcount;
  }
  else
  {
    return 0;
  }
}
