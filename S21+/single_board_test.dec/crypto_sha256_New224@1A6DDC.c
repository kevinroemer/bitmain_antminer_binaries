// crypto/sha256.New224
hash_Hash_0 __gostk crypto_sha256_New224()
{
  int v0; // r10
  int v1; // r1
  crypto_sha256_digest *d; // [sp+10h] [bp-4h]
  hash_Hash_0 result; // [sp+18h] [bp+4h]

  v1 = *(_DWORD *)(v0 + 8);
  d = (crypto_sha256_digest *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_sha256_digest);
  d->is224 = 1;
  crypto_sha256__ptr_digest_Reset(d);
  result.tab = (internal_abi_ITab *)go_itab__ptr_crypto_sha256_digest_comma_hash_Hash;
  result.data = d;
  return result;
}
