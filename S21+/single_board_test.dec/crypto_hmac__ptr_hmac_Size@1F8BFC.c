// crypto/hmac.(*hmac).Size
int __gostk crypto_hmac__ptr_hmac_Size(crypto_hmac_hmac_0 *h)
{
  int v1; // r10
  int v2; // r1
  void *data; // [sp+4h] [bp-8h]
  int v4; // [sp+8h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  data = h->outer.data;
  ((void (*)(void))h->outer.tab[1].Type)();
  return v4;
}
