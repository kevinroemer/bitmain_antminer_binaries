void ***__fastcall gost2001_do_sign(int a1, int a2, int a3)
{
  void **v5; // r0
  void **v6; // r4
  bool v7; // zf
  int *v8; // r10
  int *v9; // r7
  int *v10; // r9
  _BYTE *v11; // r0
  bool v12; // zf
  _DWORD *v13; // r8
  int *v14; // r11
  int *v15; // r6
  void **v16; // r5
  bool v17; // zf
  _DWORD *v18; // r0
  bool v19; // zf
  void **v20; // r0
  void **v21; // r3
  int v23; // r6
  void ***v24; // r5
  int v25; // [sp+8h] [bp-1Ch]
  int *v26; // [sp+Ch] [bp-18h]
  int *ptr; // [sp+10h] [bp-14h]
  _DWORD *v28; // [sp+14h] [bp-10h]
  int v29; // [sp+18h] [bp-Ch]
  void ***v30; // [sp+1Ch] [bp-8h]

  ptr = (int *)hashsum2bn(a1);
  v5 = (void **)BN_CTX_new();
  v6 = v5;
  v7 = v5 == nullptr;
  if ( v5 )
  {
    v7 = ptr == nullptr;
  }

  if ( v7 )
  {
    ERR_GOST_error(105, 65, (int)"gost2001.c", 138);
    v23 = 0;
    if ( v6 )
    {
      BN_CTX_end(v6);
      v24 = nullptr;
      BN_CTX_free(v6);
    }
    else
    {
      v24 = nullptr;
    }

    v30 = nullptr;
    goto LABEL_x2864;
  }

  BN_CTX_start((int)v5);
  if ( a2 != 32 )
  {
    OpenSSLDie("gost2001.c", 142, "dlen == 32");
  }

  v30 = (void ***)DSA_SIG_new();
  if ( !v30 )
  {
    ERR_GOST_error(105, 118, (int)"gost2001.c", 145);
    v23 = 0;
    v13 = nullptr;
    v24 = nullptr;
    goto LABEL_x284C;
  }

  v8 = (int *)EC_KEY_get0_group(a3);
  if ( !v8 )
  {
    v13 = nullptr;
    v24 = nullptr;
    ERR_GOST_error(105, 68, (int)"gost2001.c", 150);
    v23 = 1;
    goto LABEL_x284C;
  }

  v9 = BN_CTX_get((int *)v6);
  if ( !v9 || !EC_GROUP_get_order((int)v8, (int)v9) )
  {
    v13 = nullptr;
    v23 = 1;
    v24 = nullptr;
    ERR_GOST_error(105, 68, (int)"gost2001.c", 155);
    goto LABEL_x284C;
  }

  v29 = EC_KEY_get0_private_key(a3);
  if ( !v29 )
  {
    v13 = nullptr;
    v24 = nullptr;
    ERR_GOST_error(105, 68, (int)"gost2001.c", 160);
    v23 = 1;
    goto LABEL_x284C;
  }

  v28 = BN_CTX_get((int *)v6);
  if ( !v28 || !BN_div(0, (int)v28, ptr, v9, (int *)v6) )
  {
    v13 = nullptr;
    v23 = 1;
    ERR_GOST_error(105, 68, (int)"gost2001.c", 165);
    v24 = nullptr;
    goto LABEL_x284C;
  }

  if ( !v28[1] )
  {
    BN_set_word((int)v28, 1);
  }

  v10 = BN_CTX_get((int *)v6);
  v11 = EC_POINT_new(v8);
  v12 = v10 == nullptr;
  if ( v10 )
  {
    v12 = v11 == nullptr;
  }

  v13 = v11;
  if ( v12 )
  {
    ERR_GOST_error(105, 65, (int)"gost2001.c", 181);
    v23 = 1;
    v24 = nullptr;
    goto LABEL_x284C;
  }

  v14 = nullptr;
  v15 = nullptr;
  v16 = nullptr;
  v26 = nullptr;
  v25 = 0;
  while ( 1 )
  {
    if ( !BN_rand_range(v10, v9) )
    {
      v24 = nullptr;
      v23 = 1;
      ERR_GOST_error(105, 125, (int)"gost2001.c", 188);
      goto LABEL_x284C;
    }

    if ( !EC_POINT_mul((int)v8, (int)v13, (int)v10, 0, 0) )
    {
      v24 = nullptr;
      v23 = 1;
      ERR_GOST_error(105, 16, (int)"gost2001.c", 192);
      goto LABEL_x284C;
    }

    if ( v15 )
    {
      if ( !v16 )
      {
        goto LABEL_x2780;
      }
    }
    else
    {
      v15 = BN_CTX_get((int *)v6);
      if ( !v16 )
      {
LABEL_x2780:
        v16 = (void **)BN_CTX_get((int *)v6);
      }
    }

    v17 = v15 == nullptr;
    if ( v15 )
    {
      v17 = v16 == nullptr;
    }

    if ( v17 )
    {
      ERR_GOST_error(105, 65, (int)"gost2001.c", 200);
      v23 = 1;
      v24 = nullptr;
      goto LABEL_x284C;
    }

    if ( !EC_POINT_get_affine_coordinates_GFp((int)v8, v13) )
    {
      v24 = nullptr;
      v23 = 1;
      ERR_GOST_error(105, 16, (int)"gost2001.c", 204);
      goto LABEL_x284C;
    }

    if ( !BN_nnmod((int)v16, v15, v9, (int *)v6) )
    {
      v24 = nullptr;
      v23 = 1;
      ERR_GOST_error(105, 68, (int)"gost2001.c", 209);
      goto LABEL_x284C;
    }

    if ( v16[1] )
    {
      if ( v26 )
      {
        if ( v14 )
        {
          goto LABEL_x2750;
        }
      }
      else
      {
        v26 = BN_CTX_get((int *)v6);
        if ( v14 )
        {
LABEL_x2750:
          if ( v25 )
          {
            goto LABEL_x2756;
          }

          goto LABEL_x27B0;
        }
      }

      v14 = BN_CTX_get((int *)v6);
      if ( v25 )
      {
LABEL_x2756:
        if ( !v14 || !v26 )
        {
          goto LABEL_x2762;
        }

        goto LABEL_x27C8;
      }

LABEL_x27B0:
      v18 = BN_CTX_get((int *)v6);
      v25 = (int)v18;
      v19 = v26 == nullptr;
      if ( v26 )
      {
        v19 = v14 == nullptr;
      }

      if ( v19 || !v18 )
      {
LABEL_x2762:
        ERR_GOST_error(105, 65, (int)"gost2001.c", 222);
        v23 = 1;
        v24 = nullptr;
        goto LABEL_x284C;
      }

LABEL_x27C8:
      if ( !BN_mod_mul((int)v26, v29, (int)v16, v9, (int *)v6)
        || !BN_mod_mul((int)v14, (int)v10, (int)v28, v9, (int *)v6)
        || !BN_mod_add(v25, v26, v14, v9, (int *)v6) )
      {
        ERR_GOST_error(105, 68, (int)"gost2001.c", 229);
        v23 = 1;
        v24 = nullptr;
        goto LABEL_x284C;
      }

      if ( *(_DWORD *)(v25 + 4) )
      {
        break;
      }
    }
  }

  v30[1] = (void **)BN_dup((void **)v25);
  v20 = (void **)BN_dup(v16);
  v21 = v30[1];
  *v30 = v20;
  if ( !v21 || (v24 = v30, v23 = 0, !v20) )
  {
    ERR_GOST_error(105, 65, (int)"gost2001.c", 238);
    v23 = 1;
    v24 = nullptr;
  }

LABEL_x284C:
  BN_CTX_end(v6);
  BN_CTX_free(v6);
  if ( v13 )
  {
    EC_POINT_free(v13);
  }

LABEL_x2864:
  if ( ptr )
  {
    BN_free((void **)ptr);
  }

  if ( v23 )
  {
    DSA_SIG_free(v30);
  }

  return v24;
}
