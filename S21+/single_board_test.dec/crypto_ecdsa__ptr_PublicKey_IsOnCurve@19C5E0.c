// crypto/ecdsa.(*PublicKey).IsOnCurve
bool __gostk crypto_ecdsa__ptr_PublicKey_IsOnCurve(crypto_ecdsa_PublicKey_0 *_p0, math_big_Int *x, math_big_Int *y)
{
  int v3; // r10
  int v4; // r1
  crypto_ecdsa_PublicKey_0 ***v5; // r1
  void (*Type)(void); // r1
  _DWORD v7[3]; // [sp+4h] [bp-10h] BYREF
  bool v8; // [sp+10h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = *(crypto_ecdsa_PublicKey_0 ****)(v3 + 16);
  if ( v5 )
  {
    if ( &_p0 == *v5 )
    {
      *v5 = (crypto_ecdsa_PublicKey_0 **)v7;
    }
  }

  Type = (void (*)(void))_p0->Curve.tab[1].Type;
  v7[0] = _p0->Curve.data;
  v7[1] = x;
  v7[2] = y;
  Type();
  return v8;
}
