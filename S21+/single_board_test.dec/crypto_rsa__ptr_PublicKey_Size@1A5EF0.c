// crypto/rsa.(*PublicKey).Size
int __gostk crypto_rsa__ptr_PublicKey_Size(crypto_rsa_PublicKey *pub)
{
  signed __int32 v1; // r1
  math_big_Word v2; // r0
  unsigned int v3; // r0
  unsigned int v4; // r0
  unsigned int v5; // r0

  v1 = pub->N->abs.len - 1;
  if ( v1 < 0 )
  {
    v5 = 0;
  }
  else
  {
    v2 = pub->N->abs.array[v1];
    v3 = v2 | (v2 >> 1) | ((v2 | (v2 >> 1)) >> 2);
    v4 = v3 | (v3 >> 4) | ((v3 | (v3 >> 4)) >> 8);
    v5 = 32 - __clz(v4 | HIWORD(v4)) + 32 * v1;
  }

  return (int)(v5 + ((unsigned int)((int)(v5 + 7) >> 31) >> 29) + 7) >> 3;
}
