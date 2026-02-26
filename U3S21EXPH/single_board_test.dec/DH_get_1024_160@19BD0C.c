_DWORD *DH_get_1024_160()
{
  _DWORD *v0; // r4
  _BYTE *v1; // r0
  int v2; // r3
  _DWORD *v4; // r0

  v0 = DH_new();
  if ( v0 )
  {
    v0[2] = BN_dup((void **)&bignum_dh1024_160_p_8244);
    v0[3] = BN_dup((void **)&bignum_dh1024_160_g_8246);
    v1 = BN_dup((void **)&bignum_dh1024_160_q_8245);
    v2 = v0[2];
    v0[9] = v1;
    if ( !v2 || !v1 || !v0[3] )
    {
      v4 = v0;
      v0 = nullptr;
      DH_free(v4);
    }
  }

  return v0;
}
