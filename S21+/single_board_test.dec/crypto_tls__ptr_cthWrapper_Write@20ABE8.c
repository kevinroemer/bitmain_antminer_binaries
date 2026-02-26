// crypto/tls.(*cthWrapper).Write
retval_20ABE8 __gostk crypto_tls__ptr_cthWrapper_Write(crypto_tls_cthWrapper_0 *c, _slice_uint8 p)
{
  int v2; // r10
  int v3; // r1
  void *data; // [sp+4h] [bp-1Ch]
  retval_20ABE8 v8; // 0:^14.12

  v3 = *(_DWORD *)(v2 + 8);
  data = c->h.data;
  ((void (*)(void))c->h.tab[2].Inter)();
  return v8;
}
