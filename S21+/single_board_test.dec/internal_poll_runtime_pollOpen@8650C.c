// internal/poll.runtime_pollOpen
retval_8650C __gostk internal_poll_runtime_pollOpen(uintptr fd)
{
  int v1; // r10
  int v2; // r1
  int link_low; // r11
  string c; // [sp+4h] [bp-24h]
  runtime_pollDesc_0 *b; // [sp+8h] [bp-20h]
  int seq; // [sp+Ch] [bp-1Ch]
  runtime_pollDesc_0 *pd; // [sp+10h] [bp-18h]
  runtime_mutex_1 *l; // [sp+18h] [bp-10h]
  retval_8650C result; // [sp+30h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  b = runtime__ptr_pollCache_alloc(&runtime_pollcache);
  pd = b;
  link_low = SLOBYTE(b->link);
  l = &b->lock;
  runtime_lock2(&b->lock);
  internal_runtime_atomic_Loaduintptr();
  if ( (unsigned int)b > 1 )
  {
    c.str = (uint8 *)"runtime: blocked write on free polldesc";
    c.len = 39;
    runtime_throw(c);
  }

  internal_runtime_atomic_Loaduintptr();
  b->fd = fd;
  internal_runtime_atomic_Loaduintptr();
  if ( !b )
  {
    internal_runtime_atomic_Storeuintptr();
  }

  b->closing = 0;
  runtime__ptr_pollDesc_setEventErr(b, 0, 0);
  ++pd->rseq;
  internal_runtime_atomic_Storeuintptr();
  LODWORD(pd->rd) = 0;
  HIDWORD(pd->rd) = 0;
  ++pd->wseq;
  internal_runtime_atomic_Storeuintptr();
  LODWORD(pd->wd) = 0;
  HIDWORD(pd->wd) = 0;
  pd->self = pd;
  runtime__ptr_pollDesc_publishInfo(pd);
  runtime_unlock2(l);
  seq = runtime_netpollopen(fd, pd);
  if ( seq )
  {
    runtime__ptr_pollCache_free(&runtime_pollcache, pd);
    result._r0 = nullptr;
    result._r1 = seq;
  }
  else
  {
    result._r0 = pd;
    result._r1 = 0;
  }

  return result;
}
