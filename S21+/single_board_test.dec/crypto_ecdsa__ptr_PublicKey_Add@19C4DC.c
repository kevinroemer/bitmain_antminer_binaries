// crypto/ecdsa.(*PublicKey).Add
// local variable allocation has failed, the output may be wrong!
retval_19C4DC __gostk crypto_ecdsa__ptr_PublicKey_Add(
        crypto_ecdsa_PublicKey_0 *_p0,
        math_big_Int *x1,
        math_big_Int *y1,
        math_big_Int *x2,
        math_big_Int *y2)
{
  int v5; // r10
  int v6; // r1
  crypto_ecdsa_PublicKey_0 ***v7; // r1
  void (*v8)(void); // r1
  _DWORD v9[5]; // [sp+4h] [bp-1Ch] BYREF
  retval_19C4DC v10; // [sp+18h] [bp-8h]

  v6 = *(_DWORD *)(v5 + 8);
  v7 = *(crypto_ecdsa_PublicKey_0 ****)(v5 + 16);
  if ( v7 )
  {
    if ( &_p0 == *v7 )
    {
      *v7 = (crypto_ecdsa_PublicKey_0 **)v9;
    }
  }

  v8 = (void (*)(void))_p0->Curve.tab->Fun[0];
  v9[0] = _p0->Curve.data;
  v9[1] = x1;
  v9[2] = y1;
  v9[3] = x2;
  v9[4] = y2;
  v8();
  return v10;
}
