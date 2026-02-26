_DWORD *__fastcall hwcrhk_load_privkey(int a1, int a2, int a3, int a4)
{
  _DWORD *v8; // r5
  _DWORD *v9; // r8
  int *v10; // r0
  int *v11; // r7
  int v12; // lr
  int v13; // r12
  int v14; // r7
  int v15; // r6
  int v16; // r0
  int v17; // r3
  _DWORD *v18; // r5
  int v20; // r0
  int v21; // r0
  int next_error_library; // r0
  int v23; // r0
  int *v24; // r6
  int *v25; // r0
  int v26; // r12
  int v27; // r7
  int v28; // r0
  _DWORD *v29; // r0
  unsigned int v30; // r3
  _DWORD *v31; // r2
  _DWORD *v33; // r0
  unsigned int v34; // r3
  _DWORD *v35; // r2
  int v37; // r0
  int v38; // [sp+8h] [bp-420h] BYREF
  unsigned int v39; // [sp+Ch] [bp-41Ch]
  int v40; // [sp+10h] [bp-418h] BYREF
  unsigned int v41; // [sp+14h] [bp-414h]
  _DWORD v42[2]; // [sp+18h] [bp-410h] BYREF
  _DWORD v43[2]; // [sp+20h] [bp-408h] BYREF
  char v44; // [sp+28h] [bp-400h] BYREF

  v42[0] = &v44;
  v42[1] = 1024;
  if ( !hwcrhk_context )
  {
    next_error_library = HWCRHK_lib_error_code;
    if ( !HWCRHK_lib_error_code )
    {
      next_error_library = ERR_get_next_error_library();
      HWCRHK_lib_error_code = next_error_library;
    }

    ERR_put_error(next_error_library, 105, 106, (int)"e_chil.c", 790);
    return nullptr;
  }

  v8 = CRYPTO_malloc(4, (int)"e_chil.c", 794);
  if ( !v8 )
  {
    v23 = HWCRHK_lib_error_code;
    if ( !HWCRHK_lib_error_code )
    {
      v23 = ERR_get_next_error_library();
      HWCRHK_lib_error_code = v23;
    }

    ERR_put_error(v23, 105, 65, (int)"e_chil.c", 796);
    return nullptr;
  }

  v43[0] = a3;
  v43[1] = a4;
  if ( p_hwcrhk_RSALoadKey(hwcrhk_context, a2, v8, v42, v43) )
  {
    v20 = HWCRHK_lib_error_code;
    if ( !HWCRHK_lib_error_code )
    {
      v20 = ERR_get_next_error_library();
      HWCRHK_lib_error_code = v20;
    }

    ERR_put_error(v20, 105, 102, (int)"e_chil.c", 802);
    ERR_add_error_data(1, v42[0]);
    return nullptr;
  }

  if ( !*v8 )
  {
    v21 = HWCRHK_lib_error_code;
    if ( !HWCRHK_lib_error_code )
    {
      v21 = ERR_get_next_error_library();
      HWCRHK_lib_error_code = v21;
    }

    ERR_put_error(v21, 105, 109, (int)"e_chil.c", 807);
    return nullptr;
  }

  v9 = RSA_new_method(a1);
  RSA_set_ex_data((int)v9, hndidx_rsa, (int)v8);
  v9[5] = BN_new();
  v10 = BN_new();
  v11 = (int *)v9[5];
  v12 = 4 * v10[2];
  v13 = v11[2];
  v14 = *v11;
  v40 = *v10;
  v15 = v9[15];
  v9[4] = v10;
  v38 = v14;
  v39 = 4 * v13;
  v9[15] = v15 | 0x20;
  v41 = v12;
  if ( p_hwcrhk_RSAGetPublicKey(*v8, &v40, &v38, v42) != -3 )
  {
    v16 = HWCRHK_lib_error_code;
    if ( !HWCRHK_lib_error_code )
    {
      v16 = ERR_get_next_error_library();
      HWCRHK_lib_error_code = v16;
    }

    v17 = 821;

LABEL_xC836:
    ERR_put_error(v16, 105, 102, (int)"e_chil.c", v17);
    ERR_add_error_data(1, v42[0]);
    v18 = nullptr;
    RSA_free(v9);
    return v18;
  }

  bn_expand2(v9[5], v39 >> 2);
  bn_expand2(v9[4], v41 >> 2);
  v24 = (int *)v9[5];
  v25 = (int *)v9[4];
  v26 = v24[2];
  v27 = v25[2];
  v28 = *v25;
  v38 = *v24;
  v40 = v28;
  v39 = 4 * v26;
  v41 = 4 * v27;
  if ( p_hwcrhk_RSAGetPublicKey(*v8, &v40, &v38, v42) )
  {
    v16 = HWCRHK_lib_error_code;
    if ( !HWCRHK_lib_error_code )
    {
      v16 = ERR_get_next_error_library();
      HWCRHK_lib_error_code = v16;
    }

    v17 = 832;
    goto LABEL_xC836;
  }

  v29 = (_DWORD *)v9[5];
  v30 = v39 >> 2;
  v29[1] = v39 >> 2;
  if ( v30 )
  {
    v31 = (_DWORD *)(*v29 + 4 * (v30 - 1));
    do
    {
      if ( *v31-- )
      {
        break;
      }

      --v30;
    }
    while ( v30 );

    v29[1] = v30;
  }

  v33 = (_DWORD *)v9[4];
  v34 = v41 >> 2;
  v33[1] = v41 >> 2;
  if ( v34 )
  {
    v35 = (_DWORD *)(*v33 + 4 * (v34 - 1));
    do
    {
      if ( *v35-- )
      {
        break;
      }

      --v34;
    }
    while ( v34 );

    v33[1] = v34;
  }

  v18 = EVP_PKEY_new();
  EVP_PKEY_assign(v18, 6, (int)v9);
  if ( !v18 )
  {
    v37 = HWCRHK_lib_error_code;
    if ( !HWCRHK_lib_error_code )
    {
      v37 = ERR_get_next_error_library();
      HWCRHK_lib_error_code = v37;
    }

    ERR_put_error(v37, 105, 110, (int)"e_chil.c", 847);
  }

  return v18;
}
