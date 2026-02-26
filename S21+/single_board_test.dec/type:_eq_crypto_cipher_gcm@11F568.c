// type:.eq.crypto/cipher.gcm
bool __gostk type__eq_crypto_cipher_gcm(crypto_cipher_gcm_0 *p, crypto_cipher_gcm_0 *q)
{
  int v2; // r10
  int v3; // r1
  bool v5; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( p->cipher.tab != q->cipher.tab )
  {
    return 0;
  }

  v5 = runtime_ifaceeq(p->cipher.tab, p->cipher.data, q->cipher.data);
  if ( !v5 || q->nonceSize != p->nonceSize || q->tagSize != p->tagSize )
  {
    return 0;
  }

  runtime_memequal();
  return v5;
}
