int __fastcall tls_construct_cke_gost(_DWORD *a1, int a2)
{
  int v2; // r6
  int v5; // r0
  int v6; // r4
  int v7; // r7
  int v8; // r0
  int v9; // r8
  int v10; // r0
  int digestbyname; // r0
  int v12; // r1
  int v13; // r1
  unsigned int v14; // r2
  int v15; // r3
  _DWORD *v16; // r0
  int v17; // r3
  int v19; // r3
  int v20; // [sp+4h] [bp-12Ch]
  unsigned int v21; // [sp+8h] [bp-128h] BYREF
  _BYTE v22[4]; // [sp+Ch] [bp-124h] BYREF
  _BYTE v23[32]; // [sp+10h] [bp-120h] BYREF
  _BYTE v24[256]; // [sp+30h] [bp-100h] BYREF

  v2 = 809;
  if ( (*(_DWORD *)(*(_DWORD *)(a1[31] + 528) + 20) & 0x80) != 0 )
  {
    v2 = 982;
  }

  if ( !*(_DWORD *)(a1[285] + 412) )
  {
    ossl_statem_fatal(a1, 40, 406, 330, (int)"ssl/statem/statem_clnt.c", 3199);
    return 0;
  }

  v5 = X509_get0_pubkey(*(_DWORD *)(a1[285] + 412));
  v6 = EVP_PKEY_CTX_new(v5, 0);
  if ( !v6 )
  {
    ossl_statem_fatal(a1, 80, 406, 65, (int)"ssl/statem/statem_clnt.c", 3206);
    return 0;
  }

  v7 = CRYPTO_malloc(32, "ssl/statem/statem_clnt.c", 3217);
  if ( !v7 )
  {
    v9 = 0;
    ossl_statem_fatal(a1, 80, 406, 65, (int)"ssl/statem/statem_clnt.c", 3220);
    goto LABEL_xE7C4;
  }

  if ( EVP_PKEY_encrypt_init(v6) <= 0 || (v8 = RAND_bytes(v7, 32), v8 <= 0) )
  {
    v15 = 3230;
    goto LABEL_xE7AE;
  }

  v9 = EVP_MD_CTX_new(v8);
  if ( !v9
    || (v10 = OBJ_nid2sn(v2), digestbyname = EVP_get_digestbyname(v10), EVP_DigestInit(v9, digestbyname) <= 0)
    || EVP_DigestUpdate(v9, a1[31] + 172, 32) <= 0
    || EVP_DigestUpdate(v9, a1[31] + 140, 32) <= 0
    || EVP_DigestFinal_ex(v9, v23, v22) <= 0 )
  {
    ossl_statem_fatal(a1, 80, 406, 68, (int)"ssl/statem/statem_clnt.c", 3246);
    goto LABEL_xE7C4;
  }

  EVP_MD_CTX_free(v9);
  if ( EVP_PKEY_CTX_ctrl(v6, -1, 256, 8, 8, v23) < 0 )
  {
    v20 = 3254;
    v16 = a1;
    v17 = 274;
    goto LABEL_xE7B4;
  }

  v21 = 255;
  if ( EVP_PKEY_encrypt(v6, v24, &v21, v7, 32) <= 0 )
  {
    v20 = 3264;
    v16 = a1;
    v17 = 274;
    goto LABEL_xE7B4;
  }

  if ( !WPACKET_put_bytes__(a2, v12, 48, 0, 1) )
  {
    goto LABEL_xE79C;
  }

  v14 = v21;
  if ( v21 > 127 )
  {
    if ( WPACKET_put_bytes__(a2, v13, 129, 0, 1) )
    {
      v14 = v21;
      goto LABEL_xE78E;
    }

LABEL_xE79C:
    v15 = 3272;

LABEL_xE7AE:
    v20 = v15;
    v16 = a1;
    v17 = 68;

LABEL_xE7B4:
    v9 = 0;
    ossl_statem_fatal(v16, 80, 406, v17, (int)"ssl/statem/statem_clnt.c", v20);

LABEL_xE7C4:
    EVP_PKEY_CTX_free(v6);
    CRYPTO_clear_free(v7, 32, (size_t)"ssl/statem/statem_clnt.c");
    EVP_MD_CTX_free(v9);
    return 0;
  }

LABEL_xE78E:
  if ( !WPACKET_sub_memcpy__(a2, v24, v14, 1) )
  {
    goto LABEL_xE79C;
  }

  EVP_PKEY_CTX_free(v6);
  v19 = a1[31];
  *(_DWORD *)(v19 + 592) = v7;
  *(_DWORD *)(v19 + 596) = 32;
  return 1;
}
