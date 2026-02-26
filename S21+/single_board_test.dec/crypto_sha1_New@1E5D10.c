// crypto/sha1.New
hash_Hash_0 __gostk crypto_sha1_New()
{
  int v0; // r10
  int v1; // r1
  crypto_sha1_digest *p_crypto_sha1_digest; // r0
  hash_Hash_0 result; // [sp+14h] [bp+4h]

  v1 = *(_DWORD *)(v0 + 8);
  p_crypto_sha1_digest = (crypto_sha1_digest *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_sha1_digest);
  p_crypto_sha1_digest->h[0] = 1732584193;
  p_crypto_sha1_digest->h[1] = -271733879;
  p_crypto_sha1_digest->h[2] = -1732584194;
  p_crypto_sha1_digest->h[3] = 271733878;
  p_crypto_sha1_digest->h[4] = -1009589776;
  p_crypto_sha1_digest->nx = 0;
  LODWORD(p_crypto_sha1_digest->len) = 0;
  HIDWORD(p_crypto_sha1_digest->len) = 0;
  result.tab = (internal_abi_ITab *)go_itab__ptr_crypto_sha1_digest_comma_hash_Hash;
  result.data = p_crypto_sha1_digest;
  return result;
}
