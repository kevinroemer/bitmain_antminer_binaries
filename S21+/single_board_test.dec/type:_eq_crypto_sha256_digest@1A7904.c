// type:.eq.crypto/sha256.digest
bool __gostk type__eq_crypto_sha256_digest(crypto_sha256_digest *p, crypto_sha256_digest *q)
{
  int v2; // r10
  int v3; // r1
  bool v5; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( q->nx != p->nx )
  {
    return 0;
  }

  if ( HIDWORD(q->len) != HIDWORD(p->len) || LODWORD(q->len) != LODWORD(p->len) )
  {
    return 0;
  }

  if ( !(p->is224 ^ q->is224 ^ 1) )
  {
    return 0;
  }

  runtime_memequal();
  if ( !v5 )
  {
    return 0;
  }

  runtime_memequal();
  return v5;
}
