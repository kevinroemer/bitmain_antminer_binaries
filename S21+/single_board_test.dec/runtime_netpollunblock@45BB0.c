// runtime.netpollunblock
runtime_g_0 *__gostk runtime_netpollunblock(runtime_pollDesc_0 *pd, int32 mode, bool ioready, int32 *delta)
{
  int v4; // r10
  int v5; // r1
  int link_low; // r11
  runtime_g_0 *v7; // r0
  runtime_g_0 *v8; // [sp+8h] [bp-14h]
  char v9; // [sp+10h] [bp-Ch]

  v5 = *(_DWORD *)(v4 + 8);
  link_low = SLOBYTE(pd->link);
  do
  {
    internal_runtime_atomic_Loaduintptr();
    if ( v8 == (runtime_g_0 *)1 )
    {
      return nullptr;
    }

    if ( !v8 && !ioready )
    {
      return nullptr;
    }

    internal_runtime_atomic_Casuintptr();
  }
  while ( !v9 );

  v7 = v8;
  if ( v8 == (runtime_g_0 *)2 )
  {
    return nullptr;
  }

  if ( v8 )
  {
    --*delta;
  }

  return v7;
}
