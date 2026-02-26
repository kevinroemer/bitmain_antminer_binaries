// type:.eq.net.UnixListener
bool __gostk type__eq_net_UnixListener(net_UnixListener_0 *p, net_UnixListener_0 *q)
{
  int v2; // r10
  int v3; // r1
  uint8 *str; // [sp+4h] [bp-10h]
  uint8 *v6; // [sp+8h] [bp-Ch]
  __int32 len; // [sp+Ch] [bp-8h]
  bool v8; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( q->fd != p->fd
    || p->path.len != q->path.len
    || !(p->unlink ^ q->unlink ^ 1)
    || q->unlinkOnce.done.v != p->unlinkOnce.done.v
    || q->unlinkOnce.m.state != p->unlinkOnce.m.state
    || q->unlinkOnce.m.sema != p->unlinkOnce.m.sema )
  {
    return 0;
  }

  str = p->path.str;
  v6 = q->path.str;
  len = p->path.len;
  runtime_memequal();
  return v8;
}
