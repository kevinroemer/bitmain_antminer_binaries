// crypto/hmac.(*hmac).Write
retval_1F8B94 __gostk crypto_hmac__ptr_hmac_Write(crypto_hmac_hmac_0 *h, _slice_uint8 p)
{
  int v2; // r10
  int v3; // r1
  void *data; // [sp+4h] [bp-1Ch]
  retval_1F8B94 v8; // 0:^14.12

  v3 = *(_DWORD *)(v2 + 8);
  data = h->inner.data;
  ((void (*)(void))h->inner.tab[1].Fun[0])();
  return v8;
}
