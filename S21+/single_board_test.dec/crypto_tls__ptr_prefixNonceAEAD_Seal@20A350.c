// crypto/tls.(*prefixNonceAEAD).Seal
_slice_uint8 __gostk crypto_tls__ptr_prefixNonceAEAD_Seal(
        crypto_tls_prefixNonceAEAD_0 *f,
        _slice_uint8 out,
        _slice_uint8 nonce,
        _slice_uint8 plaintext,
        _slice_uint8 additionalData)
{
  int v5; // r10
  int v6; // r1
  crypto_tls_prefixNonceAEAD_0 *v7; // r1
  int v8; // r11
  void *data; // [sp+4h] [bp-40h]
  _slice_uint8 v13; // 0:^38.12

  v6 = *(_DWORD *)(v5 + 8);
  v7 = f;
  v8 = (char)f->nonce[0];
  if ( nonce.array != &f->nonce[4] )
  {
    runtime_memmove();
    v7 = f;
  }

  data = v7->aead.data;
  ((void (*)(void))v7->aead.tab[1].Hash)();
  return v13;
}
