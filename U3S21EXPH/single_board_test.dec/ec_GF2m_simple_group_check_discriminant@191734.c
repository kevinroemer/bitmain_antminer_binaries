bool __fastcall ec_GF2m_simple_group_check_discriminant(int a1, int *a2)
{
  int *v2; // r4
  void **v4; // r5
  _DWORD *v5; // r0
  _DWORD *v6; // r7
  _BOOL4 v7; // r6
  void **v9; // r0

  v2 = a2;
  v4 = nullptr;
  if ( !a2 )
  {
    v9 = (void **)BN_CTX_new();
    v4 = v9;
    if ( !v9 )
    {
      v7 = 0;
      ERR_put_error(16, 159, 65, (int)"ec2_smpl.c", 300);
      return v7;
    }

    v2 = (int *)v9;
  }

  BN_CTX_start((int)v2);
  v5 = BN_CTX_get(v2);
  v6 = v5;
  v7 = v5 && BN_GF2m_mod_arr(v5, a1 + 136, a1 + 92) && v6[1] != 0;
  BN_CTX_end(v2);
  if ( v4 )
  {
    BN_CTX_free(v4);
  }

  return v7;
}
