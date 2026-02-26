void ***__fastcall gost_do_sign(int a1, int a2, _DWORD *a3)
{
  int v4; // r0
  unsigned __int8 *v5; // r3
  unsigned __int8 v6; // t1
  unsigned __int8 *v7; // r2
  int v8; // r1
  int v9; // r3
  unsigned __int8 *v10; // r0
  void **v11; // r10
  int *v12; // r0
  int *v13; // r5
  void ***v14; // r6
  _DWORD *v15; // r7
  _DWORD *v16; // r8
  _DWORD *v17; // r0
  bool v18; // zf
  _DWORD *v19; // r9
  void **v20; // r1
  void **v22; // r0
  char v23; // [sp+8h] [bp-20h] BYREF
  char v24; // [sp+9h] [bp-1Fh] BYREF
  char vars0; // [sp+28h] [bp+0h] BYREF

  v4 = a1 - 1;
  v5 = (unsigned __int8 *)&vars0;
  do
  {
    v6 = *(_BYTE *)++v4;
    *--v5 = v6;
  }
  while ( v5 != (unsigned __int8 *)&v23 );

  if ( v23 )
  {
    v10 = v5;
    v8 = 32;

LABEL_xDFFF8:
    v11 = (void **)BN_bin2bn(v10, v8, 0);
  }
  else
  {
    v7 = (unsigned __int8 *)&v24;
    v8 = 32;
    while ( 1 )
    {
      v9 = *v7;
      v10 = v7;
      --v8;
      ++v7;
      if ( v9 )
      {
        break;
      }

      if ( !v8 )
      {
        goto LABEL_xE0002;
      }
    }

    if ( v8 )
    {
      goto LABEL_xDFFF8;
    }

LABEL_xE0002:
    v11 = (void **)BN_new();
    BN_set_word((int)v11, 0);
  }

  v12 = BN_CTX_new();
  v13 = v12;
  if ( v12 )
  {
    BN_CTX_start((int)v12);
    v14 = (void ***)DSA_SIG_new();
    if ( v14 )
    {
      v15 = BN_CTX_get(v13);
      v16 = BN_CTX_get(v13);
      v17 = BN_CTX_get(v13);
      v18 = v15 == nullptr;
      if ( v15 )
      {
        v18 = v16 == nullptr;
      }

      v19 = v17;
      if ( v18 || !v17 )
      {
        ERR_GOST_error(112, 65, "gost_sign.c", 74);
      }
      else
      {
        BN_div(0, v15, v11, a3[4], v13);
        if ( !v15[1] )
        {
          BN_set_word((int)v11, 1);
        }

        while ( 1 )
        {
          do
          {
            BN_rand_range(v16, a3[4]);
            BN_mod_exp(v15, a3[5], v16, a3[3], v13);
            v20 = *v14;
            if ( !*v14 )
            {
              v20 = (void **)BN_new();
              *v14 = v20;
              if ( !v20 )
              {
                ERR_GOST_error(112, 65, "gost_sign.c", 92);
                goto LABEL_xE00B0;
              }
            }

            BN_div(0, v20, v15, a3[4], v13);
          }
          while ( !(*v14)[1] );

          BN_mod_mul(v15, a3[7], *v14, a3[4], v13);
          BN_mod_mul(v19, v16, v11, a3[4], v13);
          v22 = v14[1];
          if ( !v22 )
          {
            v22 = (void **)BN_new();
            v14[1] = v22;
            if ( !v22 )
            {
              break;
            }
          }

          BN_mod_add(v22, v15, v19, a3[4], v13);
          if ( v14[1][1] )
          {
            goto LABEL_xE00FE;
          }
        }

        ERR_GOST_error(112, 65, "gost_sign.c", 105);
      }

LABEL_xE00B0:
      BN_free(v11);
      BN_CTX_end(v13);
      BN_CTX_free((void **)v13);
      DSA_SIG_free(v14);
      return nullptr;
    }
    else
    {
      ERR_GOST_error(112, 118, "gost_sign.c", 67);

LABEL_xE00FE:
      BN_free(v11);
      BN_CTX_end(v13);
      BN_CTX_free((void **)v13);
      return v14;
    }
  }
  else
  {
    ERR_GOST_error(112, 65, "gost_sign.c", 61);
    BN_free(v11);
    return nullptr;
  }
}
