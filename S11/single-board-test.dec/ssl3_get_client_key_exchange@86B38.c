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
  int v45; // r6
  int v46; // r0
  int v47; // r3
  int v48; // r4
  int v49; // r1
  int v50; // r1
  int v51; // r0
  int v52; // r5
  void *v53; // r0
  int v54; // r0
  int v55; // r4
  int server_master_secret; // r0
  int (__fastcall *v57)(int *, _BYTE *, _BYTE *, int); // r5
  size_t v58; // r4
  int v59; // r3
  int v60; // r0
  int v61; // r3
  int v62; // r6
  _DWORD *v63; // r3
  int v64; // r10
  int v65; // r7
  int v66; // r1
  void *v67; // r9
  _DWORD *v68; // r0
  int v69; // r7
  int v70; // r0
  int degree; // r0
  int v72; // r3
  signed int v73; // r10
  int v74; // r4
  int v75; // r6
  bool v76; // zf
  int v77; // r3
  int v78; // r0
  int v79; // r2
  int v80; // r3
  int v81; // r10
  int v82; // r6
  void *v83; // r0
  int v84; // r0
  int v85; // r4
  void *v86; // r0
  int v87; // r0
  int v88; // r3
  int v89; // r4
  int v90; // r5
  int v91; // r4
  int v92; // r3
  int v93[2]; // [sp+8h] [bp-2A4h] BYREF
  int v94; // [sp+10h] [bp-29Ch] BYREF
  int v95; // [sp+14h] [bp-298h] BYREF
  int v96; // [sp+18h] [bp-294h] BYREF
  int v97; // [sp+1Ch] [bp-290h] BYREF
  _BYTE dest[132]; // [sp+20h] [bp-28Ch] BYREF
  _BYTE v99[2]; // [sp+A4h] [bp-208h] BYREF
  _BYTE v100[518]; // [sp+A6h] [bp-206h] BYREF

  v3 = (*(int (__fastcall **)(int *, int))(a1[2] + 48))(a1, 8592);
  if ( v93[1] )
  {
    v4 = (_DWORD *)a1[22];
    v5 = (unsigned __int8 *)a1[16];
    v6 = v4[209];
    v93[0] = (int)v5;
    v7 = *(_DWORD *)(v6 + 12);
    if ( (v7 & 1) != 0 )
    {
      if ( v4[220] )
      {
        v28 = a1[38];
        if ( !v28 || (v9 = *(_DWORD *)(v28 + 28)) == 0 )
        {
          ERR_put_error(20, 139, 173, "s3_srvr.c", 2178);
          v91 = 40;
          goto LABEL_x6DBA;
        }

LABEL_x6BA2:
        if ( *a1 > 768 )
        {
          v10 = *v5;
          v11 = v5[1];
          v93[0] = (int)(v5 + 2);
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
              v91 = 50;
              goto LABEL_x6DBA;
            }

            v93[0] = (int)v5;
          }
        }

        if ( v3 > 47 )
        {
          if ( RAND_pseudo_bytes(v99, 48) > 0 )
          {
            v13 = RSA_private_decrypt(v3, v93[0], v93[0], v9, 1);
            ERR_clear_error(v13);
            v14 = v93[0];
            v15 = *(unsigned __int8 *)v93[0];
            v16 = *(unsigned __int8 *)(v93[0] + 1);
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
              *(_BYTE *)(v14 + v19) = v99[v19] & ~v18 | *(_BYTE *)(v14 + v19) & v18;
              if ( ++v19 == 48 )
              {
                break;
              }

              v14 = v93[0];
            }

            v20 = a1[48];
            v3 = 1;
            *(_DWORD *)(v20 + 16) = (*(int (__fastcall **)(int *, int, int, int))(*(_DWORD *)(a1[2] + 100) + 12))(
                                      a1,
                                      v20 + 20,
                                      v93[0],
                                      48);
            OPENSSL_cleanse(v93[0], 48u);
            return v3;
          }

          goto LABEL_x6ECE;
        }

        ERR_put_error(20, 139, 234, "s3_srvr.c", 2219);
        v91 = 51;

LABEL_x6DBA:
        v35 = v91;
        v36 = nullptr;
        ssl3_send_alert(a1, 2, v35);
        EVP_PKEY_free(0);
        EC_POINT_free(nullptr);

LABEL_x6DD2:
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
            goto LABEL_x6BA2;
          }
        }
      }

      v59 = 2188;

