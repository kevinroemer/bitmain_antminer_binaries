// internal/poll.runtime_pollUnblock
void __gostk internal_poll_runtime_pollUnblock(runtime_pollDesc_0 *pd)
{
  int v1; // r10
  int v2; // r1
  int link_low; // r11
  runtime_pollDesc_0 *v4; // r0
  _BOOL4 rrun; // r1
  string l; // [sp+4h] [bp-24h]
  runtime_g_0 *v7; // [sp+14h] [bp-14h]
  int32 delta; // [sp+18h] [bp-10h] BYREF
  runtime_g_0 *wg; // [sp+1Ch] [bp-Ch]
  runtime_g_0 *rg; // [sp+20h] [bp-8h]
  runtime_mutex_1 *p_lock; // [sp+24h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  link_low = SLOBYTE(pd->link);
  p_lock = &pd->lock;
  runtime_lock2(&pd->lock);
  if ( pd->closing )
  {
    l.str = (uint8 *)"runtime: unblock on closing polldesc";
    l.len = 36;
    runtime_throw(l);
  }

  pd->closing = 1;
  ++pd->rseq;
  ++pd->wseq;
  runtime__ptr_pollDesc_publishInfo(pd);
  delta = 0;
  rg = runtime_netpollunblock(pd, 114, 0, &delta);
  v7 = runtime_netpollunblock(pd, 119, 0, &delta);
  v4 = pd;
  rrun = pd->rrun;
  wg = v7;
  if ( rrun )
  {
    runtime__ptr_timer_stop(&pd->rt);
    pd->rrun = 0;
    v4 = pd;
  }

  if ( v4->wrun )
  {
    runtime__ptr_timer_stop(&v4->wt);
    pd->wrun = 0;
  }

  runtime_unlock2(p_lock);
  if ( rg )
  {
    runtime_netpollgoready(rg, 3);
  }

  if ( wg )
  {
    runtime_netpollgoready(wg, 3);
  }

  if ( delta )
  {
    internal_runtime_atomic__ptr_Uint32_Add(&runtime_netpollWaiters, delta);
  }
}
