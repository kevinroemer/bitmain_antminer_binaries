// crypto/tls.(*xorNonceAEAD).Open
retval_20A6C4 __gostk crypto_tls__ptr_xorNonceAEAD_Open(
        crypto_tls_xorNonceAEAD_0 *f,
        _slice_uint8 out,
        _slice_uint8 nonce,
        _slice_uint8 ciphertext,
        _slice_uint8 additionalData)
{
  int v5; // r10
  int v6; // r1
  signed __int32 i; // r0
  int v8; // r11
  signed __int32 j; // r8
  void *data; // [sp+4h] [bp-48h]
  retval_20A6C4 v16; // 0:^38.20

  v6 = *(_DWORD *)(v5 + 8);
  for ( i = 0; nonce.len > i; ++i )
  {
    if ( (unsigned int)(i + 4) >= 12 )
    {
      runtime_panicIndex();
    }

    v8 = (char)f->nonceMask[0];
    f->nonceMask[i + 4] ^= nonce.array[i];
  }

  data = f->aead.data;
  ((void (*)(void))f->aead.tab[1].Inter)();
  for ( j = 0; nonce.len > j; ++j )
  {
    if ( (unsigned int)(j + 4) >= 12 )
    {
      runtime_panicIndex();
    }

    f->nonceMask[j + 4] ^= nonce.array[j];
  }

  return v16;
}
