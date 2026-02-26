bool __fastcall PKCS12_verify_mac(int a1, const char *a2, size_t a3)
{
  int v6; // r3
  int v7; // r10
  int *v8; // r2
  int v9; // r0
  int v10; // r11
  int v11; // r0
  char *v12; // r0
  char *v13; // r0
  int digestbyname; // r0
  _DWORD *v15; // r6
  int v16; // r7
  unsigned int v17; // r0
  bool v18; // cc
  int v19; // r0
  _DWORD *v20; // r9
  _BOOL4 v22; // r7
  int v23; // r0
  unsigned __int8 *v24; // r0
  int v25; // [sp+18h] [bp-BCh]
  int v26; // [sp+24h] [bp-B0h] BYREF
  _DWORD *v27; // [sp+28h] [bp-ACh] BYREF
  int v28; // [sp+2Ch] [bp-A8h] BYREF
  int v29[16]; // [sp+30h] [bp-A4h] BYREF
  _DWORD v30[25]; // [sp+70h] [bp-64h] BYREF

  if ( *(_DWORD *)(a1 + 4) )
  {
    if ( OBJ_obj2nid(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 16)) != (char *)21 )
    {
      ERR_put_error(35, 107, 121, (int)"crypto/pkcs12/p12_mutl.c", 92);
      goto LABEL_x58C0;
    }

    v6 = *(_DWORD *)(a1 + 4);
    v7 = 1;
    v8 = *(int **)(v6 + 4);
    v9 = *(_DWORD *)(v6 + 8);
    v10 = *v8;
    v25 = v8[2];
    if ( v9 )
    {
      v11 = ASN1_INTEGER_get(v9);
      v6 = *(_DWORD *)(a1 + 4);
      v7 = v11;
    }

    X509_SIG_get0(*(_DWORD **)v6, &v27, nullptr);
    X509_ALGOR_get0(&v28, nullptr, nullptr, v27);
    v12 = OBJ_obj2nid(v28);
    v13 = OBJ_nid2sn((unsigned int)v12);
    digestbyname = EVP_get_digestbyname((int)v13);
    v15 = (_DWORD *)digestbyname;
    if ( !digestbyname )
    {
      ERR_put_error(35, 107, 118, (int)"crypto/pkcs12/p12_mutl.c", 105);
      goto LABEL_x58C0;
    }

    v16 = EVP_MD_size(digestbyname);
    v17 = EVP_MD_type((int)v15);
    if ( v16 < 0 )
    {
LABEL_x58C0:
      ERR_put_error(35, 126, 109, (int)"crypto/pkcs12/p12_mutl.c", 162);
      return 0;
    }

    v18 = v17 > 809;
    if ( v17 != 809 )
    {
      v18 = v17 - 982 > 1;
    }

    if ( v18 || ossl_safe_getenv("LEGACY_GOST_PKCS12") )
    {
      if ( !PKCS12_key_gen_utf8((int)a2, a3, v25, v10, 3u, v7, v16, (char *)v29, v15) )
      {
        v20 = nullptr;
        ERR_put_error(35, 107, 107, (int)"crypto/pkcs12/p12_mutl.c", 125);
        goto LABEL_x58B2;
      }
    }
    else
    {
      if ( !PKCS5_PBKDF2_HMAC(a2, a3, v25, v10, v7, v15, 96, v30) )
      {
        v20 = nullptr;
        ERR_put_error(35, 107, 107, (int)"crypto/pkcs12/p12_mutl.c", 119);

LABEL_x58B2:
        OPENSSL_cleanse(v29, 64u);
        HMAC_CTX_free((int)v20);
        goto LABEL_x58C0;
      }

      v16 = 32;
      v29[0] = v30[16];
      v29[1] = v30[17];
      v29[2] = v30[18];
      v29[3] = v30[19];
      v29[4] = v30[20];
      v29[5] = v30[21];
      v29[6] = v30[22];
      v29[7] = v30[23];
      OPENSSL_cleanse(v30, 96u);
    }

    v19 = HMAC_CTX_new();
    v20 = (_DWORD *)v19;
    if ( !v19
      || !HMAC_Init_ex(v19, v29, v16, v15, nullptr)
      || !HMAC_Update(
            v20,
            *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 20) + 8),
            **(_DWORD **)(*(_DWORD *)(a1 + 8) + 20)) )
    {
      goto LABEL_x58B2;
    }

    v22 = HMAC_Final((int)v20, (int)v30, &v26);
    OPENSSL_cleanse(v29, 64u);
    HMAC_CTX_free((int)v20);
    if ( !v22 )
    {
      goto LABEL_x58C0;
    }

    X509_SIG_get0(**(_DWORD ***)(a1 + 4), nullptr, v29);
    v23 = ASN1_STRING_length(v29[0]);
    if ( v23 != v26 )
    {
      return 0;
    }

    v24 = (unsigned __int8 *)ASN1_STRING_get0_data(v29[0]);
    return CRYPTO_memcmp((unsigned __int8 *)v30, v24, v26) == 0;
  }
  else
  {
    ERR_put_error(35, 126, 108, (int)"crypto/pkcs12/p12_mutl.c", 157);
    return 0;
  }
}
