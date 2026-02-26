bool __fastcall cca_rsa_verify(unsigned int a1, unsigned __int8 *a2, int a3, int a4, int a5, int a6)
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
  int v20; // r0
  int v21; // r0
  int v22; // r3
  int v23; // r0
  int v24; // r3
  int next_error_library; // r0
  int v26; // [sp+20h] [bp-5Ch] BYREF
  int v27; // [sp+24h] [bp-58h] BYREF
  int v28; // [sp+28h] [bp-54h] BYREF
  int v29; // [sp+2Ch] [bp-50h] BYREF
  int v30; // [sp+30h] [bp-4Ch] BYREF
  int v31; // [sp+34h] [bp-48h] BYREF
  int v32; // [sp+38h] [bp-44h] BYREF
  unsigned __int8 *v33; // [sp+3Ch] [bp-40h] BYREF
  _BYTE v34[8]; // [sp+40h] [bp-3Ch] BYREF
  _BYTE v35[8]; // [sp+48h] [bp-34h] BYREF
  _DWORD v36[2]; // [sp+50h] [bp-2Ch] BYREF
  _DWORD v37[2]; // [sp+58h] [bp-24h] BYREF
  _DWORD v38[2]; // [sp+60h] [bp-1Ch] BYREF
  _DWORD v39[5]; // [sp+68h] [bp-14h] BYREF

  v30 = 1;
  qmemcpy(v35, "PKCS-1.1", sizeof(v35));
  v28 = a5;
  v29 = 0;
  v10 = (_DWORD *)RSA_get_ex_data(a6, hndidx);
  v11 = a1 == 4;
  if ( a1 != 4 )
  {
    v11 = a1 == 64;
  }

  v32 = 36;
  v12 = v10;
  v13 = *v10;
  v14 = v11;
  v31 = *v10;
  if ( v11 )
  {
    v36[0] = v38;
    v15 = OBJ_nid2obj(a1);
    v38[0] = v15;
    if ( !v15 )
    {
      next_error_library = CCA4758_lib_error_code;
      if ( !CCA4758_lib_error_code )
      {
        next_error_library = ERR_get_next_error_library();
        CCA4758_lib_error_code = next_error_library;
      }

      ERR_put_error(next_error_library, 106, 109, (int)"e_4758cca.c", 640);
      return 0;
    }

    if ( !v15[3] )
    {
      v20 = CCA4758_lib_error_code;
      if ( !CCA4758_lib_error_code )
      {
        v20 = ERR_get_next_error_library();
        CCA4758_lib_error_code = v20;
      }

      ERR_put_error(v20, 106, 101, (int)"e_4758cca.c", 646);
      return 0;
    }

    v37[1] = 0;
    v39[2] = a2;
    v39[0] = a3;
    v37[0] = 5;
    v38[1] = v37;
    v36[1] = v39;
    v32 = i2d_X509_SIG((int)v36, 0);
  }

  v16 = RSA_size(a6);
  v17 = v16;
  if ( v16 < v32 - 1 )
  {
    v21 = CCA4758_lib_error_code;
    if ( !CCA4758_lib_error_code )
    {
      v21 = ERR_get_next_error_library();
      CCA4758_lib_error_code = v21;
    }

    v22 = 665;
    goto LABEL_xCC8;
  }

  if ( a1 == 64 )
  {
    v19 = CRYPTO_malloc(v16 + 1, (int)"e_4758cca.c", 695);
    v33 = v19;
    if ( !v19 )
    {
      v23 = CCA4758_lib_error_code;
      if ( !CCA4758_lib_error_code )
      {
        v23 = ERR_get_next_error_library();
        CCA4758_lib_error_code = v23;
      }

      v24 = 697;
      goto LABEL_xCFC;
    }

    goto LABEL_xC3E;
  }

  if ( a1 == 114 )
  {
    if ( a3 == 36 )
    {
      v32 = 36;
      v19 = a2;
      goto LABEL_xC46;
    }

    v21 = CCA4758_lib_error_code;
    if ( !CCA4758_lib_error_code )
    {
      v21 = ERR_get_next_error_library();
      CCA4758_lib_error_code = v21;
    }

    v22 = 673;

LABEL_xCC8:
    ERR_put_error(v21, 106, 107, (int)"e_4758cca.c", v22);
    return 0;
  }

  if ( a1 != 4 )
  {
    return 0;
  }

  v19 = CRYPTO_malloc(v16 + 1, (int)"e_4758cca.c", 683);
  v33 = v19;
  if ( !v19 )
  {
    v23 = CCA4758_lib_error_code;
    if ( !CCA4758_lib_error_code )
    {
      v23 = ERR_get_next_error_library();
      CCA4758_lib_error_code = v23;
    }

    v24 = 685;

LABEL_xCFC:
    ERR_put_error(v23, 106, 65, (int)"e_4758cca.c", v24);
    return 0;
  }

LABEL_xC3E:
  i2d_X509_SIG((int)v36, (int)&v33);

LABEL_xC46:
  digitalSignatureVerify(&v26, &v27, &v29, v34, &v30, v35, &v31, v12 + 1, &v32, v19, &v28, a4);
  if ( v14 )
  {
    OPENSSL_cleanse(v19, v17 + 1);
    CRYPTO_free(v19);
  }

  if ( v26 )
  {
    return 0;
  }

  return v27 == 0;
}
