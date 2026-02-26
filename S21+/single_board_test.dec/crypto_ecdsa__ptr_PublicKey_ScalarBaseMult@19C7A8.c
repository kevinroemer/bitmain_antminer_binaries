// crypto/ecdsa.(*PublicKey).ScalarBaseMult
// local variable allocation has failed, the output may be wrong!
retval_19C7A8 __gostk crypto_ecdsa__ptr_PublicKey_ScalarBaseMult(crypto_ecdsa_PublicKey_0 *_p0, _slice_uint8 k)
{
  int v2; // r10
  int v3; // r1
  crypto_ecdsa_PublicKey_0 ***v4; // r1
  void (*v5)(void); // r1
  void *data; // [sp+4h] [bp-18h] BYREF
  _slice_uint8 v7; // [sp+8h] [bp-14h]
  retval_19C7A8 v8; // [sp+14h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(crypto_ecdsa_PublicKey_0 ****)(v2 + 16);
  if ( v4 )
  {
    if ( &_p0 == *v4 )
    {
      *v4 = (crypto_ecdsa_PublicKey_0 **)&data;
    }
  }

  v5 = (void (*)(void))_p0->Curve.tab[1].Fun[0];
  data = _p0->Curve.data;
  v7 = k;
  v5();
  return v8;
}
