// crypto/ecdsa.(*PublicKey).ScalarMult
// local variable allocation has failed, the output may be wrong!
retval_19C8C4 __gostk crypto_ecdsa__ptr_PublicKey_ScalarMult(
        crypto_ecdsa_PublicKey_0 *_p0,
        math_big_Int *x1,
        math_big_Int *y1,
        _slice_uint8 k)
{
  int v4; // r10
  int v5; // r1
  crypto_ecdsa_PublicKey_0 ***v6; // r1
  void (*Inter)(void); // r1
  _DWORD v8[3]; // [sp+4h] [bp-20h] BYREF
  _slice_uint8 v9; // [sp+10h] [bp-14h]
  retval_19C8C4 v10; // [sp+1Ch] [bp-8h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = *(crypto_ecdsa_PublicKey_0 ****)(v4 + 16);
  if ( v6 )
  {
    if ( &_p0 == *v6 )
    {
      *v6 = (crypto_ecdsa_PublicKey_0 **)v8;
    }
  }

  Inter = (void (*)(void))_p0->Curve.tab[2].Inter;
  v8[0] = _p0->Curve.data;
  v8[1] = x1;
  v8[2] = y1;
  v9 = k;
  Inter();
  return v10;
}
