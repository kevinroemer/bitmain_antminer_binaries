int __fastcall gost2001_do_verify(int a1, int a2, int **a3, int a4)
{
  int *v7; // r4
  int v8; // r0
  bool v9; // zf
  int *v10; // r11
  void **v11; // r5
  int v12; // r6
  int *v14; // r6
  _DWORD *v15; // r8
  _DWORD *v16; // r10
  void **v17; // r0
  bool v18; // zf
  bool v19; // zf
  bool v20; // zf
  bool v21; // zf
  int v22; // r0
  int *v23; // r0
  int *v24; // r0
  int v25; // r0
  void **v26; // r12
  int v27; // r0
  void **v28; // r8
  _BYTE *v29; // r8
  void **v30; // [sp+8h] [bp-1Ch]
  _DWORD *v31; // [sp+Ch] [bp-18h]
  unsigned int **v32; // [sp+10h] [bp-14h]
  int *v33; // [sp+14h] [bp-10h]
  int *v34; // [sp+18h] [bp-Ch]
  int v35; // [sp+1Ch] [bp-8h]

  v7 = BN_CTX_new();
  v8 = EC_KEY_get0_group(a4);
  v9 = v7 == nullptr;
  if ( v7 )
  {
    v9 = v8 == 0;
  }

  v10 = (int *)v8;
  if ( v9 )
  {
    v11 = nullptr;
    ERR_GOST_error(106, 68, (int)"gost2001.c", 274);
  }
  else
  {
    BN_CTX_start((int)v7);
    v14 = BN_CTX_get(v7);
    v15 = BN_CTX_get(v7);
    v16 = BN_CTX_get(v7);
    v31 = BN_CTX_get(v7);
    v32 = (unsigned int **)BN_CTX_get(v7);
    v33 = BN_CTX_get(v7);
    v34 = BN_CTX_get(v7);
    v17 = (void **)BN_CTX_get(v7);
    v18 = v14 == nullptr;
    if ( v14 )
    {
      v18 = v15 == nullptr;
    }

    if ( v18 )
    {
      goto LABEL_xA56;
    }

    v19 = v16 == nullptr;
    if ( v16 )
    {
      v19 = v31 == nullptr;
    }

    if ( v19 )
    {
      goto LABEL_xA56;
    }

    v20 = v32 == nullptr;
    if ( v32 )
    {
      v20 = v33 == nullptr;
    }

    if ( v20 )
    {
      goto LABEL_xA56;
    }

    v21 = v34 == nullptr;
    if ( v34 )
    {
      v21 = v17 == nullptr;
    }

    if ( v21 )
    {
LABEL_xA56:
      ERR_GOST_error(106, 65, (int)"gost2001.c", 288);
      v11 = nullptr;
    }
    else
    {
      v30 = v17;
      v22 = EC_KEY_get0_public_key(a4);
      v35 = v22;
      if ( v22 && EC_GROUP_get_order((int)v10, (int)v14) )
      {
        v23 = a3[1];
        if ( v23[1] && (*a3)[1] && BN_cmp(v23, v14) <= 0 && BN_cmp(*a3, v14) <= 0 )
        {
          v24 = (int *)hashsum2bn(a1);
          v11 = (void **)v24;
          if ( v24 && (v25 = BN_div(0, (int)v15, v24, v14, v7), v26 = v30, v25) )
          {
            if ( v15[1] || (v27 = BN_set_word((int)v15, 1), v26 = v30, v27) )
            {
              v28 = BN_mod_inverse(v26, (int)v15, (int)v14, (int)v7);
              if ( v28
                && BN_mod_mul((int)v16, (int)a3[1], (int)v28, v14, v7)
                && BN_sub(v32, (int)v14, (int)*a3)
                && BN_mod_mul((int)v31, (int)v32, (int)v28, v14, v7) )
              {
                v29 = EC_POINT_new(v10);
                if ( v29 )
                {
                  if ( EC_POINT_mul((int)v10, (int)v29, (int)v16, v35, (int)v31) )
                  {
                    if ( EC_POINT_get_affine_coordinates_GFp((int)v10, v29) )
                    {
                      v12 = BN_div(0, (int)v34, v33, v14, v7);
                      if ( v12 )
                      {
                        if ( BN_cmp(v34, *a3) )
                        {
                          ERR_GOST_error(106, 126, (int)"gost2001.c", 362);
                          v12 = 0;
                        }
                        else
                        {
                          v12 = 1;
                        }
                      }
                      else
                      {
                        ERR_GOST_error(106, 68, (int)"gost2001.c", 351);
                      }
                    }
                    else
                    {
                      v12 = 0;
                      ERR_GOST_error(106, 16, (int)"gost2001.c", 347);
                    }
                  }
                  else
                  {
                    v12 = 0;
                    ERR_GOST_error(106, 16, (int)"gost2001.c", 343);
                  }

                  EC_POINT_free(v29);
                  goto LABEL_x9C8;
                }

                ERR_GOST_error(106, 65, (int)"gost2001.c", 339);
              }
              else
              {
                ERR_GOST_error(106, 68, (int)"gost2001.c", 326);
              }
            }
            else
            {
              ERR_GOST_error(106, 68, (int)"gost2001.c", 318);
            }
          }
          else
          {
            ERR_GOST_error(106, 68, (int)"gost2001.c", 308);
          }
        }
        else
        {
          ERR_GOST_error(106, 127, (int)"gost2001.c", 301);
          v11 = nullptr;
        }
      }
      else
      {
        ERR_GOST_error(106, 68, (int)"gost2001.c", 294);
        v11 = nullptr;
      }
    }
  }

  v12 = (int)v7;
  if ( !v7 )
  {
    goto LABEL_x9D4;
  }

  v12 = 0;

LABEL_x9C8:
  BN_CTX_end(v7);
  BN_CTX_free((void **)v7);

LABEL_x9D4:
  if ( v11 )
  {
    BN_free(v11);
  }

  return v12;
}
