_DWORD *DH_get_2048_256()
{
  _DWORD *v0; // r4
  _BYTE *v1; // r0
  int v2; // r3
  _DWORD *v4; // r0

  v0 = DH_new();
  if ( v0 )
  {
    v0[2] = BN_dup((void **)&bignum_dh2048_256_p_8258);
    v0[3] = BN_dup((void **)&bignum_dh2048_256_g_8260);
    v1 = BN_dup((void **)&bignum_dh2048_256_q_8259);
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
