// crypto/tls.(*prefixNonceAEAD).Overhead
int __gostk crypto_tls__ptr_prefixNonceAEAD_Overhead(crypto_tls_prefixNonceAEAD_0 *f)
{
  int v1; // r10
  int v2; // r1
  void *data; // [sp+4h] [bp-8h]
  int v4; // [sp+8h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  data = f->aead.data;
  ((void (*)(void))f->aead.tab[1].Type)();
  return v4;
}
