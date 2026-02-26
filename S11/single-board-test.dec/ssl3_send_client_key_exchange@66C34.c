int __fastcall ssl3_send_client_key_exchange(int a1)
{
  _DWORD *v2; // r2
  int v3; // r6
  int v4; // r5
  int v5; // r3
  int v6; // r4
  int v7; // r3
  int v8; // r7
  int v9; // r3
  int v10; // r3
  int v11; // r2
  signed int v12; // r8
  int v13; // r4
  int v15; // r7
  int v16; // r8
  int v17; // r7
  int v18; // r0
  bool v19; // zf
  int v20; // r10
  int v21; // r0
  int v22; // r9
  int key; // r0
  int v24; // r3
  int degree; // r0
  int v26; // r0
  int v27; // r10
  int v28; // r0
  int v29; // r8
  void *v30; // r10
  int v31; // r0
  bool v32; // zf
  int v33; // r1
  size_t v34; // r0
  int v35; // r7
  int v36; // r8
  int v37; // r9
  signed int v38; // r10
  int v39; // r7
  int v40; // r0
  int v41; // r3
  int v42; // r0
  int v43; // r2
  int v44; // r3
  int v45; // r5
  void *v46; // r0
  int v47; // r0
  int v48; // r4
  int client_master_secret; // r0
  int v50; // r3
  int v51; // r0
  void *v52; // r10
  int v53; // r0
  int v54; // r7
  int v55; // r0
  int digestbyname; // r0
  int v57; // r3
  void *v58; // r0
  size_t v59; // r2
  int v60; // r4
  _DWORD *v61; // r0
  int v62; // r0
  int v63; // r3
  int v64; // r0
  int v65; // r2
  int v66; // r3
  int (__fastcall *v67)(int, _DWORD, char *, int, char *, int); // r7
  unsigned int v68; // r0
  size_t v69; // r8
  int v70; // r3
  size_t v71; // r10
  _DWORD *v72; // r0
  int v73; // r3
  int pubkey; // r9
  int v75; // r3
  int v76; // r7
  _BYTE *v77; // r2
  void *v78; // r0
  int v79; // r0
  int v80; // r3
  int v81; // r7
  void *v82; // r0
  int v83; // r0
  int v84; // r12
  int v85; // r3
  int v86; // r3
  int v87; // r3
  int v88; // r3
  size_t n; // [sp+Ch] [bp-2C0h]
  void *na; // [sp+Ch] [bp-2C0h]
  _DWORD *v91; // [sp+10h] [bp-2BCh]
  int v92; // [sp+10h] [bp-2BCh]
  int v93; // [sp+14h] [bp-2B8h]
  size_t v94; // [sp+18h] [bp-2B4h] BYREF
  _BYTE v95[4]; // [sp+1Ch] [bp-2B0h] BYREF
  _BYTE v96[32]; // [sp+20h] [bp-2ACh] BYREF
  char s[132]; // [sp+40h] [bp-28Ch] BYREF
  char v98; // [sp+C4h] [bp-208h] BYREF
  char v99; // [sp+C5h] [bp-207h]
  _BYTE v100[518]; // [sp+C6h] [bp-206h] BYREF

  if ( *(_DWORD *)(a1 + 52) != 4480 )
  {
    return (*(int (__fastcall **)(int))(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 68))(a1);
  }

  v2 = *(_DWORD **)(a1 + 88);
  v3 = *(_DWORD *)(*(_DWORD *)(a1 + 60) + 4);
  v4 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 60);
  v5 = *(_DWORD *)(v2[209] + 12);
  v6 = v3 + v4;
  if ( (v5 & 1) == 0 )
  {
    if ( (v5 & 0xE) != 0 )
    {
      v35 = *(_DWORD *)(*(_DWORD *)(a1 + 192) + 152);
      if ( v35 )
      {
        v36 = *(_DWORD *)(v35 + 240);
        if ( !v36 )
        {
          v73 = *(_DWORD *)(v35 + 4);
          if ( v73 < 0
            || (pubkey = X509_get_pubkey(*(_DWORD *)(v35 + 28 * v73 + 12))) == 0
            || (v36 = EVP_PKEY_get1_DH(), EVP_PKEY_free(pubkey), !v36) )
          {
            ERR_put_error(20, 340, 68, "s3_clnt.c", 2417);
            goto LABEL_x6FA8;
          }

          v2 = *(_DWORD **)(a1 + 88);
        }

        if ( (*v2 & 0x10) != 0 )
        {
          if ( !*(_DWORD *)(**(_DWORD **)(a1 + 152) + 4) || (v37 = EVP_PKEY_get1_DH()) == 0 )
          {
            ERR_put_error(20, 152, 68, "s3_clnt.c", 2680);
            goto LABEL_x6FA8;
          }
        }
        else
        {
          v37 = DHparams_dup(v36);
          if ( !v37 )
          {
            v91 = nullptr;
            ERR_put_error(20, 152, 5, "s3_clnt.c", 2686);
            goto LABEL_x6FAC;
          }

          if ( !DH_generate_key() )
          {
            ERR_put_error(20, 152, 5, "s3_clnt.c", 2690);
            v91 = nullptr;
            DH_free(v37);
            goto LABEL_x6FAC;
          }
        }

        v38 = DH_compute_key(v3 + v4, *(_DWORD *)(v36 + 20), v37);
        if ( !*(_DWORD *)(v35 + 240) )
        {
          DH_free(v36);
        }

        if ( v38 > 0 )
        {
          v39 = *(_DWORD *)(a1 + 192);
          *(_DWORD *)(v39 + 16) = (*(int (__fastcall **)(int, int, int, signed int))(*(_DWORD *)(*(_DWORD *)(a1 + 8)
                                                                                               + 100)
                                                                                   + 12))(
                                    a1,
                                    v39 + 20,
                                    v3 + v4,
                                    v38);
          memset((void *)(v3 + v4), 0, v38);
          if ( (**(_DWORD **)(a1 + 88) & 0x10) != 0 )
          {
            v12 = 0;
          }
          else
          {
            v62 = BN_num_bits(*(_DWORD *)(v37 + 20));
            v63 = v62 + 14;
            v64 = v62 + 7;
            if ( v64 >= 0 )
            {
              v63 = v64;
            }

            v65 = v63 >> 11;
            v66 = v63 >> 3;
            *(_BYTE *)(v3 + v4) = v65;
            v12 = v66 + 2;
            *(_BYTE *)(v6 + 1) = v66;
            BN_bn2bin(*(_DWORD *)(v37 + 20), v6 + 2);
          }

          DH_free(v37);
          goto LABEL_x6D02;
        }

        ERR_put_error(20, 152, 5, "s3_clnt.c", 2706);
        DH_free(v37);
        v91 = nullptr;
        goto LABEL_x6FAC;
      }

      ssl3_send_alert(a1, 2, 10);
      v87 = 2660;
      goto LABEL_x74F0;
    }

    if ( (v5 & 0xE0) != 0 )
    {
      v15 = *(_DWORD *)(*(_DWORD *)(a1 + 192) + 152);
      if ( v15 )
      {
        v16 = *(_DWORD *)(v15 + 244);
        if ( v16 )
        {
          v91 = nullptr;
        }
        else
        {
          v72 = (_DWORD *)X509_get_pubkey(*(_DWORD *)(v15 + 152));
          v91 = v72;
          if ( !v72 || *v72 != 408 || (v16 = v72[5]) == 0 )
          {
            v85 = 2787;
            goto LABEL_x725E;
          }
        }

        v17 = EC_KEY_get0_group(v16);
        v18 = EC_KEY_get0_public_key(v16);
        v19 = v17 == 0;
        if ( v17 )
        {
          v19 = v18 == 0;
        }

        v20 = v18;
        if ( !v19 )
        {
          v21 = EC_KEY_new();
          v22 = v21;
          if ( !v21 )
          {
            ERR_put_error(20, 152, 65, "s3_clnt.c", 2805);
            goto LABEL_x6FAC;
          }

          if ( !EC_KEY_set_group(v21, v17) )
          {
            ERR_put_error(20, 152, 16, "s3_clnt.c", 2810);
            goto LABEL_x72FC;
          }

          key = EC_KEY_generate_key(v22);
          v24 = 2834;
          if ( !key )
          {
LABEL_x72EE:
            ERR_put_error(20, 152, 43, "s3_clnt.c", v24);

LABEL_x72FC:
            BN_CTX_free(nullptr);

LABEL_x7302:
            EC_KEY_free(v22);
            goto LABEL_x6FB2;
          }

          degree = EC_GROUP_get_degree(v17);
          if ( degree <= 0 )
          {
            v24 = 2846;
            goto LABEL_x72EE;
          }

          v26 = ECDH_compute_key(v3 + v4, (degree + 7) >> 3, v20, v22, 0);
          n = v26;
          if ( v26 <= 0 )
          {
            v24 = 2852;
            goto LABEL_x72EE;
          }

          v27 = *(_DWORD *)(a1 + 192);
          *(_DWORD *)(v27 + 16) = (*(int (__fastcall **)(int, int, int, int))(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 12))(
                                    a1,
                                    v27 + 20,
                                    v3 + v4,
                                    v26);
          memset((void *)(v3 + v4), 0, n);
          v28 = EC_KEY_get0_public_key(v22);
          v29 = EC_POINT_point2oct(v17, v28, 4, 0, 0, 0);
          v30 = (void *)CRYPTO_malloc(v29, "s3_clnt.c", 2880);
          v31 = BN_CTX_new();
          v32 = v30 == nullptr;
          if ( v30 )
          {
            v32 = v31 == 0;
          }

          na = (void *)v31;
          if ( v32 )
          {
            ERR_put_error(20, 152, 65, "s3_clnt.c", 2884);
            BN_CTX_free(na);
            if ( v30 )
            {
              CRYPTO_free(v30);
            }

            goto LABEL_x7302;
          }

          v33 = EC_KEY_get0_public_key(v22);
          v34 = EC_POINT_point2oct(v17, v33, 4, v30, v29, na);
          *(_BYTE *)(v3 + v4) = v34;
          v12 = v34 + 1;
          memcpy((void *)(v6 + 1), v30, v34);
          BN_CTX_free(na);
          CRYPTO_free(v30);
          EC_KEY_free(v22);
          EVP_PKEY_free(v91);

LABEL_x6D02:
          (*(void (__fastcall **)(int, int, signed int))(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 64))(a1, 16, v12);
          *(_DWORD *)(a1 + 52) = 4481;
          return (*(int (__fastcall **)(int))(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 68))(a1);
        }

        v85 = 2799;

LABEL_x725E:
        ERR_put_error(20, 152, 68, "s3_clnt.c", v85);
        goto LABEL_x6FAC;
      }

      ssl3_send_alert(a1, 2, 10);
      v87 = 2744;

LABEL_x74F0:
      v91 = nullptr;
      ERR_put_error(20, 152, 244, "s3_clnt.c", v87);
      goto LABEL_x6FAC;
    }

    if ( (v5 & 0x200) != 0 )
    {
      v50 = *(_DWORD *)(*(_DWORD *)(a1 + 192) + 152);
      v51 = *(_DWORD *)(v50 + 208);
      if ( v51 || (v51 = *(_DWORD *)(v50 + 180)) != 0 )
      {
        v92 = X509_get_pubkey(v51);
        v52 = (void *)EVP_PKEY_CTX_new(v92, 0);
        EVP_PKEY_encrypt_init();
        if ( RAND_bytes(v96, 32) <= 0 )
        {
          EVP_PKEY_CTX_free(v52);
        }
        else
        {
          if ( *(_DWORD *)(*(_DWORD *)(a1 + 88) + 856) )
          {
            if ( *(_DWORD *)(**(_DWORD **)(a1 + 152) + 4) )
            {
              v53 = EVP_PKEY_derive_set_peer(v52);
              if ( v53 <= 0 )
              {
                ERR_clear_error(v53);
              }
            }
          }

          v54 = EVP_MD_CTX_create();
          v55 = OBJ_nid2sn(809);
          digestbyname = EVP_get_digestbyname(v55);
          EVP_DigestInit(v54, digestbyname);
          EVP_DigestUpdate(v54, *(_DWORD *)(a1 + 88) + 192, 32);
          EVP_DigestUpdate(v54, *(_DWORD *)(a1 + 88) + 160, 32);
          EVP_DigestFinal_ex(v54, s, v95);
          EVP_MD_CTX_destroy(v54);
          if ( EVP_PKEY_CTX_ctrl(v52, -1, 256, 8, 8, s) >= 0 )
          {
            *(_BYTE *)(v3 + v4) = 48;
            v94 = 255;
            if ( EVP_PKEY_encrypt(v52, &v98, &v94, v96, 32) >= 0 )
            {
              if ( v94 <= 127 )
              {
                *(_BYTE *)(v6 + 1) = v94;
                v58 = (void *)(v6 + 2);
                v59 = v94;
                v12 = v94 + 2;
              }
              else
              {
                v58 = (void *)(v6 + 3);
                *(_BYTE *)(v6 + 1) = -127;
                *(_BYTE *)(v6 + 2) = v94;
                v59 = v94;
                v12 = v94 + 3;
              }

              memcpy(v58, &v98, v59);
              if ( EVP_PKEY_CTX_ctrl(v52, -1, -1, 2, 2, 0) > 0 )
              {
                **(_DWORD **)(a1 + 88) |= 16u;
              }

              EVP_PKEY_CTX_free(v52);
              v60 = *(_DWORD *)(a1 + 192);
              *(_DWORD *)(v60 + 16) = (*(int (__fastcall **)(int, int, _BYTE *, int))(*(_DWORD *)(*(_DWORD *)(a1 + 8)
                                                                                                + 100)
                                                                                    + 12))(
                                        a1,
                                        v60 + 20,
                                        v96,
                                        32);
              EVP_PKEY_free(v92);
              goto LABEL_x6D02;
            }

            v57 = 2998;
          }
          else
          {
            v57 = 2986;
          }

          ERR_put_error(20, 152, 274, "s3_clnt.c", v57);
        }
      }
      else
      {
        ERR_put_error(20, 152, 330, "s3_clnt.c", 2935);
      }

      goto LABEL_x6FA8;
    }

    if ( (v5 & 0x400) != 0 )
    {
      if ( *(_DWORD *)(a1 + 440) )
      {
        v40 = BN_num_bits(*(_DWORD *)(a1 + 440));
        v41 = v40 + 14;
        v42 = v40 + 7;
        if ( v42 >= 0 )
        {
          v41 = v42;
        }

        v43 = v41 >> 11;
        v44 = v41 >> 3;
        *(_BYTE *)(v3 + v4) = v43;
        v12 = v44 + 2;
        *(_BYTE *)(v6 + 1) = v44;
        BN_bn2bin(*(_DWORD *)(a1 + 440), v6 + 2);
        v45 = *(_DWORD *)(a1 + 192);
        v46 = *(void **)(v45 + 240);
        if ( v46 )
        {
          CRYPTO_free(v46);
          v45 = *(_DWORD *)(a1 + 192);
        }

        v47 = BUF_strdup(*(_DWORD *)(a1 + 420));
        v48 = *(_DWORD *)(a1 + 192);
        *(_DWORD *)(v45 + 240) = v47;
        if ( !*(_DWORD *)(v48 + 240) )
        {
          v91 = nullptr;
          ERR_put_error(20, 152, 65, "s3_clnt.c", 3044);
          goto LABEL_x6FAC;
        }

        client_master_secret = SRP_generate_client_master_secret(a1, v48 + 20);
        *(_DWORD *)(v48 + 16) = client_master_secret;
        if ( client_master_secret < 0 )
        {
          ERR_put_error(20, 152, 68, "s3_clnt.c", 3053);
          goto LABEL_x6FA8;
        }

        goto LABEL_x6D02;
      }

      v88 = 3036;

LABEL_x750E:
      v91 = nullptr;
      ERR_put_error(20, 152, 68, "s3_clnt.c", v88);
      goto LABEL_x6FAC;
    }

    if ( (v5 & 0x100) == 0 )
    {
      ssl3_send_alert(a1, 2, 40);
      v88 = 3150;
      goto LABEL_x750E;
    }

    v67 = *(int (__fastcall **)(int, _DWORD, char *, int, char *, int))(a1 + 220);
    if ( !v67 )
    {
      ERR_put_error(20, 152, 224, "s3_clnt.c", 3075);
      goto LABEL_x6FA8;
    }

    memset(s, 0, 130u);
    v68 = v67(a1, *(_DWORD *)(*(_DWORD *)(a1 + 228) + 332), s, 129, &v98, 516);
    v69 = v68;
    if ( v68 <= 256 )
    {
      if ( !v68 )
      {
        ERR_put_error(20, 152, 223, "s3_clnt.c", 3090);
        goto LABEL_x7210;
      }

      s[129] = 0;
      v71 = strlen(s);
      if ( v71 <= 128 )
      {
        v93 = 2 * v69 + 4;
        memmove(&v98 + v69 + 4, &v98, v69);
        v98 = BYTE1(v69);
        v99 = v69;
        memset(v100, 0, v69);
        v76 = *(_DWORD *)(a1 + 192);
        v77 = &v100[v69];
        *v77 = BYTE1(v69);
        v77[1] = v69;
        v78 = *(void **)(v76 + 140);
        if ( v78 )
        {
          CRYPTO_free(v78);
          v76 = *(_DWORD *)(a1 + 192);
        }

        v79 = BUF_strdup(*(_DWORD *)(*(_DWORD *)(a1 + 228) + 332));
        v80 = *(_DWORD *)(a1 + 228);
        *(_DWORD *)(v76 + 140) = v79;
        v81 = *(_DWORD *)(a1 + 192);
        if ( *(_DWORD *)(v80 + 332) && !*(_DWORD *)(v81 + 140) )
        {
          v86 = 3116;
        }
        else
        {
          v82 = *(void **)(v81 + 144);
          if ( v82 )
          {
            CRYPTO_free(v82);
            v81 = *(_DWORD *)(a1 + 192);
          }

          v83 = BUF_strdup(s);
          v84 = *(_DWORD *)(a1 + 192);
          *(_DWORD *)(v81 + 144) = v83;
          if ( *(_DWORD *)(v84 + 144) )
          {
            v12 = v71 + 2;
            *(_DWORD *)(v84 + 16) = (*(int (__fastcall **)(int, int, char *, int))(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100)
                                                                                 + 12))(
                                      a1,
                                      v84 + 20,
                                      &v98,
                                      v93);
            *(_BYTE *)(v3 + v4) = 0;
            *(_BYTE *)(v6 + 1) = v71;
            memcpy((void *)(v6 + 2), s, v71);
            OPENSSL_cleanse((int)s, 130u);
            OPENSSL_cleanse((int)&v98, 516u);
            goto LABEL_x6D02;
          }

          v86 = 3125;
        }

        ERR_put_error(20, 152, 65, "s3_clnt.c", v86);

LABEL_x7210:
        OPENSSL_cleanse((int)s, 130u);
        OPENSSL_cleanse((int)&v98, 516u);
        ssl3_send_alert(a1, 2, 40);
        goto LABEL_x6FA8;
      }

      v70 = 3097;
    }
    else
    {
      v70 = 3086;
    }

    ERR_put_error(20, 152, 68, "s3_clnt.c", v70);
    goto LABEL_x7210;
  }

  v7 = *(_DWORD *)(*(_DWORD *)(a1 + 192) + 152);
  if ( v7 )
  {
    v8 = *(_DWORD *)(v7 + 236);
    if ( v8 )
    {
      goto LABEL_x6C76;
    }

    v61 = (_DWORD *)X509_get_pubkey(*(_DWORD *)(v7 + 12));
    if ( v61 )
    {
      if ( *v61 == 6 )
      {
        v8 = v61[5];
        if ( v8 )
        {
          EVP_PKEY_free(v61);

LABEL_x6C76:
          v9 = *(_DWORD *)(a1 + 272);
          v98 = BYTE1(v9);
          v99 = v9;
          if ( RAND_bytes(v100, 46) > 0 )
          {
            v10 = *(_DWORD *)a1;
            *(_DWORD *)(*(_DWORD *)(a1 + 192) + 16) = 48;
            if ( v10 <= 768 )
            {
              v11 = v3 + v4;
            }
            else
            {
              v11 = v6 + 2;
            }

            v12 = RSA_public_encrypt(48, &v98, v11, v8, 1);
            if ( v12 > 0 )
            {
              if ( *(int *)a1 > 768 )
              {
                *(_BYTE *)(v3 + v4) = BYTE1(v12);
                *(_BYTE *)(v6 + 1) = v12;
                v12 += 2;
              }

              v13 = *(_DWORD *)(a1 + 192);
              *(_DWORD *)(v13 + 16) = (*(int (__fastcall **)(int, int, char *, int))(*(_DWORD *)(*(_DWORD *)(a1 + 8)
                                                                                               + 100)
                                                                                   + 12))(
                                        a1,
                                        v13 + 20,
                                        &v98,
                                        48);
              OPENSSL_cleanse((int)&v98, 48u);
              goto LABEL_x6D02;
            }

            ERR_put_error(20, 152, 119, "s3_clnt.c", 2503);
          }

          goto LABEL_x6FA8;
        }
      }
    }

    v75 = 2475;
  }
  else
  {
    v75 = 2461;
  }

  ERR_put_error(20, 152, 68, "s3_clnt.c", v75);

LABEL_x6FA8:
  v91 = nullptr;

LABEL_x6FAC:
  BN_CTX_free(nullptr);

LABEL_x6FB2:
  EVP_PKEY_free(v91);
  *(_DWORD *)(a1 + 52) = 5;
  return -1;
}
