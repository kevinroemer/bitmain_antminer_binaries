// crypto/tls.(*cipherSuiteTLS13).finishedHash-fm
_slice_uint8 __gostk crypto_tls__ptr_cipherSuiteTLS13_finishedHash_fm(_slice_uint8 baseKey, hash_Hash_0 transcript)
{
  int v2; // r7
  int v3; // r10
  int v4; // r1
  crypto_tls_cipherSuiteTLS13_0 ***v5; // r1
  crypto_tls_cipherSuiteTLS13_0 *c; // [sp+4h] [bp-24h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  v5 = *(crypto_tls_cipherSuiteTLS13_0 ****)(v3 + 16);
  if ( v5 )
  {
    if ( &baseKey == (_slice_uint8 *)*v5 )
    {
      *v5 = &c;
    }
  }

  return crypto_tls__ptr_cipherSuiteTLS13_finishedHash(
           (crypto_tls_cipherSuiteTLS13_0 *)*(_DWORD *)(v2 + 4),
           baseKey,
           transcript);
}
