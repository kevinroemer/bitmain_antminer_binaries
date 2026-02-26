// crypto/tls.(*cthWrapper).BlockSize
int __gostk crypto_tls__ptr_cthWrapper_BlockSize(crypto_tls_cthWrapper_0 *c)
{
  int v1; // r10
  int v2; // r1
  void *data; // [sp+4h] [bp-8h]
  int v4; // [sp+8h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  data = c->h.data;
  ((void (*)(void))c->h.tab->Fun[0])();
  return v4;
}
