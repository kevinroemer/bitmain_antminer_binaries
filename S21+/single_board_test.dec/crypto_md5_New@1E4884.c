// crypto/md5.New
hash_Hash_0 __gostk crypto_md5_New()
{
  int v0; // r10
  int v1; // r1
  crypto_md5_digest *p_crypto_md5_digest; // r0
  hash_Hash_0 result; // [sp+14h] [bp+4h]

  v1 = *(_DWORD *)(v0 + 8);
  p_crypto_md5_digest = (crypto_md5_digest *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_md5_digest);
  p_crypto_md5_digest->s[0] = 1732584193;
  p_crypto_md5_digest->s[1] = -271733879;
  p_crypto_md5_digest->s[2] = -1732584194;
  p_crypto_md5_digest->s[3] = 271733878;
  p_crypto_md5_digest->nx = 0;
  LODWORD(p_crypto_md5_digest->len) = 0;
  HIDWORD(p_crypto_md5_digest->len) = 0;
  result.tab = (internal_abi_ITab *)go_itab__ptr_crypto_md5_digest_comma_hash_Hash;
  result.data = p_crypto_md5_digest;
  return result;
}
