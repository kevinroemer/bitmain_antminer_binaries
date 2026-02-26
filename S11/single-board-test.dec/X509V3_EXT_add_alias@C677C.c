int __fastcall X509V3_EXT_add_alias(int a1, int a2)
{
  int **v3; // r0
  int *v4; // r5
  _BYTE *v5; // r0
  _DWORD *v6; // r6
  int *v7; // r4
  int v8; // r0
  int v9; // r1
  int v10; // r2
  int v11; // r3
  int *v12; // r5
  int v13; // lr
  int *v14; // r7
  int v15; // r0
  int v16; // r1
  int v17; // r2
  int v18; // r3
  int v19; // r0
  int v20; // r1
  int v21; // r2
  int v22; // r3
  int v23; // r1
  _BYTE *v24; // r6
  int result; // r0
  unsigned int v26; // r1
  _DWORD *v27; // [sp+Ch] [bp-40h] BYREF
  _DWORD v28[15]; // [sp+10h] [bp-3Ch] BYREF

  v27 = v28;
  if ( a2 < 0 )
  {
    goto LABEL_x684C;
  }

  v28[0] = a2;
  v3 = (int **)OBJ_bsearch_((int)&v27, (int)&standard_exts, 42, 4, (int (__fastcall *)(int, int))ext_cmp_BSEARCH_CMP_FN);
  if ( v3 )
  {
    v4 = *v3;
  }
  else
  {
    if ( !ext_list )
    {
      goto LABEL_x684C;
    }

    v26 = sk_find(ext_list, (int)v28);
    if ( v26 == -1 )
    {
      goto LABEL_x684C;
    }

    v4 = (int *)sk_value((_DWORD *)ext_list, v26);
  }

  if ( !v4 )
  {
LABEL_x684C:
    ERR_put_error(34, 106, 102, (int)"v3_lib.c", 162);
    return 0;
  }

  v5 = CRYPTO_malloc(56, (int)"v3_lib.c", 167);
  v6 = v5;
  if ( v5 )
  {
    v7 = (int *)v5;
    v8 = *v4;
    v9 = v4[1];
    v10 = v4[2];
    v11 = v4[3];
    v12 = v4 + 4;
    *v7 = v8;
    v7[1] = v9;
    v7[2] = v10;
    v7[3] = v11;
    v7 += 4;
    v13 = v9 | 1;
    v14 = (int *)ext_list;
    v15 = *v12;
    v16 = v12[1];
    v17 = v12[2];
    v18 = v12[3];
    v12 += 4;
    *v7 = v15;
    v7[1] = v16;
    v7[2] = v17;
    v7[3] = v18;
    v7 += 4;
    v19 = *v12;
    v20 = v12[1];
    v21 = v12[2];
    v22 = v12[3];
    v12 += 4;
    *v7 = v19;
    v7[1] = v20;
    v7[2] = v21;
    v7[3] = v22;
    v7 += 4;
    v23 = v12[1];
    *v7 = *v12;
    v7[1] = v23;
    *v6 = a1;
    v6[1] = v13;
    if ( v14 || (v14 = sk_new((int)ext_cmp), (ext_list = (int)v14) != 0) )
    {
      v24 = sk_push(v14, (int)v6);
      result = 1;
      if ( !v24 )
      {
        ERR_put_error(34, 104, 65, (int)"v3_lib.c", 81);
        return 0;
      }
    }
    else
    {
      ERR_put_error(34, 104, 65, (int)"v3_lib.c", 77);
      return 0;
    }
  }
  else
  {
    ERR_put_error(34, 106, 65, (int)"v3_lib.c", 168);
    return 0;
  }

  return result;
}
