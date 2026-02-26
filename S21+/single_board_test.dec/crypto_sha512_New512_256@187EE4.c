// crypto/sha512.New512_256
hash_Hash_0 __gostk crypto_sha512_New512_256()
{
  int v0; // r10
  int v1; // r1
  crypto_sha512_digest *d; // [sp+10h] [bp-4h]
  hash_Hash_0 result; // [sp+18h] [bp+4h]

  v1 = *(_DWORD *)(v0 + 8);
  d = (crypto_sha512_digest *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_sha512_digest);
  d->function = 15;
  crypto_sha512__ptr_digest_Reset(d);
  result.tab = (internal_abi_ITab *)go_itab__ptr_crypto_sha512_digest_comma_hash_Hash;
  result.data = d;
  return result;
}
