// runtime.timerchandrain
bool __gostk runtime_timerchandrain(runtime_hchan_0 *c)
{
  int v1; // r10
  int v2; // r1
  int qcount_low; // r11
  char v4; // r0
  uint v5; // r1
  void *ptr; // [sp+8h] [bp-Ch]
  bool any; // [sp+Fh] [bp-5h]

  v2 = *(_DWORD *)(v1 + 8);
  qcount_low = SLOBYTE(c->qcount);
  internal_runtime_atomic_Loaduint();
  if ( !ptr )
  {
    return 0;
  }

  runtime_lock2(&c->lock);
  v4 = 0;
  while ( c->qcount )
  {
    runtime_typedmemclr(c->elemtype, (char *)c->buf + c->elemsize * c->recvx);
    v5 = c->recvx + 1;
    c->recvx = v5;
    if ( c->dataqsiz == v5 )
    {
      c->recvx = 0;
    }

    --c->qcount;
    v4 = 1;
  }

  any = v4;
  runtime_unlock2(&c->lock);
  return any;
}
