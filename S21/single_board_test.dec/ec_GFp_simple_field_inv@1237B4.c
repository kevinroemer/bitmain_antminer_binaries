int __fastcall ec_GFp_simple_field_inv(_DWORD *a1, int a2, int a3, int a4)
{
  int v7; // r6
  int v8; // r8
  int v9; // r4
  _BOOL4 v10; // r4
  int result; // r0

  v7 = a4;
  v8 = 0;
  if ( !a4 )
  {
    result = BN_CTX_secure_new();
    v7 = result;
    if ( !result )
    {
      return result;
    }

    v8 = result;
  }

  BN_CTX_start(v7);
  v9 = BN_CTX_get(v7);
  if ( v9 )
  {
    while ( BN_priv_rand_range(v9, a1[10]) )
    {
      if ( !BN_is_zero(v9) )
      {
        if ( !(*(int (__fastcall **)(_DWORD *, int, int, int, int))(*a1 + 136))(a1, a2, a3, v9, v7) )
        {
          break;
        }

        if ( BN_mod_inverse(a2, a2, a1[10], v7) )
        {
          v10 = (*(int (__fastcall **)(_DWORD *, int, int, int, int))(*a1 + 136))(a1, a2, a2, v9, v7) != 0;
        }
        else
        {
          v10 = 0;
          ERR_put_error(16, 298, 165, "crypto/ec/ecp_smpl.c", 1401);
        }

        goto LABEL_x37F2;
      }
    }
  }

  v10 = 0;

LABEL_x37F2:
  BN_CTX_end(v7);
  BN_CTX_free(v8);
  return v10;
}
