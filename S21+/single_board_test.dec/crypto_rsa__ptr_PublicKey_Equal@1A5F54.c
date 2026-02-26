// crypto/rsa.(*PublicKey).Equal
bool __gostk crypto_rsa__ptr_PublicKey_Equal(crypto_rsa_PublicKey *pub, crypto_PublicKey_0 x)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  if ( x._type != &RTYPE__ptr_crypto_rsa_PublicKey )
  {
    return 0;
  }

  return crypto_rsa_bigIntEqual(pub->N, *(math_big_Int **)x.data) && *((_DWORD *)x.data + 1) == pub->E;
}
