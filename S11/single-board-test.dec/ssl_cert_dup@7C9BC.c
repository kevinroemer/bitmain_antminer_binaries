_DWORD *__fastcall ssl_cert_dup(int a1)
{
  _DWORD *v2; // r0
  _DWORD *v3; // r4
  int v4; // r7
  int v5; // r1
  int v6; // r2
  char *v7; // lr
  int v8; // r0
  int v9; // r3
  int v10; // r0
  int v11; // r0
  int v12; // r3
  int v13; // r0
  int v14; // r3
  int v15; // r0
  int v16; // r0
  int v17; // r0
  int v18; // r0
  int v19; // r3
  int v20; // r3
  int v21; // r0
  int v22; // r3
  void *v23; // r0
  const void *v24; // r1
  int v25; // r0
  int v26; // r3
  int v27; // r0
  int v28; // r3
  void *v29; // r0
  const void *v30; // r1
  int v31; // r0
  int v32; // r3
  int v33; // r0
  int v34; // r3
  void *v35; // r0
  const void *v36; // r1
  int v37; // r0
  int v38; // r3
  int v39; // r0
  int v40; // r3
  void *v41; // r0
  const void *v42; // r1
  int v43; // r0
  int v44; // r3
  int v45; // r0
  int v46; // r3
  void *v47; // r0
  const void *v48; // r1
  int v49; // r0
  int v50; // r3
  int v51; // r0
  int v52; // r3
  void *v53; // r0
  const void *v54; // r1
  int v55; // r0
  int v56; // r3
  int v57; // r0
  int v58; // r3
  void *v59; // r0
  const void *v60; // r1
  int v61; // r0
  int v62; // r3
  void *v63; // r0
  int v64; // r3
  void *v65; // r0
  const void *v66; // r1
  int v67; // r0
  int v68; // r0
  int v69; // r0
  int v70; // r0
  int v71; // r2
  void *v72; // r0
  int v73; // r3
  void *v74; // r0
  int v75; // r3
  void *v76; // r0
  int v77; // r2
  int v78; // r3
  int v79; // r0
  int v80; // r0
  void **v81; // r6
  void **v82; // r7
  int v84; // r0
  int v85; // r0
  int v86; // r0
  int v87; // r0
  int v88; // r0
  void *v89; // r0
  void *v90; // r0
  int v91; // r0
  int v92; // r0
  void *v93; // r0
  void *v94; // r0
  int v95; // r0
  int v96; // r0
  void *v97; // r0
  void *v98; // r0
  int v99; // r0
  int v100; // r0
  void *v101; // r0
  void *v102; // r0
  int v103; // r0
  int v104; // r0
  void *v105; // r0
  void *v106; // r0
  int v107; // r0
  int v108; // r0
  void *v109; // r0
  void *v110; // r0
  int v111; // r0
  int v112; // r0
  void *v113; // r0
  void *v114; // r0
  int v115; // r0
  int v116; // r0
  void *v117; // r0
  void *v118; // r0

  v2 = (_DWORD *)CRYPTO_malloc(368, "ssl_cert.c", 222);
  v3 = v2;
  if ( !v2 )
  {
    ERR_put_error(20, 221, 65, "ssl_cert.c", 224);
    return v3;
  }

  memset(v2, 0, 368u);
  v4 = *(_DWORD *)(a1 + 4);
  v5 = *(_DWORD *)(a1 + 12);
  v6 = *(_DWORD *)(a1 + 16);
  v7 = (char *)v3 + ((*(_DWORD *)a1 - (a1 + 60)) & 0xFFFFFFFC);
  v8 = *(_DWORD *)(a1 + 28);
  v3[2] = *(_DWORD *)(a1 + 8);
  *v3 = v7 + 60;
  v3[1] = v4;
  v9 = *(_DWORD *)(a1 + 20);
  v3[3] = v5;
  v3[4] = v6;
  v3[5] = v9;
  if ( v8 )
  {
    RSA_up_ref();
    v3[7] = *(_DWORD *)(a1 + 28);
  }

  v10 = *(_DWORD *)(a1 + 36);
  v3[8] = *(_DWORD *)(a1 + 32);
  if ( !v10 )
  {
    goto LABEL_xCA56;
  }

  v11 = DHparams_dup(v10);
  v3[9] = v11;
  if ( !v11 )
  {
    ERR_put_error(20, 221, 5, "ssl_cert.c", 254);
    v81 = (void **)(v3 + 87);
    v82 = (void **)(v3 + 89);
    goto LABEL_xCFF4;
  }

  v12 = *(_DWORD *)(a1 + 36);
  if ( *(_DWORD *)(v12 + 24) )
  {
    v13 = BN_dup();
    v14 = 260;
    if ( !v13 )
    {
LABEL_xD27C:
      ERR_put_error(20, 221, 3, "ssl_cert.c", v14);
      goto LABEL_xD28A;
    }

    v12 = *(_DWORD *)(a1 + 36);
    *(_DWORD *)(v3[9] + 24) = v13;
  }

  if ( !*(_DWORD *)(v12 + 20) )
  {
    goto LABEL_xCA56;
  }

  v15 = BN_dup();
  if ( !v15 )
  {
    v14 = 268;
    goto LABEL_xD27C;
  }

  *(_DWORD *)(v3[9] + 20) = v15;

LABEL_xCA56:
  v16 = *(_DWORD *)(a1 + 44);
  v3[10] = *(_DWORD *)(a1 + 40);
  if ( v16 )
  {
    v17 = EC_KEY_dup(v16);
    v3[11] = v17;
    if ( !v17 )
    {
      ERR_put_error(20, 221, 16, "ssl_cert.c", 281);
      v81 = (void **)(v3 + 87);
      v82 = (void **)(v3 + 89);
      goto LABEL_xCFF4;
    }
  }

  v18 = *(_DWORD *)(a1 + 60);
  v19 = *(_DWORD *)(a1 + 52);
  v3[12] = *(_DWORD *)(a1 + 48);
  v3[13] = v19;
  if ( v18 )
  {
    v3[15] = v18;
    CRYPTO_add_lock(v18 + 16, 1, 3, "ssl_cert.c", 294);
  }

  v20 = *(_DWORD *)(a1 + 64);
  if ( v20 )
  {
    v3[16] = v20;
    CRYPTO_add_lock(*(_DWORD *)(a1 + 64) + 8, 1, 10, "ssl_cert.c", 299);
  }

  if ( *(_DWORD *)(a1 + 72) )
  {
    v21 = X509_chain_up_ref();
    v3[18] = v21;
    if ( !v21 )
    {
      goto LABEL_xCFDA;
    }
  }

  v22 = *(_DWORD *)(a1 + 76);
  v3[21] = 0;
  if ( v22 )
  {
    v23 = (void *)CRYPTO_malloc(*(_DWORD *)(a1 + 80), "ssl_cert.c", 314);
    v3[19] = v23;
    if ( !v23 )
    {
      goto LABEL_xD294;
    }

    v24 = *(const void **)(a1 + 76);
    v3[20] = *(_DWORD *)(a1 + 80);
    memcpy(v23, v24, *(_DWORD *)(a1 + 80));
  }

  v25 = *(_DWORD *)(a1 + 88);
  if ( v25 )
  {
    v3[22] = v25;
    CRYPTO_add_lock(v25 + 16, 1, 3, "ssl_cert.c", 294);
  }

  v26 = *(_DWORD *)(a1 + 92);
  if ( v26 )
  {
    v3[23] = v26;
    CRYPTO_add_lock(*(_DWORD *)(a1 + 92) + 8, 1, 10, "ssl_cert.c", 299);
  }

  if ( *(_DWORD *)(a1 + 100) )
  {
    v27 = X509_chain_up_ref();
    v3[25] = v27;
    if ( !v27 )
    {
      goto LABEL_xCFDA;
    }
  }

  v28 = *(_DWORD *)(a1 + 104);
  v3[28] = 0;
  if ( v28 )
  {
    v29 = (void *)CRYPTO_malloc(*(_DWORD *)(a1 + 108), "ssl_cert.c", 314);
    v3[26] = v29;
    if ( !v29 )
    {
      goto LABEL_xD294;
    }

    v30 = *(const void **)(a1 + 104);
    v3[27] = *(_DWORD *)(a1 + 108);
    memcpy(v29, v30, *(_DWORD *)(a1 + 108));
  }

  v31 = *(_DWORD *)(a1 + 116);
  if ( v31 )
  {
    v3[29] = v31;
    CRYPTO_add_lock(v31 + 16, 1, 3, "ssl_cert.c", 294);
  }

  v32 = *(_DWORD *)(a1 + 120);
  if ( v32 )
  {
    v3[30] = v32;
    CRYPTO_add_lock(*(_DWORD *)(a1 + 120) + 8, 1, 10, "ssl_cert.c", 299);
  }

  if ( *(_DWORD *)(a1 + 128) )
  {
    v33 = X509_chain_up_ref();
    v3[32] = v33;
    if ( !v33 )
    {
      goto LABEL_xCFDA;
    }
  }

  v34 = *(_DWORD *)(a1 + 132);
  v3[35] = 0;
  if ( v34 )
  {
    v35 = (void *)CRYPTO_malloc(*(_DWORD *)(a1 + 136), "ssl_cert.c", 314);
    v3[33] = v35;
    if ( !v35 )
    {
      goto LABEL_xD294;
    }

    v36 = *(const void **)(a1 + 132);
    v3[34] = *(_DWORD *)(a1 + 136);
    memcpy(v35, v36, *(_DWORD *)(a1 + 136));
  }

  v37 = *(_DWORD *)(a1 + 144);
  if ( v37 )
  {
    v3[36] = v37;
    CRYPTO_add_lock(v37 + 16, 1, 3, "ssl_cert.c", 294);
  }

  v38 = *(_DWORD *)(a1 + 148);
  if ( v38 )
  {
    v3[37] = v38;
    CRYPTO_add_lock(*(_DWORD *)(a1 + 148) + 8, 1, 10, "ssl_cert.c", 299);
  }

  if ( *(_DWORD *)(a1 + 156) )
  {
    v39 = X509_chain_up_ref();
    v3[39] = v39;
    if ( !v39 )
    {
      goto LABEL_xCFDA;
    }
  }

  v40 = *(_DWORD *)(a1 + 160);
  v3[42] = 0;
  if ( v40 )
  {
    v41 = (void *)CRYPTO_malloc(*(_DWORD *)(a1 + 164), "ssl_cert.c", 314);
    v3[40] = v41;
    if ( !v41 )
    {
      goto LABEL_xD294;
    }

    v42 = *(const void **)(a1 + 160);
    v3[41] = *(_DWORD *)(a1 + 164);
    memcpy(v41, v42, *(_DWORD *)(a1 + 164));
  }

  v43 = *(_DWORD *)(a1 + 172);
  if ( v43 )
  {
    v3[43] = v43;
    CRYPTO_add_lock(v43 + 16, 1, 3, "ssl_cert.c", 294);
  }

  v44 = *(_DWORD *)(a1 + 176);
  if ( v44 )
  {
    v3[44] = v44;
    CRYPTO_add_lock(*(_DWORD *)(a1 + 176) + 8, 1, 10, "ssl_cert.c", 299);
  }

  if ( *(_DWORD *)(a1 + 184) )
  {
    v45 = X509_chain_up_ref();
    v3[46] = v45;
    if ( !v45 )
    {
      goto LABEL_xCFDA;
    }
  }

  v46 = *(_DWORD *)(a1 + 188);
  v3[49] = 0;
  if ( v46 )
  {
    v47 = (void *)CRYPTO_malloc(*(_DWORD *)(a1 + 192), "ssl_cert.c", 314);
    v3[47] = v47;
    if ( !v47 )
    {
      goto LABEL_xD294;
    }

    v48 = *(const void **)(a1 + 188);
    v3[48] = *(_DWORD *)(a1 + 192);
    memcpy(v47, v48, *(_DWORD *)(a1 + 192));
  }

  v49 = *(_DWORD *)(a1 + 200);
  if ( v49 )
  {
    v3[50] = v49;
    CRYPTO_add_lock(v49 + 16, 1, 3, "ssl_cert.c", 294);
  }

  v50 = *(_DWORD *)(a1 + 204);
  if ( v50 )
  {
    v3[51] = v50;
    CRYPTO_add_lock(*(_DWORD *)(a1 + 204) + 8, 1, 10, "ssl_cert.c", 299);
  }

  if ( *(_DWORD *)(a1 + 212) )
  {
    v51 = X509_chain_up_ref();
    v3[53] = v51;
    if ( !v51 )
    {
      goto LABEL_xCFDA;
    }
  }

  v52 = *(_DWORD *)(a1 + 216);
  v3[56] = 0;
  if ( v52 )
  {
    v53 = (void *)CRYPTO_malloc(*(_DWORD *)(a1 + 220), "ssl_cert.c", 314);
    v3[54] = v53;
    if ( !v53 )
    {
      goto LABEL_xD294;
    }

    v54 = *(const void **)(a1 + 216);
    v3[55] = *(_DWORD *)(a1 + 220);
    memcpy(v53, v54, *(_DWORD *)(a1 + 220));
  }

  v55 = *(_DWORD *)(a1 + 228);
  if ( v55 )
  {
    v3[57] = v55;
    CRYPTO_add_lock(v55 + 16, 1, 3, "ssl_cert.c", 294);
  }

  v56 = *(_DWORD *)(a1 + 232);
  if ( v56 )
  {
    v3[58] = v56;
    CRYPTO_add_lock(*(_DWORD *)(a1 + 232) + 8, 1, 10, "ssl_cert.c", 299);
  }

  if ( *(_DWORD *)(a1 + 240) )
  {
    v57 = X509_chain_up_ref();
    v3[60] = v57;
    if ( !v57 )
    {
      goto LABEL_xCFDA;
    }
  }

  v58 = *(_DWORD *)(a1 + 244);
  v3[63] = 0;
  if ( v58 )
  {
    v59 = (void *)CRYPTO_malloc(*(_DWORD *)(a1 + 248), "ssl_cert.c", 314);
    v3[61] = v59;
    if ( !v59 )
    {
      goto LABEL_xD294;
    }

    v60 = *(const void **)(a1 + 244);
    v3[62] = *(_DWORD *)(a1 + 248);
    memcpy(v59, v60, *(_DWORD *)(a1 + 248));
  }

  v61 = *(_DWORD *)(a1 + 256);
  if ( v61 )
  {
    v3[64] = v61;
    CRYPTO_add_lock(v61 + 16, 1, 3, "ssl_cert.c", 294);
  }

  v62 = *(_DWORD *)(a1 + 260);
  if ( v62 )
  {
    v3[65] = v62;
    CRYPTO_add_lock(*(_DWORD *)(a1 + 260) + 8, 1, 10, "ssl_cert.c", 299);
  }

  v63 = *(void **)(a1 + 268);
  if ( v63 )
  {
    v63 = (void *)X509_chain_up_ref();
    v3[67] = v63;
    if ( !v63 )
    {
LABEL_xCFDA:
      v81 = (void **)(v3 + 87);
      v82 = (void **)(v3 + 89);
      ERR_put_error(20, 221, 65, "ssl_cert.c", 305);

LABEL_xCFF4:
      v84 = v3[7];
      if ( v84 )
      {
        RSA_free(v84);
      }

      v85 = v3[9];
      if ( v85 )
      {
        DH_free(v85);
      }

      v86 = v3[11];
      if ( v86 )
      {
        EC_KEY_free(v86);
      }

      custom_exts_free(v81);
      custom_exts_free(v82);
      v87 = v3[15];
      if ( v87 )
      {
        X509_free(v87);
        v3[15] = 0;
      }

      v88 = v3[16];
      if ( v88 )
      {
        EVP_PKEY_free(v88);
        v3[16] = 0;
      }

      v89 = (void *)v3[18];
      if ( v89 )
      {
        sk_pop_free(v89);
        v3[18] = 0;
      }

      v90 = (void *)v3[19];
      if ( v90 )
      {
        CRYPTO_free(v90);
        v3[19] = 0;
        v3[20] = 0;
      }

      v91 = v3[22];
      v3[21] &= 256u;
      if ( v91 )
      {
        X509_free(v91);
        v3[22] = 0;
      }

      v92 = v3[23];
      if ( v92 )
      {
        EVP_PKEY_free(v92);
        v3[23] = 0;
      }

      v93 = (void *)v3[25];
      if ( v93 )
      {
        sk_pop_free(v93);
        v3[25] = 0;
      }

      v94 = (void *)v3[26];
      if ( v94 )
      {
        CRYPTO_free(v94);
        v3[26] = 0;
        v3[27] = 0;
      }

      v95 = v3[29];
      v3[28] &= 256u;
      if ( v95 )
      {
        X509_free(v95);
        v3[29] = 0;
      }

      v96 = v3[30];
      if ( v96 )
      {
        EVP_PKEY_free(v96);
        v3[30] = 0;
      }

      v97 = (void *)v3[32];
      if ( v97 )
      {
        sk_pop_free(v97);
        v3[32] = 0;
      }

      v98 = (void *)v3[33];
      if ( v98 )
      {
        CRYPTO_free(v98);
        v3[33] = 0;
        v3[34] = 0;
      }

      v99 = v3[36];
      v3[35] &= 256u;
      if ( v99 )
      {
        X509_free(v99);
        v3[36] = 0;
      }

      v100 = v3[37];
      if ( v100 )
      {
        EVP_PKEY_free(v100);
        v3[37] = 0;
      }

      v101 = (void *)v3[39];
      if ( v101 )
      {
        sk_pop_free(v101);
        v3[39] = 0;
      }

      v102 = (void *)v3[40];
      if ( v102 )
      {
        CRYPTO_free(v102);
        v3[40] = 0;
        v3[41] = 0;
      }

      v103 = v3[43];
      v3[42] &= 256u;
      if ( v103 )
      {
        X509_free(v103);
        v3[43] = 0;
      }

      v104 = v3[44];
      if ( v104 )
      {
        EVP_PKEY_free(v104);
        v3[44] = 0;
      }

      v105 = (void *)v3[46];
      if ( v105 )
      {
        sk_pop_free(v105);
        v3[46] = 0;
      }

      v106 = (void *)v3[47];
      if ( v106 )
      {
        CRYPTO_free(v106);
        v3[47] = 0;
        v3[48] = 0;
      }

      v107 = v3[50];
      v3[49] &= 256u;
      if ( v107 )
      {
        X509_free(v107);
        v3[50] = 0;
      }

      v108 = v3[51];
      if ( v108 )
      {
        EVP_PKEY_free(v108);
        v3[51] = 0;
      }

      v109 = (void *)v3[53];
      if ( v109 )
      {
        sk_pop_free(v109);
        v3[53] = 0;
      }

      v110 = (void *)v3[54];
      if ( v110 )
      {
        CRYPTO_free(v110);
        v3[54] = 0;
        v3[55] = 0;
      }

      v111 = v3[57];
      v3[56] &= 256u;
      if ( v111 )
      {
        X509_free(v111);
        v3[57] = 0;
      }

      v112 = v3[58];
      if ( v112 )
      {
        EVP_PKEY_free(v112);
        v3[58] = 0;
      }

      v113 = (void *)v3[60];
      if ( v113 )
      {
        sk_pop_free(v113);
        v3[60] = 0;
      }

      v114 = (void *)v3[61];
      if ( v114 )
      {
        CRYPTO_free(v114);
        v3[61] = 0;
        v3[62] = 0;
      }

      v115 = v3[64];
      v3[63] &= 256u;
      if ( v115 )
      {
        X509_free(v115);
        v3[64] = 0;
      }

      v116 = v3[65];
      if ( v116 )
      {
        EVP_PKEY_free(v116);
        v3[65] = 0;
      }

      v117 = (void *)v3[67];
      if ( v117 )
      {
        sk_pop_free(v117);
        v3[67] = 0;
      }

      v118 = (void *)v3[68];
      if ( v118 )
      {
        CRYPTO_free(v118);
        v3[68] = 0;
        v3[69] = 0;
      }

      v3[70] &= 256u;
      return nullptr;
    }
  }

  v64 = *(_DWORD *)(a1 + 272);
  v3[70] = 0;
  if ( !v64 )
  {
    goto LABEL_xCE74;
  }

  v65 = (void *)CRYPTO_malloc(*(_DWORD *)(a1 + 276), "ssl_cert.c", 314);
  v3[68] = v65;
  if ( !v65 )
  {
LABEL_xD294:
    ERR_put_error(20, 221, 65, "ssl_cert.c", 316);
    return nullptr;
  }

  v66 = *(const void **)(a1 + 272);
  v3[69] = *(_DWORD *)(a1 + 276);
  v63 = memcpy(v65, v66, *(_DWORD *)(a1 + 276));

LABEL_xCE74:
  v3[91] = 1;
  v67 = EVP_sha1(v63);
  v3[31] = v67;
  v68 = EVP_sha1(v67);
  v3[24] = v68;
  v69 = EVP_sha1(v68);
  v3[17] = v69;
  v70 = EVP_sha1(v69);
  v71 = *(_DWORD *)(a1 + 300);
  v3[52] = v70;
  v3[73] = 0;
  v3[74] = 0;
  if ( v71 )
  {
    v72 = (void *)CRYPTO_malloc(*(_DWORD *)(a1 + 304), "ssl_cert.c", 340);
    v3[75] = v72;
    if ( !v72 )
    {
      goto LABEL_xD28A;
    }

    memcpy(v72, *(const void **)(a1 + 300), *(_DWORD *)(a1 + 304));
    v3[76] = *(_DWORD *)(a1 + 304);
    v73 = *(_DWORD *)(a1 + 308);
    if ( v73 )
    {
LABEL_xCEDC:
      v74 = (void *)CRYPTO_malloc(*(_DWORD *)(a1 + 312), "ssl_cert.c", 349);
      v3[77] = v74;
      if ( v74 )
      {
        memcpy(v74, *(const void **)(a1 + 308), *(_DWORD *)(a1 + 312));
        v3[78] = *(_DWORD *)(a1 + 312);
        goto LABEL_xCF08;
      }

LABEL_xD28A:
      v81 = (void **)(v3 + 87);
      v82 = (void **)(v3 + 89);
      goto LABEL_xCFF4;
    }
  }
  else
  {
    v73 = *(_DWORD *)(a1 + 308);
    v3[75] = 0;
    if ( v73 )
    {
      goto LABEL_xCEDC;
    }
  }

  v3[77] = v73;

LABEL_xCF08:
  v75 = *(_DWORD *)(a1 + 284);
  v3[79] = 0;
  if ( !v75 )
  {
    goto LABEL_xCF40;
  }

  v76 = (void *)CRYPTO_malloc(*(_DWORD *)(a1 + 288), "ssl_cert.c", 361);
  v3[71] = v76;
  if ( !v76 )
  {
    goto LABEL_xD28A;
  }

  memcpy(v76, *(const void **)(a1 + 284), *(_DWORD *)(a1 + 288));
  v3[72] = *(_DWORD *)(a1 + 288);

LABEL_xCF40:
  v77 = *(_DWORD *)(a1 + 324);
  v78 = *(_DWORD *)(a1 + 328);
  v79 = *(_DWORD *)(a1 + 336);
  v3[14] = *(_DWORD *)(a1 + 56);
  v3[81] = v77;
  v3[82] = v78;
  if ( v79 )
  {
    CRYPTO_add_lock(v79 + 68, 1, 11, "ssl_cert.c", 375);
    v3[84] = *(_DWORD *)(a1 + 336);
  }

  v80 = *(_DWORD *)(a1 + 332);
  if ( v80 )
  {
    CRYPTO_add_lock(v80 + 68, 1, 11, "ssl_cert.c", 380);
    v3[83] = *(_DWORD *)(a1 + 332);
  }

  v81 = (void **)(v3 + 87);
  v3[85] = 0;
  v82 = (void **)(v3 + 89);
  if ( !custom_exts_copy(v3 + 87, (_DWORD *)(a1 + 348)) || !custom_exts_copy(v3 + 89, (_DWORD *)(a1 + 356)) )
  {
    goto LABEL_xCFF4;
  }

  return v3;
}
