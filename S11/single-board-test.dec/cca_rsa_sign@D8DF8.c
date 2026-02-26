bool __fastcall cca_rsa_sign(unsigned int a1, unsigned __int8 *a2, int a3, int a4, int *a5, int a6)
{
  _DWORD *v10; // r0
  bool v11; // zf
  _DWORD *v12; // r7
  int v13; // r3
  int v14; // r10
  char **v15; // r0
  int v16; // r0
  int v17; // r6
  unsigned __int8 *v19; // r4
  int v20; // r3
  int v21; // r0
  int v22; // r0
  int v23; // r3
  int v24; // r0
  int v25; // r3
  int next_error_library; // r0
  int v27; // [sp+2Ch] [bp-60h] BYREF
  int v28; // [sp+30h] [bp-5Ch] BYREF
  int v29; // [sp+34h] [bp-58h] BYREF
  int v30; // [sp+38h] [bp-54h] BYREF
  int v31; // [sp+3Ch] [bp-50h] BYREF
  _BYTE v32[4]; // [sp+40h] [bp-4Ch] BYREF
  int v33; // [sp+44h] [bp-48h] BYREF
  int v34; // [sp+48h] [bp-44h] BYREF
  unsigned __int8 *v35; // [sp+4Ch] [bp-40h] BYREF
  _BYTE v36[8]; // [sp+50h] [bp-3Ch] BYREF
  _BYTE v37[8]; // [sp+58h] [bp-34h] BYREF
  _DWORD v38[2]; // [sp+60h] [bp-2Ch] BYREF
  _DWORD v39[2]; // [sp+68h] [bp-24h] BYREF
  _DWORD v40[2]; // [sp+70h] [bp-1Ch] BYREF
  _DWORD v41[5]; // [sp+78h] [bp-14h] BYREF

  v31 = 256;
  qmemcpy(v37, "PKCS-1.1", sizeof(v37));
  v29 = 0;
  v30 = 1;
  v10 = (_DWORD *)RSA_get_ex_data(a6, hndidx);
  v11 = a1 == 4;
  if ( a1 != 4 )
  {
    v11 = a1 == 64;
  }

  v34 = 36;
  v12 = v10;
  v13 = *v10;
  v14 = v11;
  v33 = *v10;
  if ( v11 )
  {
    v38[0] = v40;
    v15 = OBJ_nid2obj(a1);
    v40[0] = v15;
    if ( !v15 )
    {
      next_error_library = CCA4758_lib_error_code;
      if ( !CCA4758_lib_error_code )
      {
        next_error_library = ERR_get_next_error_library();
        CCA4758_lib_error_code = next_error_library;
      }

      ERR_put_error(next_error_library, 105, 109, (int)"e_4758cca.c", 753);
      return 0;
    }

    if ( !v15[3] )
    {
      v21 = CCA4758_lib_error_code;
      if ( !CCA4758_lib_error_code )
      {
        v21 = ERR_get_next_error_library();
        CCA4758_lib_error_code = v21;
      }

      ERR_put_error(v21, 105, 101, (int)"e_4758cca.c", 759);
      return 0;
    }

    v39[1] = 0;
    v41[2] = a2;
    v41[0] = a3;
    v39[0] = 5;
    v40[1] = v39;
    v38[1] = v41;
    v34 = i2d_X509_SIG((int)v38, 0);
  }

  v16 = RSA_size(a6);
  v17 = v16;
  if ( v16 < v34 - 1 )
  {
    v22 = CCA4758_lib_error_code;
    if ( !CCA4758_lib_error_code )
    {
      v22 = ERR_get_next_error_library();
      CCA4758_lib_error_code = v22;
    }

    v23 = 778;
    goto LABEL_x8F58;
  }

  if ( a1 == 64 )
  {
    v19 = CRYPTO_malloc(v16 + 1, (int)"e_4758cca.c", 806);
    v35 = v19;
    if ( !v19 )
    {
      v24 = CCA4758_lib_error_code;
      if ( !CCA4758_lib_error_code )
      {
        v24 = ERR_get_next_error_library();
        CCA4758_lib_error_code = v24;
      }

      v25 = 808;
      goto LABEL_x8F8C;
    }

    goto LABEL_x8EC4;
  }

  if ( a1 == 114 )
  {
    if ( a3 == 36 )
    {
      v34 = 36;
      v19 = a2;
      goto LABEL_x8ECC;
    }

    v22 = CCA4758_lib_error_code;
    if ( !CCA4758_lib_error_code )
    {
      v22 = ERR_get_next_error_library();
      CCA4758_lib_error_code = v22;
    }

    v23 = 786;

LABEL_x8F58:
    ERR_put_error(v22, 105, 107, (int)"e_4758cca.c", v23);
    return 0;
  }

  if ( a1 != 4 )
  {
    return 0;
  }

  v19 = CRYPTO_malloc(v16 + 1, (int)"e_4758cca.c", 795);
  v35 = v19;
  if ( !v19 )
  {
    v24 = CCA4758_lib_error_code;
    if ( !CCA4758_lib_error_code )
    {
      v24 = ERR_get_next_error_library();
      CCA4758_lib_error_code = v24;
    }

    v25 = 797;

LABEL_x8F8C:
    ERR_put_error(v24, 105, 65, (int)"e_4758cca.c", v25);
    return 0;
  }

LABEL_x8EC4:
  i2d_X509_SIG((int)v38, (int)&v35);

LABEL_x8ECC:
  digitalSignatureGenerate(&v27, &v28, &v29, v36, &v30, v37, &v33, v12 + 1, &v34, v19, &v31, v32, a4);
  if ( v14 )
  {
    OPENSSL_cleanse(v19, v17 + 1);
    CRYPTO_free(v19);
  }

  v20 = v27;
  *a5 = v31;
  if ( v20 )
  {
    return 0;
  }

  return v28 == 0;
}
