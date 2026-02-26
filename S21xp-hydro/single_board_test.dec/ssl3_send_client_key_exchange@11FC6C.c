int __fastcall ssl3_send_client_key_exchange(int a1)
{
  _DWORD *v2; // r2
  int v3; // r6
  int v4; // r5
  int v5; // r3
  int v6; // r4
  int v7; // r1
  int v8; // r3
  int v9; // r7
  int v10; // r3
  int v11; // r3
  int v12; // r2
  signed int v13; // r8
  int v14; // r4
  int v16; // r1
  int v17; // r7
  int v18; // r8
  int v19; // r7
  int v20; // r0
  bool v21; // zf
  int v22; // r10
  int v23; // r0
  int v24; // r9
  int key; // r0
  int v26; // r3
  int degree; // r0
  int v28; // r0
  int v29; // r10
  int v30; // r0
  int v31; // r8
  void *v32; // r10
  int v33; // r0
  bool v34; // zf
  int v35; // r1
  size_t v36; // r0
  int v37; // r7
  int v38; // r8
  int v39; // r9
  signed int v40; // r10
  int v41; // r7
  int v42; // r1
  int v43; // r0
  int v44; // r3
  int v45; // r0
  int v46; // r2
  int v47; // r3
  int v48; // r5
  void *v49; // r0
  int v50; // r0
  int v51; // r4
  int client_master_secret; // r0
  int v53; // r3
  int v54; // r0
  void *v55; // r10
  int v56; // r0
  int v57; // r7
  int v58; // r0
  int digestbyname; // r0
  int v60; // r1
  int v61; // r3
  void *v62; // r0
  size_t v63; // r2
  int v64; // r4
  _DWORD *v65; // r0
  int v66; // r0
  int v67; // r3
  int v68; // r0
  int v69; // r2
  int v70; // r3
  int (__fastcall *v71)(int, _DWORD, char *, int, char *, int); // r7
  unsigned int v72; // r0
  size_t v73; // r8
  int v74; // r3
  size_t v75; // r10
  _DWORD *v76; // r0
  int v77; // r3
  int pubkey; // r9
  int v79; // r3
  int v80; // r7
  _BYTE *v81; // r2
  void *v82; // r0
  int v83; // r0
  int v84; // r3
  int v85; // r7
  void *v86; // r0
  int v87; // r0
  int v88; // r12
  int v89; // r3
  int v90; // r3
  int v91; // r3
  int v92; // r3
  size_t n; // [sp+Ch] [bp-2C0h]
  void *na; // [sp+Ch] [bp-2C0h]
  _DWORD *v95; // [sp+10h] [bp-2BCh]
  int v96; // [sp+10h] [bp-2BCh]
  int v97; // [sp+14h] [bp-2B8h]
  size_t v98; // [sp+18h] [bp-2B4h] BYREF
  _BYTE v99[4]; // [sp+1Ch] [bp-2B0h] BYREF
  _BYTE v100[32]; // [sp+20h] [bp-2ACh] BYREF
  char s[132]; // [sp+40h] [bp-28Ch] BYREF
  char v102; // [sp+C4h] [bp-208h] BYREF
  char v103; // [sp+C5h] [bp-207h]
  _BYTE v104[518]; // [sp+C6h] [bp-206h] BYREF

  if ( *(_DWORD *)(a1 + 52) != 4480 )
  {
    return (*(int (__fastcall **)(int))(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 68))(a1);
  }

  v2 = *(_DWORD **)(a1 + 88);
  v3 = *(_DWORD *)(*(_DWORD *)(a1 + 60) + 4);
  v4 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 60);
  v5 = *(_DWORD *)(v2[209] + 12);
  v6 = v3 + v4;
  v7 = v5 << 31;
  if ( (v5 & 1) == 0 )
  {
    v16 = *(_DWORD *)(v2[209] + 12) & 0xE;
    if ( (v5 & 0xE) != 0 )
    {
      v37 = *(_DWORD *)(*(_DWORD *)(a1 + 192) + 152);
      if ( v37 )
      {
        v38 = *(_DWORD *)(v37 + 240);
        if ( !v38 )
        {
          v77 = *(_DWORD *)(v37 + 4);
          if ( v77 < 0
            || (pubkey = X509_get_pubkey(*(_DWORD *)(v37 + 28 * v77 + 12), v16)) == 0
            || (v38 = EVP_PKEY_get1_DH(), EVP_PKEY_free(pubkey), !v38) )
          {
            ERR_put_error(20, 340, 68, "s3_clnt.c", 2417);
            goto LABEL_x1FFE0;
          }

          v2 = *(_DWORD **)(a1 + 88);
        }

        if ( (*v2 & 0x10) != 0 )
        {
          if ( !*(_DWORD *)(**(_DWORD **)(a1 + 152) + 4) || (v39 = EVP_PKEY_get1_DH()) == 0 )
          {
            ERR_put_error(20, 152, 68, "s3_clnt.c", 2680);
            goto LABEL_x1FFE0;
          }
        }
        else
        {
          v39 = DHparams_dup(v38);
          if ( !v39 )
          {
            v95 = nullptr;
            ERR_put_error(20, 152, 5, "s3_clnt.c", 2686);
            goto LABEL_x1FFE4;
          }

          if ( !DH_generate_key() )
          {
            ERR_put_error(20, 152, 5, "s3_clnt.c", 2690);
            v95 = nullptr;
            DH_free(v39);
            goto LABEL_x1FFE4;
          }
        }

        v40 = DH_compute_key(v3 + v4, *(_DWORD *)(v38 + 20), v39);
        if ( !*(_DWORD *)(v37 + 240) )
        {
          DH_free(v38);
        }

        if ( v40 > 0 )
        {
          v41 = *(_DWORD *)(a1 + 192);
          *(_DWORD *)(v41 + 16) = (*(int (__fastcall **)(int, int, int, signed int))(*(_DWORD *)(*(_DWORD *)(a1 + 8)
                                                                                               + 100)
                                                                                   + 12))(
                                    a1,
                                    v41 + 20,
                                    v3 + v4,
                                    v40);
          memset((void *)(v3 + v4), 0, v40);
          if ( (**(_DWORD **)(a1 + 88) & 0x10) != 0 )
          {
            v13 = 0;
          }
          else
          {
            v66 = BN_num_bits(*(_DWORD *)(v39 + 20));
            v67 = v66 + 14;
            v68 = v66 + 7;
            if ( v68 >= 0 )
            {
              v67 = v68;
            }

            v69 = v67 >> 11;
            v70 = v67 >> 3;
            *(_BYTE *)(v3 + v4) = v69;
            v13 = v70 + 2;
            *(_BYTE *)(v6 + 1) = v70;
            BN_bn2bin(*(_DWORD *)(v39 + 20), v6 + 2);
          }

          DH_free(v39);
          goto LABEL_x1FD3A;
        }

        ERR_put_error(20, 152, 5, "s3_clnt.c", 2706);
        DH_free(v39);
        v95 = nullptr;
        goto LABEL_x1FFE4;
      }

      ssl3_send_alert(a1, 2, 10);
      v91 = 2660;
      goto LABEL_x20528;
    }

    if ( (v5 & 0xE0) != 0 )
    {
      v17 = *(_DWORD *)(*(_DWORD *)(a1 + 192) + 152);
      if ( v17 )
      {
        v18 = *(_DWORD *)(v17 + 244);
        if ( v18 )
        {
          v95 = nullptr;
        }
        else
        {
          v76 = (_DWORD *)X509_get_pubkey(*(_DWORD *)(v17 + 152), 0);
          v95 = v76;
          if ( !v76 || *v76 != 408 || (v18 = v76[5]) == 0 )
          {
            v89 = 2787;
            goto LABEL_x20296;
          }
        }

        v19 = EC_KEY_get0_group(v18, v16, v2);
        v20 = EC_KEY_get0_public_key(v18);
        v21 = v19 == 0;
        if ( v19 )
        {
          v21 = v20 == 0;
        }

        v22 = v20;
        if ( !v21 )
        {
          v23 = EC_KEY_new();
          v24 = v23;
          if ( !v23 )
          {
            ERR_put_error(20, 152, 65, "s3_clnt.c", 2805);
            goto LABEL_x1FFE4;
          }

          if ( !EC_KEY_set_group(v23, v19) )
          {
            ERR_put_error(20, 152, 16, "s3_clnt.c", 2810);
            goto LABEL_x20334;
          }

          key = EC_KEY_generate_key(v24);
          v26 = 2834;
          if ( !key )
          {
LABEL_x20326:
            ERR_put_error(20, 152, 43, "s3_clnt.c", v26);

LABEL_x20334:
            BN_CTX_free(nullptr);

LABEL_x2033A:
            EC_KEY_free(v24);
            goto LABEL_x1FFEA;
          }

          degree = EC_GROUP_get_degree(v19);
          if ( degree <= 0 )
          {
            v26 = 2846;
            goto LABEL_x20326;
          }

          v28 = ECDH_compute_key(v3 + v4, (degree + 7) >> 3, v22, v24, 0);
          n = v28;
          if ( v28 <= 0 )
          {
            v26 = 2852;
            goto LABEL_x20326;
          }

          v29 = *(_DWORD *)(a1 + 192);
          *(_DWORD *)(v29 + 16) = (*(int (__fastcall **)(int, int, int, int))(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 12))(
                                    a1,
                                    v29 + 20,
                                    v3 + v4,
                                    v28);
          memset((void *)(v3 + v4), 0, n);
          v30 = EC_KEY_get0_public_key(v24);
          v31 = EC_POINT_point2oct(v19, v30, 4, 0, 0, 0);
          v32 = (void *)CRYPTO_malloc(v31, "s3_clnt.c", 2880);
          v33 = BN_CTX_new();
          v34 = v32 == nullptr;
          if ( v32 )
          {
            v34 = v33 == 0;
          }

          na = (void *)v33;
          if ( v34 )
          {
            ERR_put_error(20, 152, 65, "s3_clnt.c", 2884);
            BN_CTX_free(na);
            if ( v32 )
            {
              CRYPTO_free(v32);
            }

            goto LABEL_x2033A;
          }

          v35 = EC_KEY_get0_public_key(v24);
          v36 = EC_POINT_point2oct(v19, v35, 4, v32, v31, na);
          *(_BYTE *)(v3 + v4) = v36;
          v13 = v36 + 1;
          memcpy((void *)(v6 + 1), v32, v36);
          BN_CTX_free(na);
          CRYPTO_free(v32);
          EC_KEY_free(v24);
          EVP_PKEY_free(v95);

LABEL_x1FD3A:
          (*(void (__fastcall **)(int, int, signed int))(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 64))(a1, 16, v13);
          *(_DWORD *)(a1 + 52) = 4481;
          return (*(int (__fastcall **)(int))(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 68))(a1);
        }

        v89 = 2799;

LABEL_x20296:
        ERR_put_error(20, 152, 68, "s3_clnt.c", v89);
        goto LABEL_x1FFE4;
      }

      ssl3_send_alert(a1, 2, 10);
      v91 = 2744;

LABEL_x20528:
      v95 = nullptr;
      ERR_put_error(20, 152, 244, "s3_clnt.c", v91);
      goto LABEL_x1FFE4;
    }

    v42 = v5 << 22;
    if ( (v5 & 0x200) != 0 )
    {
      v53 = *(_DWORD *)(*(_DWORD *)(a1 + 192) + 152);
      v54 = *(_DWORD *)(v53 + 208);
      if ( v54 || (v54 = *(_DWORD *)(v53 + 180)) != 0 )
      {
        v96 = X509_get_pubkey(v54, v42);
        v55 = (void *)EVP_PKEY_CTX_new(v96, 0);
        EVP_PKEY_encrypt_init();
        v56 = RAND_bytes(v100, 32);
        if ( v56 <= 0 )
        {
          EVP_PKEY_CTX_free(v55);
        }
        else
        {
          if ( *(_DWORD *)(*(_DWORD *)(a1 + 88) + 856) )
          {
            if ( *(_DWORD *)(**(_DWORD **)(a1 + 152) + 4) )
            {
              v56 = EVP_PKEY_derive_set_peer(v55);
              if ( v56 <= 0 )
              {
                v56 = ERR_clear_error(v56);
              }
            }
          }

          v57 = EVP_MD_CTX_create(v56);
          v58 = OBJ_nid2sn(809);
          digestbyname = EVP_get_digestbyname(v58);
          EVP_DigestInit(v57, digestbyname);
          EVP_DigestUpdate(v57, *(_DWORD *)(a1 + 88) + 192, 32);
          EVP_DigestUpdate(v57, *(_DWORD *)(a1 + 88) + 160, 32);
          EVP_DigestFinal_ex(v57, s, v99);
          EVP_MD_CTX_destroy(v57, v60);
          if ( EVP_PKEY_CTX_ctrl(v55, -1, 256, 8, 8, s) >= 0 )
          {
            *(_BYTE *)(v3 + v4) = 48;
            v98 = 255;
            if ( EVP_PKEY_encrypt(v55, &v102, &v98, v100, 32) >= 0 )
            {
              if ( v98 <= 127 )
              {
                *(_BYTE *)(v6 + 1) = v98;
                v62 = (void *)(v6 + 2);
                v63 = v98;
                v13 = v98 + 2;
              }
              else
              {
                v62 = (void *)(v6 + 3);
                *(_BYTE *)(v6 + 1) = -127;
                *(_BYTE *)(v6 + 2) = v98;
                v63 = v98;
                v13 = v98 + 3;
              }

              memcpy(v62, &v102, v63);
              if ( EVP_PKEY_CTX_ctrl(v55, -1, -1, 2, 2, 0) > 0 )
              {
                **(_DWORD **)(a1 + 88) |= 16u;
              }

              EVP_PKEY_CTX_free(v55);
              v64 = *(_DWORD *)(a1 + 192);
              *(_DWORD *)(v64 + 16) = (*(int (__fastcall **)(int, int, _BYTE *, int))(*(_DWORD *)(*(_DWORD *)(a1 + 8)
                                                                                                + 100)
                                                                                    + 12))(
                                        a1,
                                        v64 + 20,
                                        v100,
                                        32);
              EVP_PKEY_free(v96);
              goto LABEL_x1FD3A;
            }

            v61 = 2998;
          }
          else
          {
            v61 = 2986;
          }

          ERR_put_error(20, 152, 274, "s3_clnt.c", v61);
        }
      }
      else
      {
        ERR_put_error(20, 152, 330, "s3_clnt.c", 2935);
      }

      goto LABEL_x1FFE0;
    }

    if ( (v5 & 0x400) != 0 )
    {
      if ( *(_DWORD *)(a1 + 440) )
      {
        v43 = BN_num_bits(*(_DWORD *)(a1 + 440));
        v44 = v43 + 14;
        v45 = v43 + 7;
        if ( v45 >= 0 )
        {
          v44 = v45;
        }

        v46 = v44 >> 11;
        v47 = v44 >> 3;
        *(_BYTE *)(v3 + v4) = v46;
        v13 = v47 + 2;
        *(_BYTE *)(v6 + 1) = v47;
        BN_bn2bin(*(_DWORD *)(a1 + 440), v6 + 2);
        v48 = *(_DWORD *)(a1 + 192);
        v49 = *(void **)(v48 + 240);
        if ( v49 )
        {
          CRYPTO_free(v49);
          v48 = *(_DWORD *)(a1 + 192);
        }

        v50 = BUF_strdup(*(_DWORD *)(a1 + 420));
        v51 = *(_DWORD *)(a1 + 192);
        *(_DWORD *)(v48 + 240) = v50;
        if ( !*(_DWORD *)(v51 + 240) )
        {
          v95 = nullptr;
          ERR_put_error(20, 152, 65, "s3_clnt.c", 3044);
          goto LABEL_x1FFE4;
        }

        client_master_secret = SRP_generate_client_master_secret((_DWORD *)a1, v51 + 20);
        *(_DWORD *)(v51 + 16) = client_master_secret;
        if ( client_master_secret < 0 )
        {
          ERR_put_error(20, 152, 68, "s3_clnt.c", 3053);
          goto LABEL_x1FFE0;
        }

        goto LABEL_x1FD3A;
      }

      v92 = 3036;

LABEL_x20546:
      v95 = nullptr;
      ERR_put_error(20, 152, 68, "s3_clnt.c", v92);
      goto LABEL_x1FFE4;
    }

    if ( (v5 & 0x100) == 0 )
    {
      ssl3_send_alert(a1, 2, 40);
      v92 = 3150;
      goto LABEL_x20546;
    }

    v71 = *(int (__fastcall **)(int, _DWORD, char *, int, char *, int))(a1 + 220);
    if ( !v71 )
    {
      ERR_put_error(20, 152, 224, "s3_clnt.c", 3075);
      goto LABEL_x1FFE0;
    }

    memset(s, 0, 130u);
    v72 = v71(a1, *(_DWORD *)(*(_DWORD *)(a1 + 228) + 332), s, 129, &v102, 516);
    v73 = v72;
    if ( v72 <= 256 )
    {
      if ( !v72 )
      {
        ERR_put_error(20, 152, 223, "s3_clnt.c", 3090);
        goto LABEL_x20248;
      }

      s[129] = 0;
      v75 = strlen(s);
      if ( v75 <= 128 )
      {
        v97 = 2 * v73 + 4;
        memmove(&v102 + v73 + 4, &v102, v73);
        v102 = BYTE1(v73);
        v103 = v73;
        memset(v104, 0, v73);
        v80 = *(_DWORD *)(a1 + 192);
        v81 = &v104[v73];
        *v81 = BYTE1(v73);
        v81[1] = v73;
        v82 = *(void **)(v80 + 140);
        if ( v82 )
        {
          CRYPTO_free(v82);
          v80 = *(_DWORD *)(a1 + 192);
        }

        v83 = BUF_strdup(*(_DWORD *)(*(_DWORD *)(a1 + 228) + 332));
        v84 = *(_DWORD *)(a1 + 228);
        *(_DWORD *)(v80 + 140) = v83;
        v85 = *(_DWORD *)(a1 + 192);
        if ( *(_DWORD *)(v84 + 332) && !*(_DWORD *)(v85 + 140) )
        {
          v90 = 3116;
        }
        else
        {
          v86 = *(void **)(v85 + 144);
          if ( v86 )
          {
            CRYPTO_free(v86);
            v85 = *(_DWORD *)(a1 + 192);
          }

          v87 = BUF_strdup(s);
          v88 = *(_DWORD *)(a1 + 192);
          *(_DWORD *)(v85 + 144) = v87;
          if ( *(_DWORD *)(v88 + 144) )
          {
            v13 = v75 + 2;
            *(_DWORD *)(v88 + 16) = (*(int (__fastcall **)(int, int, char *, int))(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100)
                                                                                 + 12))(
                                      a1,
                                      v88 + 20,
                                      &v102,
                                      v97);
            *(_BYTE *)(v3 + v4) = 0;
            *(_BYTE *)(v6 + 1) = v75;
            memcpy((void *)(v6 + 2), s, v75);
            OPENSSL_cleanse((int)s, 130u);
            OPENSSL_cleanse((int)&v102, 516u);
            goto LABEL_x1FD3A;
          }

          v90 = 3125;
        }

        ERR_put_error(20, 152, 65, "s3_clnt.c", v90);

LABEL_x20248:
        OPENSSL_cleanse((int)s, 130u);
        OPENSSL_cleanse((int)&v102, 516u);
        ssl3_send_alert(a1, 2, 40);
        goto LABEL_x1FFE0;
      }

      v74 = 3097;
    }
    else
    {
      v74 = 3086;
    }

    ERR_put_error(20, 152, 68, "s3_clnt.c", v74);
    goto LABEL_x20248;
  }

  v8 = *(_DWORD *)(*(_DWORD *)(a1 + 192) + 152);
  if ( v8 )
  {
    v9 = *(_DWORD *)(v8 + 236);
    if ( v9 )
    {
      goto LABEL_x1FCAE;
    }

    v65 = (_DWORD *)X509_get_pubkey(*(_DWORD *)(v8 + 12), v7);
    if ( v65 )
    {
      if ( *v65 == 6 )
      {
        v9 = v65[5];
        if ( v9 )
        {
          EVP_PKEY_free(v65);

LABEL_x1FCAE:
          v10 = *(_DWORD *)(a1 + 272);
          v102 = BYTE1(v10);
          v103 = v10;
          if ( RAND_bytes(v104, 46) > 0 )
          {
            v11 = *(_DWORD *)a1;
            *(_DWORD *)(*(_DWORD *)(a1 + 192) + 16) = 48;
            if ( v11 <= 768 )
            {
              v12 = v3 + v4;
            }
            else
            {
              v12 = v6 + 2;
            }

            v13 = RSA_public_encrypt(48, &v102, v12, v9, 1);
            if ( v13 > 0 )
            {
              if ( *(int *)a1 > 768 )
              {
                *(_BYTE *)(v3 + v4) = BYTE1(v13);
                *(_BYTE *)(v6 + 1) = v13;
                v13 += 2;
              }

              v14 = *(_DWORD *)(a1 + 192);
              *(_DWORD *)(v14 + 16) = (*(int (__fastcall **)(int, int, char *, int))(*(_DWORD *)(*(_DWORD *)(a1 + 8)
                                                                                               + 100)
                                                                                   + 12))(
                                        a1,
                                        v14 + 20,
                                        &v102,
                                        48);
              OPENSSL_cleanse((int)&v102, 48u);
              goto LABEL_x1FD3A;
            }

            ERR_put_error(20, 152, 119, "s3_clnt.c", 2503);
          }

          goto LABEL_x1FFE0;
        }
      }
    }

    v79 = 2475;
  }
  else
  {
    v79 = 2461;
  }

  ERR_put_error(20, 152, 68, "s3_clnt.c", v79);

LABEL_x1FFE0:
  v95 = nullptr;

LABEL_x1FFE4:
  BN_CTX_free(nullptr);

LABEL_x1FFEA:
  EVP_PKEY_free(v95);
  *(_DWORD *)(a1 + 52) = 5;
  return -1;
}
