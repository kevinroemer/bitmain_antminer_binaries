int __fastcall ec_GFp_mont_field_inv(int a1, int a2, int a3, int a4)
{
  int v7; // r4
  int v8; // r6
  int **v9; // r0
  int **v10; // r7
  int v11; // r5
  int v13; // r0

  if ( *(_DWORD *)(a1 + 80) )
  {
    v7 = a4;
    v8 = 0;
    if ( a4 )
    {
LABEL_xA0A:
      BN_CTX_start(v7);
      v9 = (int **)BN_CTX_get(v7);
      v10 = v9;
      if ( v9
        && BN_set_word(v9, 2)
        && BN_sub(v10, *(_DWORD *)(a1 + 40), v10)
        && BN_mod_exp_mont(a2, a3, v10, *(_DWORD *)(a1 + 40), v7, *(_DWORD *)(a1 + 80)) )
      {
        v11 = 1;
        if ( !BN_is_zero(a2) )
        {
          goto LABEL_xA24;
        }

        ERR_put_error(16, 297, 165, "crypto/ec/ecp_mont.c", 246);
      }

      v11 = 0;

LABEL_xA24:
      BN_CTX_end(v7);
      BN_CTX_free(v8);
      return v11;
    }

    v13 = BN_CTX_secure_new();
    v7 = v13;
    if ( v13 )
    {
      v8 = v13;
      goto LABEL_xA0A;
    }
  }

  return 0;
}
