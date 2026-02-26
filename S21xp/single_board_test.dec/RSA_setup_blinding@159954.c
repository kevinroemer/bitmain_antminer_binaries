int __fastcall RSA_setup_blinding(int a1, int a2)
{
  int v3; // r4
  int v4; // r5
  _DWORD *v5; // r0
  int v6; // r9
  int param; // r8
  int result; // r0
  int v9; // r10
  int v10; // r8
  int v11; // r9
  bool v12; // zf
  int v13; // r3
  int **v14; // r7
  int **v15; // r11
  _UNKNOWN **v16; // r0
  _UNKNOWN **v17; // r0
  int v18; // r8
  int **v20; // [sp+Ch] [bp-8h]

  v3 = a2;
  if ( a2 || (result = BN_CTX_new(a1), (v3 = result) != 0) )
  {
    BN_CTX_start(v3);
    v4 = BN_CTX_get(v3);
    if ( v4 )
    {
      v4 = *(_DWORD *)(a1 + 20);
      if ( v4 )
      {
        goto LABEL_x97E;
      }

      v9 = *(_DWORD *)(a1 + 24);
      v10 = *(_DWORD *)(a1 + 28);
      v11 = *(_DWORD *)(a1 + 32);
      v12 = v10 == 0;
      if ( v10 )
      {
        v12 = v9 == 0;
      }

      v13 = v12;
      if ( !v11 )
      {
        v13 |= 1u;
      }

      if ( !v13 )
      {
        BN_CTX_start(v3);
        v20 = (int **)BN_CTX_get(v3);
        v14 = (int **)BN_CTX_get(v3);
        v15 = (int **)BN_CTX_get(v3);
        if ( v15
          && (v16 = BN_value_one(), BN_sub(v14, v10, v16))
          && (v17 = BN_value_one(), BN_sub(v15, v11, v17))
          && BN_mul(v20, v14, v15, v3) )
        {
          v18 = BN_mod_inverse(0, v9, v20, v3);
          BN_CTX_end(v3);
          if ( v18 )
          {
            v4 = v18;

LABEL_x97E:
            v5 = (_DWORD *)BN_new();
            v6 = (int)v5;
            if ( v5 )
            {
              BN_with_flags(v5, *(int **)(a1 + 16), 4);
              param = BN_BLINDING_create_param(
                        0,
                        v4,
                        v6,
                        v3,
                        *(_DWORD *)(*(_DWORD *)(a1 + 8) + 24),
                        *(_DWORD *)(a1 + 68));
              BN_free(v6);
              if ( param )
              {
                BN_BLINDING_set_current_thread(param);
              }
              else
              {
                ERR_put_error(4, 136, 3, (int)"crypto/rsa/rsa_crpt.c", 155);
              }
            }
            else
            {
              param = 0;
              ERR_put_error(4, 136, 65, (int)"crypto/rsa/rsa_crpt.c", 144);
            }

            goto LABEL_x9BE;
          }
        }
        else
        {
          BN_CTX_end(v3);
        }
      }

      param = 0;
      ERR_put_error(4, 136, 140, (int)"crypto/rsa/rsa_crpt.c", 133);
    }
    else
    {
      param = 0;
      ERR_put_error(4, 136, 65, (int)"crypto/rsa/rsa_crpt.c", 126);
    }

LABEL_x9BE:
    BN_CTX_end(v3);
    if ( v3 != a2 )
    {
      BN_CTX_free(v3);
    }

    if ( v4 != *(_DWORD *)(a1 + 20) )
    {
      BN_free(v4);
    }

    return param;
  }

  return result;
}
