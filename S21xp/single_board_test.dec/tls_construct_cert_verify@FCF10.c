int __fastcall tls_construct_cert_verify(_DWORD *a1, int a2)
{
  int v2; // r2
  int v4; // r6
  int v5; // r3
  int v6; // r7
  int v8; // r0
  int v9; // r3
  int v10; // r4
  int v11; // r9
  unsigned int v13; // r3
  bool v14; // cc
  int v15; // r3
  int v16; // r3
  int v17; // [sp+0h] [bp-C0h]
  int v18; // [sp+8h] [bp-B8h] BYREF
  int v19; // [sp+Ch] [bp-B4h] BYREF
  int v20; // [sp+10h] [bp-B0h] BYREF
  int v21; // [sp+14h] [bp-ACh] BYREF
  int v22; // [sp+18h] [bp-A8h] BYREF
  char s[164]; // [sp+1Ch] [bp-A4h] BYREF

  v2 = a1[31];
  v18 = 0;
  v4 = *(_DWORD *)(v2 + 608);
  v19 = 0;
  v20 = 0;
  v21 = 0;
  if ( !v4 || (v5 = *(_DWORD *)(v2 + 612)) == 0 )
  {
    v9 = 244;
    goto LABEL_xCF46;
  }

  v6 = *(_DWORD *)(v5 + 4);
  if ( !v6 || (v8 = tls1_lookup_md(v4, &v18)) == 0 )
  {
    v9 = 251;

LABEL_xCF46:
    v10 = 0;
    v11 = 0;
    ossl_statem_fatal(a1, 80, 496, 68, (int)"ssl/statem/statem_lib.c", v9);
    goto LABEL_xCF5C;
  }

  v11 = EVP_MD_CTX_new(v8);
  if ( !v11 )
  {
    v10 = 0;
    ossl_statem_fatal(a1, 80, 496, 65, (int)"ssl/statem/statem_lib.c", 258);
    goto LABEL_xCF5C;
  }

  if ( !get_cert_verify_tbs_data(a1, s, &v22, &v20) )
  {
    v10 = 0;
    goto LABEL_xCF5C;
  }

  if ( (*(_DWORD *)(*(_DWORD *)(a1[1] + 100) + 48) & 2) != 0 )
  {
    v10 = WPACKET_put_bytes__(a2, 2, *(unsigned __int16 *)(v4 + 4), 0, 2);
    if ( !v10 )
    {
      v15 = 270;
      goto LABEL_xD036;
    }
  }

  v21 = EVP_PKEY_size(v6);
  v10 = CRYPTO_malloc(v21, "ssl/statem/statem_lib.c", 274);
  if ( !v10 )
  {
    ossl_statem_fatal(a1, 80, 496, 65, (int)"ssl/statem/statem_lib.c", 277);
    goto LABEL_xCF5C;
  }

  v17 = v6;
  if ( EVP_DigestSignInit(v11, &v19, v18) <= 0 )
  {
    ossl_statem_fatal(a1, 80, 496, 6, (int)"ssl/statem/statem_lib.c", 283);
    goto LABEL_xCF5C;
  }

  if ( *(_DWORD *)(v4 + 16) == 912
    && (RSA_pkey_ctx_ctrl(v19, -1, 4097, 6, 0) <= 0 || RSA_pkey_ctx_ctrl(v19, 24, 4098, -1, 0) <= 0) )
  {
    v16 = 292;

LABEL_xD0A2:
    ossl_statem_fatal(a1, 80, 496, 6, (int)"ssl/statem/statem_lib.c", v16);
    goto LABEL_xCF5C;
  }

  if ( *a1 == 768 )
  {
    if ( EVP_DigestUpdate(v11, v22, v20) <= 0
      || !EVP_MD_CTX_ctrl(v11, 29, *(_DWORD *)(a1[285] + 4), a1[285] + 72, v17)
      || EVP_DigestSignFinal(v11, v10, &v21) <= 0 )
    {
      v16 = 304;
      goto LABEL_xD0A2;
    }
  }

  else if ( EVP_DigestSign(v11, v10, &v21, v22, v20) <= 0 )
  {
    v16 = 309;
    goto LABEL_xD0A2;
  }

  v13 = *(_DWORD *)(v4 + 16);
  v14 = v13 > 811;
  if ( v13 != 811 )
  {
    v14 = v13 - 979 > 1;
  }

  if ( !v14 )
  {
    BUF_reverse(v10, 0, v21);
  }

  if ( !WPACKET_sub_memcpy__(a2, v10, v21, 2) )
  {
    v15 = 326;

LABEL_xD036:
    ossl_statem_fatal(a1, 80, 496, 68, (int)"ssl/statem/statem_lib.c", v15);
    goto LABEL_xCF5C;
  }

  if ( ssl3_digest_cached_records(a1, 0) )
  {
    CRYPTO_free(v10, "ssl/statem/statem_lib.c", 336);
    EVP_MD_CTX_free(v11);
    return 1;
  }

LABEL_xCF5C:
  CRYPTO_free(v10, "ssl/statem/statem_lib.c", 340);
  EVP_MD_CTX_free(v11);
  return 0;
}
