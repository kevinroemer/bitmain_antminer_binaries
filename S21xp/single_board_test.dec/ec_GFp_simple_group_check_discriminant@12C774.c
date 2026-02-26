bool __fastcall ec_GFp_simple_group_check_discriminant(_DWORD *a1, int a2)
{
  int v3; // r4
  int v4; // r8
  int v5; // r7
  int v6; // r9
  void **v7; // r10
  int *v8; // r11
  int v9; // r0
  int (__fastcall *v10)(_DWORD *, int, _DWORD, int); // r6
  _BOOL4 v11; // r5
  int v13; // [sp+Ch] [bp-8h]

  v3 = a2;
  v4 = 0;
  v13 = a1[10];
  if ( !a2 )
  {
    v3 = BN_CTX_new(a1);
    v4 = v3;
    if ( !v3 )
    {
      v4 = 0;
      ERR_put_error(16, 165, 65, "crypto/ec/ecp_smpl.c", 254);
      v11 = 0;
      goto LABEL_xC7D0;
    }
  }

  BN_CTX_start(v3);
  v5 = BN_CTX_get(v3);
  v6 = BN_CTX_get(v3);
  v7 = (void **)BN_CTX_get(v3);
  v8 = (int *)BN_CTX_get(v3);
  v9 = BN_CTX_get(v3);
  if ( !v9 )
  {
    goto LABEL_xC7CE;
  }

  v10 = *(int (__fastcall **)(_DWORD *, int, _DWORD, int))(*a1 + 156);
  if ( v10 )
  {
    v9 = v10(a1, v5, a1[17], v3);
    if ( v9 )
    {
      v9 = (*(int (__fastcall **)(_DWORD *, int, _DWORD, int))(*a1 + 156))(a1, v6, a1[18], v3);
      if ( v9 )
      {
        goto LABEL_xC7F8;
      }
    }

LABEL_xC7CE:
    v11 = v9;
    goto LABEL_xC7D0;
  }

  v9 = BN_copy(v5, a1[17]);
  if ( !v9 )
  {
    goto LABEL_xC7CE;
  }

  v9 = BN_copy(v6, a1[18]);
  if ( !v9 )
  {
    goto LABEL_xC7CE;
  }

LABEL_xC7F8:
  if ( BN_is_zero(v5) )
  {
    v11 = !BN_is_zero(v6);
    goto LABEL_xC7D0;
  }

  v11 = 1;
  if ( !BN_is_zero(v6) )
  {
    v9 = BN_mod_sqr(v7, v5, v13, v3);
    if ( v9 )
    {
      v9 = BN_mod_mul(v8, v7, v5, v13, v3);
      if ( v9 )
      {
        v9 = BN_lshift(v7, v8, 2);
        if ( v9 )
        {
          v9 = BN_mod_sqr(v8, v6, v13, v3);
          if ( v9 )
          {
            v9 = BN_mul_word((int **)v8, 27);
            if ( v9 )
            {
              v9 = BN_mod_add(v5, v7, v8, v13, v3);
              if ( v9 )
              {
                v11 = !BN_is_zero(v5);
                goto LABEL_xC7D0;
              }
            }
          }
        }
      }
    }

    goto LABEL_xC7CE;
  }

LABEL_xC7D0:
  BN_CTX_end(v3);
  BN_CTX_free(v4);
  return v11;
}
