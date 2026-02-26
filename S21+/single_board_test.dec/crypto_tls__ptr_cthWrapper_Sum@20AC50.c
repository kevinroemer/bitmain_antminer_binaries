// crypto/tls.(*cthWrapper).Sum
_slice_uint8 __gostk crypto_tls__ptr_cthWrapper_Sum(crypto_tls_cthWrapper_0 *c, _slice_uint8 b)
{
  int v2; // r10
  int v3; // r1
  void *data; // [sp+4h] [bp-1Ch]
  _slice_uint8 v8; // 0:^14.12

  v3 = *(_DWORD *)(v2 + 8);
  data = c->h.data;
  ((void (*)(void))c->h.tab[1].Inter)();
  return v8;
}
