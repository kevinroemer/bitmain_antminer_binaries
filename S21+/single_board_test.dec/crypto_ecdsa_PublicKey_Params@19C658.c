// crypto/ecdsa.PublicKey.Params
retval_19C658 __gostk crypto_ecdsa_PublicKey_Params()
{
  int v0; // r10
  int v1; // r1
  retval_19C658 **v2; // r1
  void (*Hash)(void); // r0
  _DWORD v4[2]; // [sp+4h] [bp-8h] BYREF
  retval_19C658 result; // [sp+10h] [bp+4h] BYREF

  v1 = *(_DWORD *)(v0 + 8);
  v2 = *(retval_19C658 ***)(v0 + 16);
  if ( v2 )
  {
    if ( &result == *v2 )
    {
      *v2 = (retval_19C658 *)v4;
    }
  }

  Hash = (void (*)(void))result._p0.Curve.tab[1].Hash;
  v4[0] = result._p0.Curve.data;
  Hash();
  result._r0 = (crypto_elliptic_CurveParams *)v4[1];
  return result;
}