LABEL_x6FF4:
      v91 = 40;
      ERR_put_error(20, 139, 168, "s3_srvr.c", v59);
      goto LABEL_x6DBA;
    }

    if ( (v7 & 0xE) != 0 )
    {
      if ( v3 <= 1 )
      {
        if ( (v7 & 8) != 0 )
        {
          ERR_put_error(20, 139, 148, "s3_srvr.c", 2316);
          v91 = 40;
          goto LABEL_x6DBA;
        }

        v24 = v3;
        if ( !v3 )
        {
          goto LABEL_x6CDE;
        }
      }
      else
      {
        v22 = v5[1];
        v23 = *v5;
        v5 += 2;
        v93[0] = (int)v5;
        v24 = v22 | (v23 << 8);
        if ( v3 == v24 + 2 )
        {
          goto LABEL_x6CDE;
        }
      }

      if ( (a1[64] & 0x80) == 0 )
      {
        ERR_put_error(20, 139, 148, "s3_srvr.c", 2324);
        goto LABEL_x6ECE;
      }

      v5 -= 2;
      v24 = v3;
      v93[0] = (int)v5;

LABEL_x6CDE:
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

LABEL_x6DAA:
            v91 = 40;
            ERR_put_error(20, 139, 171, "s3_srvr.c", v27);
            goto LABEL_x6DBA;
          }

LABEL_x6D88:
          if ( v3 )
          {
            v37 = 0;
            v38 = BN_bin2bn(v5, v24, 0);
          }
          else
          {
            pubkey = X509_get_pubkey(*(_DWORD *)(a1[48] + 156));
            v34 = pubkey;
            if ( !pubkey || EVP_PKEY_cmp_parameters(pubkey, v25) != 1 || (v37 = EVP_PKEY_get1_DH(v34)) == 0 )
            {
              v27 = 2363;
              goto LABEL_x6DAA;
            }

            EVP_PKEY_free(v34);
            v38 = *(_DWORD *)(v37 + 20);
          }

          if ( v38 )
          {
            v39 = DH_compute_key(v93[0], v38, v26);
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
                                        v93[0],
                                        v39);
              OPENSSL_cleanse(v93[0], v39);
              return v3;
            }

            ERR_put_error(20, 139, 5, "s3_srvr.c", 2378);
            BN_clear_free(v38);
          }
          else
          {
            ERR_put_error(20, 139, 130, "s3_srvr.c", 2371);
          }

