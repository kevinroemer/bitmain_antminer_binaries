size_t __fastcall surewarehk_rsa_priv_dec(int a1, int a2, const void *a3, int a4, int a5)
{
  int v8; // r0
  int v9; // r4
  int v11; // r0
  unsigned __int8 *v12; // r0
  unsigned __int8 *v13; // r11
  int v14; // r0
  int next_error_library; // r0
  int v16; // r0
  int v17; // r0
  size_t n; // [sp+14h] [bp-48h] BYREF
  char v19[20]; // [sp+18h] [bp-44h] BYREF
  int v20; // [sp+2Ch] [bp-30h]
  int v21; // [sp+30h] [bp-2Ch]
  int v22; // [sp+34h] [bp-28h]
  int v23; // [sp+38h] [bp-24h]
  int v24; // [sp+3Ch] [bp-20h]
  int v25; // [sp+40h] [bp-1Ch]
  int v26; // [sp+44h] [bp-18h]
  int v27; // [sp+48h] [bp-14h]
  int v28; // [sp+4Ch] [bp-10h]
  int v29; // [sp+50h] [bp-Ch]
  int v30; // [sp+54h] [bp-8h]

  v20 = 0;
  strcpy(v19, "ENGINE_rsa_priv_dec");
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  if ( p_surewarehk_Rsa_Priv_Dec )
  {
    v8 = RSA_get_ex_data(a4, rsaHndidx);
    if ( !v8 )
    {
      next_error_library = SUREWARE_lib_error_code;
      if ( !SUREWARE_lib_error_code )
      {
        next_error_library = ERR_get_next_error_library();
        SUREWARE_lib_error_code = next_error_library;
      }

      v9 = 0;
      ERR_put_error(next_error_library, 110, 105, (int)"e_sureware.c", 916);
      return v9;
    }
  }
  else
  {
    v11 = SUREWARE_lib_error_code;
    if ( !SUREWARE_lib_error_code )
    {
      v11 = ERR_get_next_error_library();
      SUREWARE_lib_error_code = v11;
    }

    ERR_put_error(v11, 110, 117, (int)"e_sureware.c", 911);
    v8 = 0;
  }

  if ( a5 == 1 )
  {
    v9 = p_surewarehk_Rsa_Priv_Dec(v19, a1, a2, &n, a3, v8, 1);
    surewarehk_error_handling(v19, 110, v9);
    if ( v9 == 1 )
    {
      return n;
    }
  }
  else
  {
    v9 = p_surewarehk_Rsa_Priv_Dec(v19, a1, a2, &n, a3, v8, 0);
    surewarehk_error_handling(v19, 110, v9);
    if ( v9 != 1 )
    {
      return v9;
    }

    v12 = CRYPTO_malloc(n, (int)"e_sureware.c", 940);
    v13 = v12;
    if ( v12 )
    {
      memcpy(v12, a3, n);
      switch ( a5 )
      {
        case 3:
          v9 = RSA_padding_check_none(a3, n, v13, a1, n);
          break;

        case 4:
          v9 = RSA_padding_check_PKCS1_OAEP(a3, n, v13, n, n, 0, 0);
          break;

        case 2:
          v9 = RSA_padding_check_SSLv23(a3, n, v13, a1, n);
          break;

        default:
          v14 = SUREWARE_lib_error_code;
          if ( !SUREWARE_lib_error_code )
          {
            v14 = ERR_get_next_error_library();
            SUREWARE_lib_error_code = v14;
          }

          ERR_put_error(v14, 110, 107, (int)"e_sureware.c", 966);

LABEL_xF3E:
          OPENSSL_cleanse(v13, n);
          CRYPTO_free(v13);
          return v9;
      }

      if ( v9 < 0 )
      {
        v16 = SUREWARE_lib_error_code;
        if ( !SUREWARE_lib_error_code )
        {
          v16 = ERR_get_next_error_library();
          SUREWARE_lib_error_code = v16;
        }

        ERR_put_error(v16, 110, 106, (int)"e_sureware.c", 971);
      }

      goto LABEL_xF3E;
    }

    v17 = SUREWARE_lib_error_code;
    if ( !SUREWARE_lib_error_code )
    {
      v17 = ERR_get_next_error_library();
      SUREWARE_lib_error_code = v17;
    }

    ERR_put_error(v17, 110, 65, (int)"e_sureware.c", 942);
  }

  return v9;
}
