bool __fastcall fill_GOST2001_params(int a1, int a2)
{
  int *v4; // r0
  int *v5; // r4
  void **v6; // r0
  bool v7; // zf
  bool v8; // zf
  _BOOL4 v9; // r5
  bool v11; // zf
  int v12; // r2
  int *v13; // r7
  int *v14; // r3
  int v15; // r2
  int v16; // r2
  int *v17; // r0
  int *v18; // r8
  int v19; // r2
  _BYTE *v20; // r9
  int v21; // r2
  int v22; // r2
  _DWORD *v23; // [sp+8h] [bp-1Ch] BYREF
  void **v24; // [sp+Ch] [bp-18h] BYREF
  _DWORD *v25; // [sp+10h] [bp-14h] BYREF
  _DWORD *v26; // [sp+14h] [bp-10h] BYREF
  _DWORD *v27; // [sp+18h] [bp-Ch] BYREF
  _DWORD *v28; // [sp+1Ch] [bp-8h] BYREF

  v23 = nullptr;
  v24 = nullptr;
  v25 = nullptr;
  v26 = nullptr;
  v27 = nullptr;
  v28 = nullptr;
  v4 = BN_CTX_new();
  v5 = v4;
  if ( !v4 )
  {
    ERR_GOST_error(101, 65, (int)"gost2001.c", 45);
    return 0;
  }

  BN_CTX_start((int)v4);
  v23 = BN_CTX_get(v5);
  v25 = BN_CTX_get(v5);
  v26 = BN_CTX_get(v5);
  v27 = BN_CTX_get(v5);
  v28 = BN_CTX_get(v5);
  v6 = (void **)BN_CTX_get(v5);
  v24 = v6;
  v7 = v23 == nullptr;
  if ( v23 )
  {
    v7 = v25 == nullptr;
  }

  if ( v7 )
  {
    goto LABEL_x4A2;
  }

  v8 = v26 == nullptr;
  if ( v26 )
  {
    v8 = v27 == nullptr;
  }

  if ( v8 )
  {
    goto LABEL_x4A2;
  }

  v11 = v28 == nullptr;
  if ( v28 )
  {
    v11 = v6 == nullptr;
  }

  if ( v11 )
  {
LABEL_x4A2:
    ERR_GOST_error(101, 65, (int)"gost2001.c", 57);
    goto LABEL_x4AE;
  }

  v12 = R3410_2001_paramset;
  if ( !R3410_2001_paramset )
  {
LABEL_x4E6:
    ERR_GOST_error(101, 130, (int)"gost2001.c", 64);
    if ( !v5 )
    {
      return 0;
    }

LABEL_x4F6:
    v9 = 0;

LABEL_x4F8:
    BN_CTX_end(v5);
    BN_CTX_free((void **)v5);
    return v9;
  }

  if ( R3410_2001_paramset != a2 )
  {
    v14 = (int *)&unk_19E63C;
    while ( 1 )
    {
      v12 = *v14;
      v13 = v14;
      v14 += 7;
      if ( !v12 )
      {
        goto LABEL_x4E6;
      }

      if ( v12 == a2 )
      {
        goto LABEL_x514;
      }
    }
  }

  v13 = &R3410_2001_paramset;

LABEL_x514:
  if ( BN_hex2bn((int *)&v23, (unsigned __int8 *)v13[3], v12)
    && BN_hex2bn((int *)&v25, (unsigned __int8 *)v13[1], v15)
    && BN_hex2bn((int *)&v26, (unsigned __int8 *)v13[2], v16) )
  {
    v17 = (int *)EC_GROUP_new_curve_GFp();
    v18 = v17;
    if ( v17 )
    {
      v20 = EC_POINT_new(v17);
      if ( v20 )
      {
        if ( BN_hex2bn((int *)&v27, (unsigned __int8 *)v13[5], v19)
          && BN_hex2bn((int *)&v28, (unsigned __int8 *)v13[6], v21)
          && EC_POINT_set_affine_coordinates_GFp((int)v18, v20)
          && BN_hex2bn((int *)&v24, (unsigned __int8 *)v13[4], v22) )
        {
          if ( EC_GROUP_set_generator((void **)v18, v20, v24, nullptr) )
          {
            EC_GROUP_set_curve_name((int)v18, *v13);
            v9 = EC_KEY_set_group(a1, v18);
            if ( v9 )
            {
              v9 = 1;
            }
            else
            {
              ERR_GOST_error(101, 68, (int)"gost2001.c", 107);
            }
          }
          else
          {
            ERR_GOST_error(101, 68, (int)"gost2001.c", 102);
            v9 = 0;
          }
        }
        else
        {
          v9 = 0;
          ERR_GOST_error(101, 68, (int)"gost2001.c", 91);
        }

        EC_POINT_free(v20);
      }
      else
      {
        v9 = 0;
        ERR_GOST_error(101, 65, (int)"gost2001.c", 83);
      }

      EC_GROUP_free(v18);
      goto LABEL_x4F8;
    }

    ERR_GOST_error(101, 65, (int)"gost2001.c", 77);
  }
  else
  {
    ERR_GOST_error(101, 68, (int)"gost2001.c", 71);
  }

LABEL_x4AE:
  if ( v5 )
  {
    goto LABEL_x4F6;
  }

  return 0;
}
