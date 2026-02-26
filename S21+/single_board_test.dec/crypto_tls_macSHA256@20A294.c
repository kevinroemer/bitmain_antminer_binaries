// crypto/tls.macSHA256
hash_Hash_0 __gostk crypto_tls_macSHA256(_slice_uint8 key)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  return crypto_hmac_New((func_hash_Hash)&off_3233B0, key);
}
