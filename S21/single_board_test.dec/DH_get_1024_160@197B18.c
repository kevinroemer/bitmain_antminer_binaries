_DWORD *DH_get_1024_160()
{
  _DWORD *v0; // r4
  int v1; // r0
  int v2; // r3
  bool v3; // zf
  _DWORD *result; // r0

  v0 = DH_new();
  if ( !v0 )
  {
    return nullptr;
  }

  v0[2] = BN_dup((int)&bignum_dh1024_160_p);
  v0[3] = BN_dup((int)&bignum_dh1024_160_g);
  v1 = BN_dup((int)&bignum_dh1024_160_q);
  v2 = v0[2];
  v0[9] = v1;
  v3 = v1 == 0;
  if ( v1 )
  {
    v3 = v2 == 0;
  }

  result = v0;
  if ( v3 || !v0[3] )
  {
    DH_free((int)v0);
    return nullptr;
  }

  return result;
}
