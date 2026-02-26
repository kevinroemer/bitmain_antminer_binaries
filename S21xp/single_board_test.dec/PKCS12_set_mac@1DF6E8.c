int __fastcall PKCS12_set_mac(int a1, const char *a2, size_t a3, const void *a4, size_t a5, int a6, int a7)
{
  int v7; // r5
  int v11; // r3
  int v12; // r10
  int *v13; // r2
  int v14; // r0
  int v15; // r11
  int v16; // r0
  char *v17; // r0
  char *v18; // r0
  int digestbyname; // r0
  _DWORD *v20; // r8
  int v21; // r9
  unsigned int v22; // r0
  bool v23; // cc
  _DWORD *v24; // r6
  int v25; // r0
  void *v27; // r0
  _BOOL4 v28; // r9
  int v29; // [sp+18h] [bp-BCh]
  int v30; // [sp+18h] [bp-BCh]
  int v31; // [sp+24h] [bp-B0h] BYREF
  _DWORD *v32; // [sp+28h] [bp-ACh] BYREF
  int v33; // [sp+2Ch] [bp-A8h] BYREF
  size_t *v34[16]; // [sp+30h] [bp-A4h] BYREF
  _DWORD v35[25]; // [sp+70h] [bp-64h] BYREF

  v7 = a7;
  if ( !a7 )
  {
    v30 = (int)a4;
    v27 = EVP_sha1();
    a4 = (const void *)v30;
    v7 = (int)v27;
  }

  if ( PKCS12_setup_mac(a1, a6, a4, a5, v7) )
  {
    if ( OBJ_obj2nid(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 16)) != (char *)21 )
    {
      ERR_put_error(35, 107, 121, (int)"crypto/pkcs12/p12_mutl.c", 92);
      goto LABEL_xF7EC;
    }

    v11 = *(_DWORD *)(a1 + 4);
    v12 = 1;
    v13 = *(int **)(v11 + 4);
    v14 = *(_DWORD *)(v11 + 8);
    v15 = *v13;
    v29 = v13[2];
    if ( v14 )
    {
      v16 = ASN1_INTEGER_get(v14);
      v11 = *(_DWORD *)(a1 + 4);
      v12 = v16;
    }

    X509_SIG_get0(*(_DWORD **)v11, &v32, nullptr);
    X509_ALGOR_get0(&v33, nullptr, nullptr, v32);
    v17 = OBJ_obj2nid(v33);
    v18 = OBJ_nid2sn((unsigned int)v17);
    digestbyname = EVP_get_digestbyname((int)v18);
    v20 = (_DWORD *)digestbyname;
    if ( !digestbyname )
    {
      ERR_put_error(35, 107, 118, (int)"crypto/pkcs12/p12_mutl.c", 105);
      goto LABEL_xF7EC;
    }

    v21 = EVP_MD_size(digestbyname);
    v22 = EVP_MD_type((int)v20);
    if ( v21 < 0 )
    {
LABEL_xF7EC:
      ERR_put_error(35, 123, 109, (int)"crypto/pkcs12/p12_mutl.c", 194);
      return 0;
    }

    v23 = v22 > 809;
    if ( v22 != 809 )
    {
      v23 = v22 - 982 > 1;
    }

    if ( v23 || ossl_safe_getenv("LEGACY_GOST_PKCS12") )
    {
      v24 = (_DWORD *)PKCS12_key_gen_utf8((int)a2, a3, v29, v15, 3u, v12, v21, (char *)v34, v20);
      if ( !v24 )
      {
        ERR_put_error(35, 107, 107, (int)"crypto/pkcs12/p12_mutl.c", 125);
        goto LABEL_xF7CA;
      }
    }
    else
    {
      if ( !PKCS5_PBKDF2_HMAC(a2, a3, v29, v15, v12, v20, 96, v35) )
      {
        v24 = nullptr;
        ERR_put_error(35, 107, 107, (int)"crypto/pkcs12/p12_mutl.c", 119);

LABEL_xF7CA:
        OPENSSL_cleanse(v34, 64u);
        HMAC_CTX_free((int)v24);
        goto LABEL_xF7EC;
      }

      v21 = 32;
      v34[0] = (size_t *)v35[16];
      v34[1] = (size_t *)v35[17];
      v34[2] = (size_t *)v35[18];
      v34[3] = (size_t *)v35[19];
      v34[4] = (size_t *)v35[20];
      v34[5] = (size_t *)v35[21];
      v34[6] = (size_t *)v35[22];
      v34[7] = (size_t *)v35[23];
      OPENSSL_cleanse(v35, 96u);
    }

    v25 = HMAC_CTX_new();
    v24 = (_DWORD *)v25;
    if ( !v25
      || !HMAC_Init_ex(v25, v34, v21, v20, nullptr)
      || !HMAC_Update(
            v24,
            *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 20) + 8),
            **(_DWORD **)(*(_DWORD *)(a1 + 8) + 20)) )
    {
      goto LABEL_xF7CA;
    }

    v28 = HMAC_Final((int)v24, (int)v35, &v31);
    OPENSSL_cleanse(v34, 64u);
    HMAC_CTX_free((int)v24);
    if ( !v28 )
    {
      goto LABEL_xF7EC;
    }

    X509_SIG_getm(**(_DWORD ***)(a1 + 4), nullptr, v34);
    if ( ASN1_OCTET_STRING_set(v34[0], (char *)v35, v31) )
    {
      return 1;
    }
    else
    {
      ERR_put_error(35, 123, 111, (int)"crypto/pkcs12/p12_mutl.c", 199);
      return 0;
    }
  }
  else
  {
    ERR_put_error(35, 123, 110, (int)"crypto/pkcs12/p12_mutl.c", 186);
    return 0;
  }
}
