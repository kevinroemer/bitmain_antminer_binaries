int __fastcall ssl3_get_client_key_exchange(int *a1)
{
  int v1; // r7
  int v3; // r5
  _DWORD *v4; // r3
  unsigned __int8 *v5; // r0
  int v6; // r6
  int v7; // r4
  _DWORD *v8; // r3
  int v9; // r4
  int v10; // r2
  int v11; // r3
  int v12; // r3
  int v13; // r4
  int v14; // r3
  int v15; // r6
  int v16; // r5
  int v17; // r2
  char v18; // r2
  int v19; // r4
  int v20; // r6
  int v22; // r2
  int v23; // r1
  int v24; // r1
  _DWORD *v25; // r4
  int v26; // r6
  int v27; // r3
  int v28; // r3
  int v29; // r3
  int v30; // r4
  signed int v31; // r4
  int v32; // r3
  int pubkey; // r0
  int v34; // r7
  int v35; // r2
  void *v36; // r4
  int v37; // r5
  int v38; // r4
  signed int v39; // r6
  int v40; // r0
  int v41; // r4
  int v42; // r0
  int v43; // r3
  void *v44; // r4
  int v45; // r1
  int v46; // r6
  int v47; // r0
  int v48; // r3
  int v49; // r4
  int v50; // r1
  int v51; // r1
  int v52; // r0
  int v53; // r5
  void *v54; // r0
  int v55; // r0
  int v56; // r4
  int server_master_secret; // r0
  int (__fastcall *v58)(int *, _BYTE *, _BYTE *, int); // r5
  size_t v59; // r4
  int v60; // r3
  int v61; // r0
  int v62; // r1
  int v63; // r2
  int v64; // r3
  int v65; // r6
  _DWORD *v66; // r3
  int v67; // r10
  int v68; // r7
  int v69; // r1
  int v70; // r1
  void *v71; // r9
  _DWORD *v72; // r0
  int v73; // r7
  int v74; // r0
  int degree; // r0
  int v76; // r3
  signed int v77; // r10
  int v78; // r4
  int v79; // r6
  bool v80; // zf
  int v81; // r3
  int v82; // r0
  int v83; // r2
  int v84; // r3
  int v85; // r10
  int v86; // r6
  void *v87; // r0
  int v88; // r0
  int v89; // r4
  void *v90; // r0
  int v91; // r0
  int v92; // r3
  int v93; // r4
  int v94; // r5
  int v95; // r4
  int v96; // r3
  int v97[2]; // [sp+8h] [bp-2A4h] BYREF
  int v98; // [sp+10h] [bp-29Ch] BYREF
  int v99; // [sp+14h] [bp-298h] BYREF
  int v100; // [sp+18h] [bp-294h] BYREF
  int v101; // [sp+1Ch] [bp-290h] BYREF
  _BYTE dest[132]; // [sp+20h] [bp-28Ch] BYREF
  _BYTE v103[2]; // [sp+A4h] [bp-208h] BYREF
  _BYTE v104[518]; // [sp+A6h] [bp-206h] BYREF

  v3 = (*(int (__fastcall **)(int *, int))(a1[2] + 48))(a1, 8592);
  if ( v97[1] )
  {
    v4 = (_DWORD *)a1[22];
    v5 = (unsigned __int8 *)a1[16];
    v6 = v4[209];
    v97[0] = (int)v5;
    v7 = *(_DWORD *)(v6 + 12);
    if ( (v7 & 1) != 0 )
    {
      if ( v4[220] )
      {
        v28 = a1[38];
        if ( !v28 || (v9 = *(_DWORD *)(v28 + 28)) == 0 )
        {
          ERR_put_error(20, 139, 173, "s3_srvr.c", 2178);
          v95 = 40;
          goto LABEL_x2FD22;
        }

LABEL_x2FB0A:
        if ( *a1 > 768 )
        {
          v10 = *v5;
          v11 = v5[1];
          v97[0] = (int)(v5 + 2);
          v12 = v11 | (v10 << 8);
          if ( v12 + 2 == v3 )
          {
            v3 = v12;
          }
          else
          {
            if ( (a1[64] & 0x100) == 0 )
            {
              ERR_put_error(20, 139, 234, "s3_srvr.c", 2201);
              v95 = 50;
              goto LABEL_x2FD22;
            }

            v97[0] = (int)v5;
          }
        }

        if ( v3 > 47 )
        {
          if ( RAND_pseudo_bytes(v103, 48) > 0 )
          {
            v13 = RSA_private_decrypt(v3, v97[0], v97[0], v9, 1);
            ERR_clear_error(v13);
            v14 = v97[0];
            v15 = *(unsigned __int8 *)v97[0];
            v16 = *(unsigned __int8 *)(v97[0] + 1);
            v17 = (unsigned __int8)((((v15 ^ (a1[68] >> 8)) - 1) & ~(v15 ^ (a1[68] >> 8))) >> 31)
                & (((((unsigned __int8)a1[68] ^ v16) - 1) & ~((unsigned __int8)a1[68] ^ v16)) >> 31);
            if ( (a1[64] & 0x800000) != 0 )
            {
              v17 |= (unsigned __int8)((((v15 ^ (*a1 >> 8)) - 1) & ~(v15 ^ (*a1 >> 8))) >> 31)
                   & ((((v16 ^ (unsigned __int8)*a1) - 1) & ~(v16 ^ (unsigned __int8)*a1)) >> 31);
            }

            v18 = v17 & ((((v13 ^ 0x30) - 1) & ~(v13 ^ 0x30)) >> 31);
            v19 = 0;
            while ( 1 )
            {
              *(_BYTE *)(v14 + v19) = v103[v19] & ~v18 | *(_BYTE *)(v14 + v19) & v18;
              if ( ++v19 == 48 )
              {
                break;
              }

              v14 = v97[0];
            }

            v20 = a1[48];
            v3 = 1;
            *(_DWORD *)(v20 + 16) = (*(int (__fastcall **)(int *, int, int, int))(*(_DWORD *)(a1[2] + 100) + 12))(
                                      a1,
                                      v20 + 20,
                                      v97[0],
                                      48);
            OPENSSL_cleanse(v97[0], 48u);
            return v3;
          }

          goto LABEL_x2FE36;
        }

        ERR_put_error(20, 139, 234, "s3_srvr.c", 2219);
        v95 = 51;

LABEL_x2FD22:
        v35 = v95;
        v36 = nullptr;
        ssl3_send_alert((int)a1, 2, v35);
        EVP_PKEY_free(0);
        EC_POINT_free(nullptr);

LABEL_x2FD3A:
        v3 = -1;
        BN_CTX_free(v36);
        a1[13] = 5;
        return v3;
      }

      v8 = *(_DWORD **)(a1[38] + 64);
      if ( v8 )
      {
        if ( *v8 == 6 )
        {
          v9 = v8[5];
          if ( v9 )
          {
            goto LABEL_x2FB0A;
          }
        }
      }

      v60 = 2188;

LABEL_x2FF5C:
      v95 = 40;
      ERR_put_error(20, 139, 168, "s3_srvr.c", v60);
      goto LABEL_x2FD22;
    }

    if ( (v7 & 0xE) != 0 )
    {
      if ( v3 <= 1 )
      {
        if ( (v7 & 8) != 0 )
        {
          ERR_put_error(20, 139, 148, "s3_srvr.c", 2316);
          v95 = 40;
          goto LABEL_x2FD22;
        }

        v24 = v3;
        if ( !v3 )
        {
          goto LABEL_x2FC46;
        }
      }
      else
      {
        v22 = v5[1];
        v23 = *v5;
        v5 += 2;
        v97[0] = (int)v5;
        v24 = v22 | (v23 << 8);
        if ( v3 == v24 + 2 )
        {
          goto LABEL_x2FC46;
        }
      }

      if ( (a1[64] & 0x80) == 0 )
      {
        ERR_put_error(20, 139, 148, "s3_srvr.c", 2324);
        goto LABEL_x2FE36;
      }

      v5 -= 2;
      v24 = v3;
      v97[0] = (int)v5;

LABEL_x2FC46:
      if ( (v7 & 2) != 0 )
      {
        v32 = 3;
      }
      else
      {
        v25 = (_DWORD *)(v7 & 4);
        if ( !v25 )
        {
          v26 = v4[210];
          if ( !v26 )
          {
            v27 = 2348;

LABEL_x2FD12:
            v95 = 40;
            ERR_put_error(20, 139, 171, "s3_srvr.c", v27);
            goto LABEL_x2FD22;
          }

LABEL_x2FCF0:
          if ( v3 )
          {
            v37 = 0;
            v38 = BN_bin2bn(v5, v24, 0);
          }
          else
          {
            pubkey = X509_get_pubkey(*(_DWORD *)(a1[48] + 156), v24);
            v34 = pubkey;
            if ( !pubkey || EVP_PKEY_cmp_parameters(pubkey, v25) != 1 || (v37 = EVP_PKEY_get1_DH(v34)) == 0 )
            {
              v27 = 2363;
              goto LABEL_x2FD12;
            }

            EVP_PKEY_free(v34);
            v38 = *(_DWORD *)(v37 + 20);
          }

          if ( v38 )
          {
            v39 = DH_compute_key(v97[0], v38, v26);
            if ( v39 > 0 )
            {
              DH_free(*(_DWORD *)(a1[22] + 840));
              *(_DWORD *)(a1[22] + 840) = 0;
              if ( v37 )
              {
                v40 = v37;
                v3 = 2;
                DH_free(v40);
              }
              else
              {
                v3 = 1;
                BN_clear_free(v38);
              }

              v41 = a1[48];
              *(_DWORD *)(v41 + 16) = (*(int (__fastcall **)(int *, int, int, signed int))(*(_DWORD *)(a1[2] + 100) + 12))(
                                        a1,
                                        v41 + 20,
                                        v97[0],
                                        v39);
              OPENSSL_cleanse(v97[0], v39);
              return v3;
            }

            ERR_put_error(20, 139, 5, "s3_srvr.c", 2378);
            BN_clear_free(v38);
          }
          else
          {
            ERR_put_error(20, 139, 130, "s3_srvr.c", 2371);
          }

LABEL_x2FE36:
          v36 = nullptr;
          EVP_PKEY_free(0);
          EC_POINT_free(nullptr);
          goto LABEL_x2FD3A;
        }

        v32 = 4;
      }

      v25 = *(_DWORD **)(a1[38] + 28 * v32 + 64);
      if ( !v25 || *v25 != 28 || (v26 = v25[5]) == 0 )
      {
        v60 = 2341;
        goto LABEL_x2FF5C;
      }

      goto LABEL_x2FCF0;
    }

    if ( (v7 & 0xE0) == 0 )
    {
      if ( (v7 & 0x100) != 0 )
      {
        v29 = v5[1];
        v30 = *v5;
        v97[0] = (int)(v5 + 2);
        v31 = v29 | (v30 << 8);
        if ( v31 + 2 == v3 )
        {
          if ( v31 > 128 )
          {
            ERR_put_error(20, 139, 146, "s3_srvr.c", 2740);
            v95 = 40;
          }
          else
          {
            v58 = (int (__fastcall *)(int *, _BYTE *, _BYTE *, int))a1[56];
            if ( v58 )
            {
              memcpy(dest, v5 + 2, v31);
              memset(&dest[v31], 0, 129 - v31);
              v59 = v58(a1, dest, v103, 516);
              OPENSSL_cleanse((int)dest, 129u);
              if ( v59 > 256 )
              {
                ERR_put_error(20, 139, 68, "s3_srvr.c", 2760);
                v95 = 40;
              }

              else if ( v59 )
              {
                v85 = 2 * v59 + 4;
                memmove(&v103[v59 + 4], v103, v59);
                v103[0] = BYTE1(v59);
                v103[1] = v59;
                memset(v104, 0, v59);
                v86 = a1[48];
                v104[v59] = BYTE1(v59);
                v104[v59 + 1] = v59;
                v87 = *(void **)(v86 + 144);
                if ( v87 )
                {
                  CRYPTO_free(v87);
                  v86 = a1[48];
                }

                v88 = BUF_strdup(v97[0]);
                v89 = a1[48];
                *(_DWORD *)(v86 + 144) = v88;
                if ( *(_DWORD *)(v89 + 144) )
                {
                  v90 = *(void **)(v89 + 140);
                  if ( v90 )
                  {
                    CRYPTO_free(v90);
                    v89 = a1[48];
                  }

                  v91 = BUF_strdup(*(_DWORD *)(a1[57] + 332));
                  v92 = a1[57];
                  *(_DWORD *)(v89 + 140) = v91;
                  v93 = a1[48];
                  if ( !*(_DWORD *)(v92 + 332) || *(_DWORD *)(v93 + 140) )
                  {
                    v3 = 1;
                    *(_DWORD *)(v93 + 16) = (*(int (__fastcall **)(int *, int, _BYTE *, int))(*(_DWORD *)(a1[2] + 100)
                                                                                            + 12))(
                                              a1,
                                              v93 + 20,
                                              v103,
                                              v85);
                    OPENSSL_cleanse((int)v103, 516u);
                    return v3;
                  }

                  v96 = 2794;
                }
                else
                {
                  v96 = 2785;
                }

                v95 = 40;
                ERR_put_error(20, 139, 65, "s3_srvr.c", v96);
              }
              else
              {
                ERR_put_error(20, 139, 223, "s3_srvr.c", 2767);
                v95 = 115;
              }
            }
            else
            {
              ERR_put_error(20, 139, 225, "s3_srvr.c", 2745);
              v95 = 40;
            }
          }
        }
        else
        {
          v95 = 40;
          ERR_put_error(20, 139, 159, "s3_srvr.c", 2735);
        }

        OPENSSL_cleanse((int)v103, 516u);
        goto LABEL_x2FD22;
      }

      if ( (v7 & 0x400) == 0 )
      {
        v42 = v7 << 22;
        if ( (v7 & 0x200) == 0 )
        {
          ERR_put_error(20, 139, 249, "s3_srvr.c", 2921);
          v95 = 40;
          goto LABEL_x2FD22;
        }

        v43 = *(_DWORD *)(v6 + 16);
        v98 = 32;
        if ( (v43 & 0x100) != 0 )
        {
          v42 = *(_DWORD *)(a1[38] + 232);
        }
        else
        {
          v81 = v43 & 0x200;
          v80 = v81 == 0;
          if ( v81 )
          {
            v81 = a1[38];
          }
          else
          {
            v42 = 0;
          }

          if ( !v80 )
          {
            v42 = *(_DWORD *)(v81 + 260);
          }
        }

        v44 = (void *)EVP_PKEY_CTX_new(v42, 0);
        EVP_PKEY_decrypt_init();
        v46 = X509_get_pubkey(*(_DWORD *)(a1[48] + 156), v45);
        if ( v46 )
        {
          v47 = EVP_PKEY_derive_set_peer(v44);
          if ( v47 <= 0 )
          {
            ERR_clear_error(v47);
          }
        }

        if ( ASN1_get_object(v97, &v101, &v99, &v100, v3) == 32 && v99 == 16 && !v100 )
        {
          if ( EVP_PKEY_decrypt(v44, v103, &v98, v97[0], v101) > 0 )
          {
            v94 = a1[48];
            *(_DWORD *)(v94 + 16) = (*(int (__fastcall **)(int *, int, _BYTE *, int))(*(_DWORD *)(a1[2] + 100) + 12))(
                                      a1,
                                      v94 + 20,
                                      v103,
                                      32);
            OPENSSL_cleanse((int)v103, 32u);
            if ( EVP_PKEY_CTX_ctrl(v44, -1, -1, 2, 2, 0) <= 0 )
            {
              v3 = 1;
            }
            else
            {
              v3 = 2;
            }

            EVP_PKEY_free(v46);
            EVP_PKEY_CTX_free(v44);
            return v3;
          }

          v48 = 2896;
        }
        else
        {
          v48 = 2888;
        }

        ERR_put_error(20, 139, 147, "s3_srvr.c", v48);
        EVP_PKEY_free(v46);
        EVP_PKEY_CTX_free(v44);
        goto LABEL_x2FE36;
      }

      v49 = *v5;
      v50 = v5[1];
      v97[0] = (int)(v5 + 2);
      v51 = v50 | (v49 << 8);
      if ( v3 < v51 + 2 )
      {
        ERR_put_error(20, 139, 347, "s3_srvr.c", 2820);
        v95 = 50;
        goto LABEL_x2FD22;
      }

      v52 = BN_bin2bn(v5 + 2, v51, 0);
      a1[110] = v52;
      if ( !v52 )
      {
        ERR_put_error(20, 139, 3, "s3_srvr.c", 2824);
        goto LABEL_x2FE36;
      }

      if ( BN_ucmp(v52, a1[106]) >= 0 || !*(_DWORD *)(a1[110] + 4) )
      {
        ERR_put_error(20, 139, 371, "s3_srvr.c", 2831);
        v95 = 47;
        goto LABEL_x2FD22;
      }

      v53 = a1[48];
      v54 = *(void **)(v53 + 240);
      if ( v54 )
      {
        CRYPTO_free(v54);
        v53 = a1[48];
      }

      v55 = BUF_strdup(a1[105]);
      v56 = a1[48];
      *(_DWORD *)(v53 + 240) = v55;
      if ( *(_DWORD *)(v56 + 240) )
      {
        server_master_secret = SRP_generate_server_master_secret(a1, v56 + 20);
        *(_DWORD *)(v56 + 16) = server_master_secret;
        if ( server_master_secret >= 0 )
        {
          return 1;
        }

        ERR_put_error(20, 139, 68, "s3_srvr.c", 2845);
        goto LABEL_x2FE36;
      }

      v64 = 2838;

LABEL_x303DC:
      ERR_put_error(20, 139, 65, "s3_srvr.c", v64);
      goto LABEL_x2FE36;
    }

    v61 = EC_KEY_new();
    v64 = 2600;
    v65 = v61;
    if ( !v61 )
    {
      goto LABEL_x303DC;
    }

    if ( (v7 & 0x60) != 0 )
    {
      v66 = (_DWORD *)a1[38];
    }
    else
    {
      v66 = (_DWORD *)a1[22];
    }

    if ( (v7 & 0x60) != 0 )
    {
      v66 = (_DWORD *)v66[51];
    }
    else
    {
      v1 = v66[211];
    }

    if ( (v7 & 0x60) != 0 )
    {
      v1 = v66[5];
    }

    v67 = EC_KEY_get0_group(v1, v62, v63);
    v68 = EC_KEY_get0_private_key(v1);
    if ( !EC_KEY_set_group(v65, v67) || !EC_KEY_set_private_key(v65, v68) )
    {
      v36 = nullptr;
      v71 = nullptr;
      v73 = 0;
      ERR_put_error(20, 139, 16, "s3_srvr.c", 2621);
      goto LABEL_x30228;
    }

    v71 = (void *)EC_POINT_new(v67, v69);
    if ( !v71 )
    {
      ERR_put_error(20, 139, 65, "s3_srvr.c", 2627);
      v36 = nullptr;
      v73 = 0;
      goto LABEL_x30228;
    }

    if ( !v3 )
    {
      if ( (v7 & 0x80) != 0 )
      {
        v73 = 0;
        ERR_put_error(20, 139, 311, "s3_srvr.c", 2637);
      }
      else
      {
        v72 = (_DWORD *)X509_get_pubkey(*(_DWORD *)(a1[48] + 156), v70);
        v73 = (int)v72;
        if ( v72 && *v72 == 408 )
        {
          v74 = EC_KEY_get0_public_key(v72[5]);
          if ( EC_POINT_copy(v71, v74) )
          {
            v36 = nullptr;
            v3 = 2;

LABEL_x3001A:
            degree = EC_GROUP_get_degree(v67);
            if ( degree > 0 )
            {
              v77 = ECDH_compute_key(v97[0], (degree + 7) >> 3, v71, v65, 0);
              if ( v77 > 0 )
              {
                EVP_PKEY_free(v73);
                EC_POINT_free(v71);
                EC_KEY_free(v65);
                BN_CTX_free(v36);
                EC_KEY_free(*(_DWORD *)(a1[22] + 844));
                v78 = a1[48];
                v79 = *(_DWORD *)(a1[2] + 100);
                *(_DWORD *)(a1[22] + 844) = 0;
                *(_DWORD *)(v78 + 16) = (*(int (__fastcall **)(int *, int, int, signed int))(v79 + 12))(
                                          a1,
                                          v78 + 20,
                                          v97[0],
                                          v77);
                OPENSSL_cleanse(v97[0], v77);
                return v3;
              }

              v76 = 2701;
            }
            else
            {
              v76 = 2695;
            }

            ERR_put_error(20, 139, 43, "s3_srvr.c", v76);
            goto LABEL_x30228;
          }

          v36 = nullptr;
          ERR_put_error(20, 139, 16, "s3_srvr.c", 2659);
          goto LABEL_x30228;
        }

        ERR_put_error(20, 139, 313, "s3_srvr.c", 2652);
      }

      v36 = nullptr;
      ssl3_send_alert((int)a1, 2, 40);
      goto LABEL_x30228;
    }

    v82 = BN_CTX_new();
    v36 = (void *)v82;
    if ( v82 )
    {
      v83 = v97[0] + 1;
      v84 = *(unsigned __int8 *)v97[0]++;
      if ( v84 + 1 == v3 )
      {
        v73 = EC_POINT_oct2point(v67, v71, v83, v84, v82);
        if ( v73 )
        {
          v3 = 1;
          v73 = 0;
          v97[0] = *(_DWORD *)(a1[15] + 4);
          goto LABEL_x3001A;
        }

        ERR_put_error(20, 139, 16, "s3_srvr.c", 2682);
      }
      else
      {
        ERR_put_error(20, 139, 16, "s3_srvr.c", 2678);
        v73 = 0;
      }
    }
    else
    {
      ERR_put_error(20, 139, 65, "s3_srvr.c", 2670);
      v73 = 0;
    }

LABEL_x30228:
    EVP_PKEY_free(v73);
    EC_POINT_free(v71);
    EC_KEY_free(v65);
    goto LABEL_x2FD3A;
  }

  return v3;
}