LABEL_x6ECE:
          v36 = nullptr;
          EVP_PKEY_free(0);
          EC_POINT_free(nullptr);
          goto LABEL_x6DD2;
        }

        v32 = 4;
      }

      v25 = *(_DWORD **)(a1[38] + 28 * v32 + 64);
      if ( !v25 || *v25 != 28 || (v26 = v25[5]) == 0 )
      {
        v59 = 2341;
        goto LABEL_x6FF4;
      }

      goto LABEL_x6D88;
    }

    if ( (v7 & 0xE0) == 0 )
    {
      if ( (v7 & 0x100) != 0 )
      {
        v29 = v5[1];
        v30 = *v5;
        v93[0] = (int)(v5 + 2);
        v31 = v29 | (v30 << 8);
        if ( v31 + 2 == v3 )
        {
          if ( v31 > 128 )
          {
            ERR_put_error(20, 139, 146, "s3_srvr.c", 2740);
            v91 = 40;
          }
          else
          {
            v57 = (int (__fastcall *)(int *, _BYTE *, _BYTE *, int))a1[56];
            if ( v57 )
            {
              memcpy(dest, v5 + 2, v31);
              memset(&dest[v31], 0, 129 - v31);
              v58 = v57(a1, dest, v99, 516);
              OPENSSL_cleanse((int)dest, 129u);
              if ( v58 > 256 )
              {
                ERR_put_error(20, 139, 68, "s3_srvr.c", 2760);
                v91 = 40;
              }

              else if ( v58 )
              {
                v81 = 2 * v58 + 4;
                memmove(&v99[v58 + 4], v99, v58);
                v99[0] = BYTE1(v58);
                v99[1] = v58;
                memset(v100, 0, v58);
                v82 = a1[48];
                v100[v58] = BYTE1(v58);
                v100[v58 + 1] = v58;
                v83 = *(void **)(v82 + 144);
                if ( v83 )
                {
                  CRYPTO_free(v83);
                  v82 = a1[48];
                }

                v84 = BUF_strdup(v93[0]);
                v85 = a1[48];
                *(_DWORD *)(v82 + 144) = v84;
                if ( *(_DWORD *)(v85 + 144) )
                {
                  v86 = *(void **)(v85 + 140);
                  if ( v86 )
                  {
                    CRYPTO_free(v86);
                    v85 = a1[48];
                  }

                  v87 = BUF_strdup(*(_DWORD *)(a1[57] + 332));
                  v88 = a1[57];
                  *(_DWORD *)(v85 + 140) = v87;
                  v89 = a1[48];
                  if ( !*(_DWORD *)(v88 + 332) || *(_DWORD *)(v89 + 140) )
                  {
                    v3 = 1;
                    *(_DWORD *)(v89 + 16) = (*(int (__fastcall **)(int *, int, _BYTE *, int))(*(_DWORD *)(a1[2] + 100)
                                                                                            + 12))(
                                              a1,
                                              v89 + 20,
                                              v99,
                                              v81);
                    OPENSSL_cleanse((int)v99, 516u);
                    return v3;
                  }

                  v92 = 2794;
                }
                else
                {
                  v92 = 2785;
                }

                v91 = 40;
                ERR_put_error(20, 139, 65, "s3_srvr.c", v92);
              }
              else
              {
                ERR_put_error(20, 139, 223, "s3_srvr.c", 2767);
                v91 = 115;
              }
            }
            else
            {
              ERR_put_error(20, 139, 225, "s3_srvr.c", 2745);
              v91 = 40;
            }
          }
        }
        else
        {
          v91 = 40;
          ERR_put_error(20, 139, 159, "s3_srvr.c", 2735);
        }

        OPENSSL_cleanse((int)v99, 516u);
        goto LABEL_x6DBA;
      }

      if ( (v7 & 0x400) == 0 )
      {
        v42 = v7 << 22;
        if ( (v7 & 0x200) == 0 )
        {
          ERR_put_error(20, 139, 249, "s3_srvr.c", 2921);
          v91 = 40;
          goto LABEL_x6DBA;
        }

        v43 = *(_DWORD *)(v6 + 16);
        v94 = 32;
        if ( (v43 & 0x100) != 0 )
        {
          v42 = *(_DWORD *)(a1[38] + 232);
        }
        else
        {
          v77 = v43 & 0x200;
          v76 = v77 == 0;
          if ( v77 )
          {
            v77 = a1[38];
          }
          else
          {
            v42 = 0;
          }

          if ( !v76 )
          {
            v42 = *(_DWORD *)(v77 + 260);
          }
        }

        v44 = (void *)EVP_PKEY_CTX_new(v42, 0);
        EVP_PKEY_decrypt_init();
        v45 = X509_get_pubkey(*(_DWORD *)(a1[48] + 156));
        if ( v45 )
        {
          v46 = EVP_PKEY_derive_set_peer(v44);
          if ( v46 <= 0 )
          {
            ERR_clear_error(v46);
          }
        }

        if ( ASN1_get_object(v93, &v97, &v95, &v96, v3) == 32 && v95 == 16 && !v96 )
        {
          if ( EVP_PKEY_decrypt(v44, v99, &v94, v93[0], v97) > 0 )
          {
            v90 = a1[48];
            *(_DWORD *)(v90 + 16) = (*(int (__fastcall **)(int *, int, _BYTE *, int))(*(_DWORD *)(a1[2] + 100) + 12))(
                                      a1,
                                      v90 + 20,
                                      v99,
                                      32);
            OPENSSL_cleanse((int)v99, 32u);
            if ( EVP_PKEY_CTX_ctrl(v44, -1, -1, 2, 2, 0) <= 0 )
            {
              v3 = 1;
            }
            else
            {
              v3 = 2;
            }

            EVP_PKEY_free(v45);
            EVP_PKEY_CTX_free(v44);
            return v3;
          }

          v47 = 2896;
        }
        else
        {
          v47 = 2888;
        }

        ERR_put_error(20, 139, 147, "s3_srvr.c", v47);
        EVP_PKEY_free(v45);
        EVP_PKEY_CTX_free(v44);
        goto LABEL_x6ECE;
      }

      v48 = *v5;
      v49 = v5[1];
      v93[0] = (int)(v5 + 2);
      v50 = v49 | (v48 << 8);
      if ( v3 < v50 + 2 )
      {
        ERR_put_error(20, 139, 347, "s3_srvr.c", 2820);
        v91 = 50;
        goto LABEL_x6DBA;
      }

      v51 = BN_bin2bn(v5 + 2, v50, 0);
      a1[110] = v51;
      if ( !v51 )
      {
        ERR_put_error(20, 139, 3, "s3_srvr.c", 2824);
        goto LABEL_x6ECE;
      }

      if ( BN_ucmp(v51, a1[106]) >= 0 || !*(_DWORD *)(a1[110] + 4) )
      {
        ERR_put_error(20, 139, 371, "s3_srvr.c", 2831);
        v91 = 47;
        goto LABEL_x6DBA;
      }

      v52 = a1[48];
      v53 = *(void **)(v52 + 240);
      if ( v53 )
      {
        CRYPTO_free(v53);
        v52 = a1[48];
      }

      v54 = BUF_strdup(a1[105]);
      v55 = a1[48];
      *(_DWORD *)(v52 + 240) = v54;
      if ( *(_DWORD *)(v55 + 240) )
      {
        server_master_secret = SRP_generate_server_master_secret(a1, v55 + 20);
        *(_DWORD *)(v55 + 16) = server_master_secret;
        if ( server_master_secret >= 0 )
        {
          return 1;
        }

        ERR_put_error(20, 139, 68, "s3_srvr.c", 2845);
        goto LABEL_x6ECE;
      }

      v61 = 2838;

LABEL_x7474:
      ERR_put_error(20, 139, 65, "s3_srvr.c", v61);
      goto LABEL_x6ECE;
    }

    v60 = EC_KEY_new();
    v61 = 2600;
    v62 = v60;
    if ( !v60 )
    {
      goto LABEL_x7474;
    }

    if ( (v7 & 0x60) != 0 )
    {
      v63 = (_DWORD *)a1[38];
    }
    else
    {
      v63 = (_DWORD *)a1[22];
    }

    if ( (v7 & 0x60) != 0 )
    {
      v63 = (_DWORD *)v63[51];
    }
    else
    {
      v1 = v63[211];
    }

    if ( (v7 & 0x60) != 0 )
    {
      v1 = v63[5];
    }

    v64 = EC_KEY_get0_group(v1);
    v65 = EC_KEY_get0_private_key(v1);
    if ( !EC_KEY_set_group(v62, v64) || !EC_KEY_set_private_key(v62, v65) )
    {
      v36 = nullptr;
      v67 = nullptr;
      v69 = 0;
      ERR_put_error(20, 139, 16, "s3_srvr.c", 2621);
      goto LABEL_x72C0;
    }

    v67 = (void *)EC_POINT_new(v64, v66);
    if ( !v67 )
    {
      ERR_put_error(20, 139, 65, "s3_srvr.c", 2627);
      v36 = nullptr;
      v69 = 0;
      goto LABEL_x72C0;
    }

    if ( !v3 )
    {
      if ( (v7 & 0x80) != 0 )
      {
        v69 = 0;
        ERR_put_error(20, 139, 311, "s3_srvr.c", 2637);
      }
      else
      {
        v68 = (_DWORD *)X509_get_pubkey(*(_DWORD *)(a1[48] + 156));
        v69 = (int)v68;
        if ( v68 && *v68 == 408 )
        {
          v70 = EC_KEY_get0_public_key(v68[5]);
          if ( EC_POINT_copy(v67, v70) )
          {
            v36 = nullptr;
            v3 = 2;

LABEL_x70B2:
            degree = EC_GROUP_get_degree(v64);
            if ( degree > 0 )
            {
              v73 = ECDH_compute_key(v93[0], (degree + 7) >> 3, v67, v62, 0);
              if ( v73 > 0 )
              {
                EVP_PKEY_free(v69);
                EC_POINT_free(v67);
                EC_KEY_free(v62);
                BN_CTX_free(v36);
                EC_KEY_free(*(_DWORD *)(a1[22] + 844));
                v74 = a1[48];
                v75 = *(_DWORD *)(a1[2] + 100);
                *(_DWORD *)(a1[22] + 844) = 0;
                *(_DWORD *)(v74 + 16) = (*(int (__fastcall **)(int *, int, int, signed int))(v75 + 12))(
                                          a1,
                                          v74 + 20,
                                          v93[0],
                                          v73);
                OPENSSL_cleanse(v93[0], v73);
                return v3;
              }

              v72 = 2701;
            }
            else
            {
              v72 = 2695;
            }

            ERR_put_error(20, 139, 43, "s3_srvr.c", v72);
            goto LABEL_x72C0;
          }

          v36 = nullptr;
          ERR_put_error(20, 139, 16, "s3_srvr.c", 2659);
          goto LABEL_x72C0;
        }

        ERR_put_error(20, 139, 313, "s3_srvr.c", 2652);
      }

      v36 = nullptr;
      ssl3_send_alert(a1, 2, 40);
      goto LABEL_x72C0;
    }

    v78 = BN_CTX_new();
    v36 = (void *)v78;
    if ( v78 )
    {
      v79 = v93[0] + 1;
      v80 = *(unsigned __int8 *)v93[0]++;
      if ( v80 + 1 == v3 )
      {
        v69 = EC_POINT_oct2point(v64, v67, v79, v80, v78);
        if ( v69 )
        {
          v3 = 1;
          v69 = 0;
          v93[0] = *(_DWORD *)(a1[15] + 4);
          goto LABEL_x70B2;
        }

        ERR_put_error(20, 139, 16, "s3_srvr.c", 2682);
      }
      else
      {
        ERR_put_error(20, 139, 16, "s3_srvr.c", 2678);
        v69 = 0;
      }
    }
    else
    {
      ERR_put_error(20, 139, 65, "s3_srvr.c", 2670);
      v69 = 0;
    }

LABEL_x72C0:
    EVP_PKEY_free(v69);
    EC_POINT_free(v67);
    EC_KEY_free(v62);
    goto LABEL_x6DD2;
  }

  return v3;
}
