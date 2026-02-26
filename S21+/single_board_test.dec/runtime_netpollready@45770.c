// runtime.netpollready
int32 __gostk runtime_netpollready(runtime_gList *toRun, runtime_pollDesc_0 *pd, int32 mode)
{
  int v3; // r10
  int v4; // r1
  int32 v5; // r0
  runtime_g_0 *v6; // r1
  runtime_g_0 *v7; // r0
  int32 delta; // [sp+18h] [bp-8h] BYREF
  runtime_g_0 *rg; // [sp+1Ch] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  delta = 0;
  v5 = mode;
  if ( mode == 114 || mode == 233 )
  {
    v6 = runtime_netpollunblock(pd, 114, 1, &delta);
    v5 = mode;
  }
  else
  {
    v6 = nullptr;
  }

  rg = v6;
  if ( v5 == 119 || v5 == 233 )
  {
    v7 = runtime_netpollunblock(pd, 119, 1, &delta);
    v6 = rg;
  }
  else
  {
    v7 = nullptr;
  }

  if ( v6 )
  {
    v6->schedlink = toRun->head;
    toRun->head = (runtime_guintptr)v6;
  }

  if ( v7 )
  {
    v7->schedlink = toRun->head;
    toRun->head = (runtime_guintptr)v7;
  }

  return delta;
}
