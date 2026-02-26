bool __fastcall ec_GF2m_simple_group_check_discriminant(int a1, int ***a2)
{
  int ***v3; // r4
  void **v4; // r7
  int **v5; // r1
  int **v6; // r0
  _BOOL4 v7; // r5

  v3 = a2;
  v4 = nullptr;
  if ( a2 || (v3 = (int ***)BN_CTX_new(), (v4 = (void **)v3) != nullptr) )
  {
    BN_CTX_start((int)v3);
    v6 = BN_CTX_get(v3, v5);
    v7 = (_BOOL4)v6;
    if ( v6 )
    {
      if ( BN_GF2m_mod_arr(v6, *(_DWORD *)(a1 + 72), a1 + 44) )
      {
        v7 = !BN_is_zero(v7);
      }
      else
      {
        v7 = 0;
      }
    }
  }
  else
  {
    v4 = nullptr;
    ERR_put_error(16, 159, 65, (int)"crypto/ec/ec2_smpl.c", 185);
    v7 = 0;
  }

  BN_CTX_end(v3);
  BN_CTX_free(v4);
  return v7;
}
