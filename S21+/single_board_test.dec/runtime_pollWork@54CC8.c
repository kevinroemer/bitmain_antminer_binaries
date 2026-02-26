// runtime.pollWork
bool __gostk runtime_pollWork()
{
  int v0; // r10
  int v1; // r1
  _BOOL4 v2; // r0
  int32 v3; // [sp+8h] [bp-14h]
  int v4; // [sp+Ch] [bp-10h]
  retval_46638 v5; // [sp+Ch] [bp-10h]
  runtime_gList glist; // [sp+14h] [bp-8h] BYREF
  int32 delta; // [sp+18h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  if ( runtime_sched.runqsize )
  {
    return 1;
  }

  LOBYTE(v3) = runtime_runqempty(*(runtime_p_0 **)(*(_DWORD *)(v0 + 24) + 116));
  if ( !(_BYTE)v3 )
  {
    return 1;
  }

  internal_runtime_atomic_Load();
  if ( v3 )
  {
    internal_runtime_atomic_Load();
    internal_runtime_atomic_Loadint64();
    v2 = v4 != 0 || v3 != 0;
  }
  else
  {
    v2 = 0;
  }

  if ( !v2 )
  {
    return 0;
  }

  v5 = runtime_netpoll(0);
  glist.head = v5._r0.head;
  if ( !v5._r0.head )
  {
    return 0;
  }

  delta = v5._r1;
  runtime_injectglist(&glist);
  if ( delta )
  {
    internal_runtime_atomic__ptr_Uint32_Add(&runtime_netpollWaiters, delta);
  }

  return 1;
}
