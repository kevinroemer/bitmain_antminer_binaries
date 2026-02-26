// crypto/tls.macSHA1
hash_Hash_0 __gostk crypto_tls_macSHA1(_slice_uint8 key)
{
  int v1; // r10
  int v2; // r1
  hash_Hash_0 (*h[2])(); // [sp+1Ch] [bp-8h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  crypto_internal_boring_sig_StandardCrypto();
  h[0] = crypto_tls_macSHA1_newConstantTimeHash_func1;
  h[1] = (hash_Hash_0 (*)())&off_3233AC;
  return crypto_hmac_New(h, key);
}
