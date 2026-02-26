_DWORD *DH_get_2048_224()
{
  _DWORD *v0; // r4
  _BYTE *v1; // r0
  int v2; // r3
  _DWORD *v4; // r0

  v0 = DH_new();
  if ( v0 )
  {
    v0[2] = BN_dup((void **)&bignum_dh2048_224_p_8251);
    v0[3] = BN_dup((void **)&bignum_dh2048_224_g_8253);
    v1 = BN_dup((void **)&bignum_dh2048_224_q_8252);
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
