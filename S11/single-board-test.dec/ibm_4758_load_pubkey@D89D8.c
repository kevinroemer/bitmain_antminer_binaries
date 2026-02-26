_DWORD *__fastcall ibm_4758_load_pubkey(int a1, char *s)
{
  size_t v4; // r5
  unsigned __int8 *v5; // r0
  unsigned __int8 *v6; // r4
  int v7; // r0
  _DWORD *v8; // r5
  int v10; // r0
  int v11; // r6
  int v12; // r5
  int v13; // r8
  _DWORD *v14; // r7
  int v15; // r0
  int v16; // r3
  int v17; // r0
  int next_error_library; // r0
  int v19; // [sp+1Ch] [bp-468h] BYREF
  int v20; // [sp+20h] [bp-464h] BYREF
  _BYTE v21[4]; // [sp+24h] [bp-460h] BYREF
  int v22; // [sp+28h] [bp-45Ch] BYREF
  int v23; // [sp+2Ch] [bp-458h] BYREF
  _BYTE v24[8]; // [sp+30h] [bp-454h] BYREF
  _BYTE v25[8]; // [sp+38h] [bp-44Ch] BYREF
  _BYTE sa[64]; // [sp+40h] [bp-444h] BYREF
  unsigned __int8 v27[512]; // [sp+80h] [bp-404h] BYREF
  unsigned __int8 dest[516]; // [sp+280h] [bp-204h] BYREF

  v19 = 2500;
  v22 = 0;
  v23 = 0;
  v4 = strlen(s);
  if ( v4 > 64 )
  {
    next_error_library = CCA4758_lib_error_code;
    if ( !CCA4758_lib_error_code )
    {
      next_error_library = ERR_get_next_error_library();
      CCA4758_lib_error_code = next_error_library;
    }

    v8 = nullptr;
    ERR_put_error(next_error_library, 104, 107, (int)"e_4758cca.c", 506);
  }
  else
  {
    memset(sa, 32, sizeof(sa));
    memcpy(sa, s, v4);
    v5 = CRYPTO_malloc(2504, (int)"e_4758cca.c", 513);
    v6 = v5;
    if ( v5 )
    {
      keyRecordRead(&v20, v21, &v22, v24, &v23, v25, sa, &v19, v5 + 4);
      if ( v20 )
      {
        v10 = CCA4758_lib_error_code;
        if ( !CCA4758_lib_error_code )
        {
          v10 = ERR_get_next_error_library();
          CCA4758_lib_error_code = v10;
        }

        ERR_put_error(v10, 104, 65, (int)"e_4758cca.c", 524);
      }
      else
      {
        if ( v6[4] == 30 && !v6[5] && v6[12] == 4 )
        {
          v11 = v6[13];
          if ( !v6[13] )
          {
            v12 = v6[19] | (v6[18] << 8);
            v13 = v6[23] | (v6[22] << 8);
            memcpy(dest, v6 + 24, v12);
            memcpy(v27, &v6[v12 + 24], v13);
            *(_DWORD *)v6 = v19;
            v14 = RSA_new_method(a1);
            RSA_set_ex_data((int)v14, hndidx, (int)v6);
            v14[5] = BN_bin2bn(dest, v12, v11);
            v15 = BN_bin2bn(v27, v13, v11);
            v16 = v14[15];
            v14[4] = v15;
            v14[15] = v16 | 0x20;
            v8 = EVP_PKEY_new();
            EVP_PKEY_assign(v8, 6, (int)v14);
            return v8;
          }
        }

        v7 = CCA4758_lib_error_code;
        if ( !CCA4758_lib_error_code )
        {
          v7 = ERR_get_next_error_library();
          CCA4758_lib_error_code = v7;
        }

        ERR_put_error(v7, 104, 105, (int)"e_4758cca.c", 532);
      }

      v8 = nullptr;
      CRYPTO_free(v6);
    }
    else
    {
      v17 = CCA4758_lib_error_code;
      if ( !CCA4758_lib_error_code )
      {
        v17 = ERR_get_next_error_library();
        CCA4758_lib_error_code = v17;
      }

      v8 = nullptr;
      ERR_put_error(v17, 104, 65, (int)"e_4758cca.c", 515);
    }
  }

  return v8;
}
