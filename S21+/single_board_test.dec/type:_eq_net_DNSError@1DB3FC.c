// type:.eq.net.DNSError
bool __gostk type__eq_net_DNSError(net_DNSError_0 *p, net_DNSError_0 *q)
{
  int v2; // r10
  int v3; // r1
  uint8 *str; // r4
  __int32 len; // r4
  uint8 *tab; // [sp+4h] [bp-10h]
  uint8 *taba; // [sp+4h] [bp-10h]
  uint8 *x; // [sp+8h] [bp-Ch]
  uint8 *xa; // [sp+8h] [bp-Ch]
  uint8 *xb; // [sp+8h] [bp-Ch]
  void *y; // [sp+Ch] [bp-8h]
  void *ya; // [sp+Ch] [bp-8h]
  bool v14; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( q->UnwrapErr.tab != p->UnwrapErr.tab )
  {
    return 0;
  }

  v14 = runtime_ifaceeq(p->UnwrapErr.tab, p->UnwrapErr.data, q->UnwrapErr.data);
  if ( !v14
    || p->Err.len != q->Err.len
    || p->Name.len != q->Name.len
    || p->Server.len != q->Server.len
    || !(q->IsTimeout ^ p->IsTimeout ^ 1)
    || !(p->IsTemporary ^ q->IsTemporary ^ 1)
    || !(p->IsNotFound ^ q->IsNotFound ^ 1) )
  {
    return 0;
  }

  str = p->Err.str;
  x = q->Err.str;
  y = (void *)p->Err.len;
  runtime_memequal();
  len = p->Name.len;
  tab = p->Name.str;
  xa = q->Name.str;
  runtime_memequal();
  taba = p->Server.str;
  xb = q->Server.str;
  ya = (void *)p->Server.len;
  runtime_memequal();
  return v14;
}
