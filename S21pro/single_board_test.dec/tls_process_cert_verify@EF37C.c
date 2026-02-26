int __fastcall tls_process_cert_verify(_DWORD *a1, unsigned __int8 **a2)
{
  int v2; // r4
  int v5; // r7
  int v6; // r0
  int v7; // r8
  unsigned int v8; // r3
  int v9; // r1
  int v10; // r9
  int v11; // r9
  int v12; // r0
  unsigned __int8 *v13; // r3
  _BOOL4 v14; // r0
  unsigned int v15; // r2
  int v16; // lr
  int v17; // r1
  int v18; // r3
  int v19; // r6
  int v21; // r10
  unsigned int v22; // r0
  bool v23; // cc
  int v24; // r3
  int v25; // r3
  int v26; // r0
  int *v27; // r3
  int v28; // r3
  _BOOL4 v29; // r2
  bool v30; // zf
  int v31; // r3
  int v32; // [sp+0h] [bp-C0h]
  int v33; // [sp+Ch] [bp-B4h] BYREF
  int v34; // [sp+10h] [bp-B0h] BYREF
  int v35; // [sp+14h] [bp-ACh] BYREF
  int v36; // [sp+18h] [bp-A8h] BYREF
  char s[164]; // [sp+1Ch] [bp-A4h] BYREF

  v2 = 0;
  v33 = 0;
  v34 = 0;
  v36 = 0;
  v5 = EVP_MD_CTX_new(a1);
  if ( !v5 )
  {
    v2 = 0;
    ossl_statem_fatal(a1, 80, 379, 65, (int)"ssl/statem/statem_lib.c", 365);
    v19 = 0;
    v18 = a1[31];
    goto LABEL_x49E;
  }

  v6 = X509_get0_pubkey(*(_DWORD *)(a1[285] + 412));
  v7 = v6;
  if ( !v6 )
  {
    v25 = 373;
    v2 = 0;
    goto LABEL_x5B8;
  }

  if ( !ssl_cert_lookup_by_pkey(v6, nullptr) )
  {
    v2 = 0;
    v19 = 0;
    ossl_statem_fatal(a1, 47, 379, 220, (int)"ssl/statem/statem_lib.c", 379);
    v18 = a1[31];
    goto LABEL_x49E;
  }

  if ( (*(_DWORD *)(*(_DWORD *)(a1[1] + 100) + 48) & 2) != 0 )
  {
    v15 = (unsigned int)a2[1];
    if ( v15 <= 1 )
    {
      ossl_statem_fatal(a1, 50, 379, 240, (int)"ssl/statem/statem_lib.c", 388);
      goto LABEL_x578;
    }

    v16 = **a2;
    v17 = (*a2)[1];
    *a2 += 2;
    a2[1] = (unsigned __int8 *)(v15 - 2);
    if ( tls12_check_peer_sigalg(a1, v17 | (v16 << 8), v7) <= 0 )
    {
      goto LABEL_x474;
    }
  }

  else if ( !tls1_set_peer_legacy_sigalg(a1, v7) )
  {
    v25 = 397;
    goto LABEL_x5B6;
  }

  if ( !tls1_lookup_md(*(_DWORD *)(a1[31] + 632), &v33) )
  {
    v25 = 403;

LABEL_x5B6:
    v2 = 0;

LABEL_x5B8:
    ossl_statem_fatal(a1, 80, 379, 68, (int)"ssl/statem/statem_lib.c", v25);

LABEL_x5CA:
    v19 = v2;
    v18 = a1[31];
    goto LABEL_x49E;
  }

  v8 = (unsigned int)a2[1];
  if ( (*(_DWORD *)(*(_DWORD *)(a1[1] + 100) + 48) & 2) == 0 )
  {
    if ( v8 == 64 )
    {
      if ( EVP_PKEY_id(v7) == 811 || EVP_PKEY_id(v7) == 979 )
      {
        goto LABEL_x634;
      }

      v8 = (unsigned int)a2[1];
    }

    if ( v8 != 128 )
    {
      goto LABEL_x3FE;
    }

    if ( EVP_PKEY_id(v7) != 980 )
    {
      v8 = (unsigned int)a2[1];
      goto LABEL_x3FE;
    }

LABEL_x634:
    v11 = (int)a2[1];
    goto LABEL_x418;
  }

LABEL_x3FE:
  if ( v8 <= 1 )
  {
    ossl_statem_fatal(a1, 50, 379, 159, (int)"ssl/statem/statem_lib.c", 430);
    goto LABEL_x498;
  }

  v9 = **a2;
  v10 = (*a2)[1];
  *a2 += 2;
  a2[1] = (unsigned __int8 *)(v8 - 2);
  v11 = v10 | (v9 << 8);

LABEL_x418:
  v12 = EVP_PKEY_size(v7);
  if ( v12 < v11 || ((v13 = a2[1], v14 = v12 < (int)v13, !v13) ? (v2 = v14 | 1) : (v2 = v14), v2) )
  {
    ossl_statem_fatal(a1, 50, 379, 265, (int)"ssl/statem/statem_lib.c", 438);

LABEL_x498:
    v18 = a1[31];
    v2 = 0;
    v19 = 0;
    goto LABEL_x49E;
  }

  if ( (unsigned int)v13 < v11 )
  {
    ossl_statem_fatal(a1, 50, 379, 159, (int)"ssl/statem/statem_lib.c", 443);

LABEL_x578:
    v19 = 0;
    v18 = a1[31];
    goto LABEL_x49E;
  }

  v21 = (int)*a2;
  a2[1] = &v13[-v11];
  *a2 = (unsigned __int8 *)(v21 + v11);
  if ( !get_cert_verify_tbs_data(a1, s, &v35, &v34) )
  {
LABEL_x474:
    v2 = 0;
    v18 = a1[31];
    v19 = 0;
    goto LABEL_x49E;
  }

  if ( EVP_DigestVerifyInit(v5, &v36, v33, 0, v7) <= 0 )
  {
    ossl_statem_fatal(a1, 80, 379, 6, (int)"ssl/statem/statem_lib.c", 458);
    goto LABEL_x5CA;
  }

  v22 = EVP_PKEY_id(v7);
  v23 = v22 > 811;
  if ( v22 != 811 )
  {
    v23 = v22 - 979 > 1;
  }

  v19 = !v23;
  if ( !v23 )
  {
    v26 = CRYPTO_malloc(v11, "ssl/statem/statem_lib.c", 467);
    v19 = v26;
    if ( !v26 )
    {
      v2 = 0;
      ossl_statem_fatal(a1, 80, 379, 65, (int)"ssl/statem/statem_lib.c", 469);
      v18 = a1[31];
      goto LABEL_x49E;
    }

    BUF_reverse(v26, v21, v11);
    v21 = v19;
  }

  v24 = *(_DWORD *)(a1[31] + 632);
  if ( v24
    && *(_DWORD *)(v24 + 16) == 912
    && (RSA_pkey_ctx_ctrl(v36, -1, 4097, 6, 0) <= 0 || RSA_pkey_ctx_ctrl(v36, 24, 4098, -1, 0) <= 0) )
  {
    ossl_statem_fatal(a1, 80, 379, 6, (int)"ssl/statem/statem_lib.c", 483);
    goto LABEL_x69C;
  }

  if ( *a1 == 768 )
  {
    if ( EVP_DigestUpdate(v5, v35, v34) <= 0 || !EVP_MD_CTX_ctrl(v5, 29, *(_DWORD *)(a1[285] + 4), a1[285] + 72, v32) )
    {
      ossl_statem_fatal(a1, 80, 379, 6, (int)"ssl/statem/statem_lib.c", 493);

LABEL_x69C:
      v2 = 0;
      v18 = a1[31];
      goto LABEL_x49E;
    }

    if ( EVP_DigestVerifyFinal(v5, v21, v11) > 0 )
    {
      goto LABEL_x550;
    }

    v31 = 498;

LABEL_x740:
    ossl_statem_fatal(a1, 51, 379, 123, (int)"ssl/statem/statem_lib.c", v31);
    goto LABEL_x69C;
  }

  if ( EVP_DigestVerify(v5, v21, v11, v35, v34) <= 0 )
  {
    v31 = 505;
    goto LABEL_x740;
  }

LABEL_x550:
  if ( a1[7] || (v27 = (int *)a1[1], (*(_DWORD *)(v27[25] + 48) & 8) != 0) )
  {
    v2 = 3;
    v18 = a1[31];
  }
  else
  {
    v28 = *v27;
    v29 = v28 >= 772;
    v30 = v28 == 65536;
    v18 = a1[31];
    if ( v30 )
    {
      v29 = 0;
    }

    if ( v29 )
    {
      if ( *(_DWORD *)(v18 + 536) == 1 )
      {
        v2 = 2;
      }
      else
      {
        v2 = 3;
      }
    }
    else
    {
      v2 = 3;
    }
  }

LABEL_x49E:
  BIO_free(*(_DWORD *)(v18 + 212));
  *(_DWORD *)(a1[31] + 212) = 0;
  EVP_MD_CTX_free(v5);
  CRYPTO_free(v19, "ssl/statem/statem_lib.c", 527);
  return v2;
}
