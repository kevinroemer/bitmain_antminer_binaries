_DWORD *__fastcall ibm_4758_load_privkey(int a1, char *s)
{
  size_t v4; // r5
  _BYTE *v5; // r0
  int *v6; // r4
  _BYTE *v7; // r8
  int v8; // r0
  int v9; // r3
  _DWORD *v10; // r5
  int v12; // r0
  int next_error_library; // r0
  int v14; // r9
  int v15; // r5
  int v16; // r8
  _DWORD *v17; // r7
  int v18; // r0
  int v19; // r3
  int v20; // [sp+18h] [bp-C30h] BYREF
  int v21; // [sp+1Ch] [bp-C2Ch] BYREF
  int v22; // [sp+20h] [bp-C28h] BYREF
  _BYTE v23[4]; // [sp+24h] [bp-C24h] BYREF
  int v24; // [sp+28h] [bp-C20h] BYREF
  int v25; // [sp+2Ch] [bp-C1Ch] BYREF
  _BYTE v26[8]; // [sp+30h] [bp-C18h] BYREF
  _BYTE v27[8]; // [sp+38h] [bp-C10h] BYREF
  _BYTE sa[64]; // [sp+40h] [bp-C08h] BYREF
  unsigned __int8 v29[256]; // [sp+80h] [bp-BC8h] BYREF
  unsigned __int8 dest[256]; // [sp+180h] [bp-AC8h] BYREF
  _BYTE v31[9]; // [sp+280h] [bp-9C8h] BYREF
  unsigned __int8 v32; // [sp+289h] [bp-9BFh]
  unsigned __int8 v33; // [sp+28Eh] [bp-9BAh]
  unsigned __int8 v34; // [sp+28Fh] [bp-9B9h]
  unsigned __int8 v35; // [sp+292h] [bp-9B6h]
  unsigned __int8 v36; // [sp+293h] [bp-9B5h]
  _BYTE src[2484]; // [sp+294h] [bp-9B4h] BYREF

  v20 = 2500;
  v21 = 2500;
  v24 = 0;
  v25 = 0;
  v4 = strlen(s);
  if ( v4 > 64 )
  {
    next_error_library = CCA4758_lib_error_code;
    if ( !CCA4758_lib_error_code )
    {
      next_error_library = ERR_get_next_error_library();
      CCA4758_lib_error_code = next_error_library;
    }

    v10 = nullptr;
    ERR_put_error(next_error_library, 103, 107, (int)"e_4758cca.c", 422);
  }
  else
  {
    memset(sa, 32, sizeof(sa));
    memcpy(sa, s, v4);
    v5 = CRYPTO_malloc(2504, (int)"e_4758cca.c", 429);
    v6 = (int *)v5;
    if ( v5 )
    {
      v7 = v5 + 4;
      keyRecordRead(&v22, v23, &v24, v26, &v25, v27, sa, &v21, v5 + 4);
      if ( v22 )
      {
        v8 = CCA4758_lib_error_code;
        if ( !CCA4758_lib_error_code )
        {
          v8 = ERR_get_next_error_library();
          CCA4758_lib_error_code = v8;
        }

        v9 = 441;
      }
      else
      {
        ((void (__fastcall *)(int *, _BYTE *, int *, _BYTE *, int *, _BYTE *, int *, _BYTE *, int *, _BYTE *))publicKeyExtract)(
          &v22,
          v23,
          &v24,
          v26,
          &v25,
          v27,
          &v21,
          v7,
          &v20,
          v31);
        if ( v22 )
        {
          v8 = CCA4758_lib_error_code;
          if ( !CCA4758_lib_error_code )
          {
            v8 = ERR_get_next_error_library();
            CCA4758_lib_error_code = v8;
          }

          v9 = 452;
        }
        else
        {
          if ( v31[0] == 30 && !v31[1] && v31[8] == 4 )
          {
            v14 = v32;
            if ( !v32 )
            {
              v15 = v34 | (v33 << 8);
              v16 = v36 | (v35 << 8);
              memcpy(dest, src, v15);
              memcpy(v29, &src[v15], v16);
              *v6 = v21;
              v17 = RSA_new_method(a1);
              RSA_set_ex_data((int)v17, hndidx, (int)v6);
              v17[5] = BN_bin2bn(dest, v15, v14);
              v18 = BN_bin2bn(v29, v16, v14);
              v19 = v17[15];
              v17[4] = v18;
              v17[15] = v19 | 0x20;
              v10 = EVP_PKEY_new();
              EVP_PKEY_assign(v10, 6, (int)v17);
              return v10;
            }
          }

          v8 = CCA4758_lib_error_code;
          if ( !CCA4758_lib_error_code )
          {
            v8 = ERR_get_next_error_library();
            CCA4758_lib_error_code = v8;
          }

          v9 = 460;
        }
      }

      ERR_put_error(v8, 103, 104, (int)"e_4758cca.c", v9);
      v10 = nullptr;
      CRYPTO_free(v6);
    }
    else
    {
      v12 = CCA4758_lib_error_code;
      if ( !CCA4758_lib_error_code )
      {
        v12 = ERR_get_next_error_library();
        CCA4758_lib_error_code = v12;
      }

      v10 = nullptr;
      ERR_put_error(v12, 103, 65, (int)"e_4758cca.c", 431);
    }
  }

  return v10;
}
