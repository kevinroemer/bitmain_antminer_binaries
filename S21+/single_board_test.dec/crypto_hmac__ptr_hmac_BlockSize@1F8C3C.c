// crypto/hmac.(*hmac).BlockSize
int __gostk crypto_hmac__ptr_hmac_BlockSize(crypto_hmac_hmac_0 *h)
{
  int v1; // r10
  int v2; // r1
  void *data; // [sp+4h] [bp-8h]
  int v4; // [sp+8h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  data = h->inner.data;
  ((void (*)(void))h->inner.tab->Fun[0])();
  return v4;
}
