// type:.eq.io.pipe
bool __gostk type__eq_io_pipe(io_pipe_1 *p, io_pipe_1 *q)
{
  int v2; // r10
  int v3; // r1
  internal_abi_ITab *tab; // r1

  v3 = *(_DWORD *)(v2 + 8);
  if ( q->wrMu.state != p->wrMu.state
    || q->wrMu.sema != p->wrMu.sema
    || q->wrCh != p->wrCh
    || q->rdCh != p->rdCh
    || q->once.done.v != p->once.done.v
    || q->once.m.state != p->once.m.state
    || q->once.m.sema != p->once.m.sema
    || q->done != p->done
    || q->rerr.Mutex.state != p->rerr.Mutex.state
    || q->rerr.Mutex.sema != p->rerr.Mutex.sema
    || q->rerr.err.tab != p->rerr.err.tab
    || !runtime_ifaceeq(p->rerr.err.tab, p->rerr.err.data, q->rerr.err.data) )
  {
    return 0;
  }

  if ( q->werr.Mutex.state != p->werr.Mutex.state )
  {
    return 0;
  }

  if ( q->werr.Mutex.sema != p->werr.Mutex.sema )
  {
    return 0;
  }

  tab = p->werr.err.tab;
  return q->werr.err.tab == tab && runtime_ifaceeq(tab, p->werr.err.data, q->werr.err.data);
}
