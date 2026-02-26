// crypto/ecdsa.(*PublicKey).Equal
bool __gostk crypto_ecdsa__ptr_PublicKey_Equal(crypto_ecdsa_PublicKey_0 *pub, crypto_PublicKey_0 x)
{
  int v2; // r10
  int v3; // r1
  int v5; // r3

  v3 = *(_DWORD *)(v2 + 8);
  if ( x._type != &RTYPE__ptr_crypto_ecdsa_PublicKey )
  {
    return 0;
  }

  if ( !crypto_ecdsa_bigIntEqual(pub->X, *((math_big_Int **)x.data + 2))
    || !crypto_ecdsa_bigIntEqual(pub->Y, *((math_big_Int **)x.data + 3)) )
  {
    return 0;
  }

  if ( pub->Curve.tab != *(internal_abi_ITab **)x.data )
  {
    return 0;
  }

  v5 = *(_DWORD *)x.data;
  return runtime_ifaceeq(pub->Curve.tab, pub->Curve.data, *((void **)x.data + 1));
}
