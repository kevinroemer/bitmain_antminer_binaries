int __fastcall ssl3_get_key_exchange(int *a1)
{
  int v2; // r5
  _DWORD *v3; // r3
  int v4; // r7
  int v6; // r2
  unsigned __int8 *v7; // r6
  _DWORD *v8; // r3
  int v9; // r0
  int v10; // r0
  int v11; // r3
  int v12; // r3
  int v13; // r9
  const void *v14; // r1
  signed int v15; // r6
  int v16; // r7
  int v17; // r6
  void *v18; // r0
  int v19; // r0
  int v20; // r3
  int *v21; // r7
  int v22; // r5
  _DWORD *v23; // r0
  int v24; // r2
  void *v25; // r0
  int v26; // r3
  unsigned __int8 *v27; // r10
  int v28; // r7
  int v29; // r0
  int v30; // r3
  unsigned __int8 *v31; // r11
  int v32; // r10
  int v33; // r7
  int v34; // r2
  unsigned __int8 *v35; // r11
  int v36; // r10
  int v37; // r7
  unsigned __int8 *v38; // r1
  int v39; // r11
  int v40; // r3
  int v41; // r2
  unsigned __int8 *v42; // r7
  int v43; // r10
  unsigned __int8 *v44; // r2
  int v45; // r10
  unsigned __int8 *v46; // r8
  int v47; // r7
  int v48; // r10
  int v49; // r1
  unsigned __int8 *v50; // r8
  _DWORD *v51; // r11
  int v52; // r0
  int v53; // r3
  unsigned __int8 *v54; // r8
  int v55; // r7
  int v56; // r0
  unsigned __int8 *v57; // r3
  int v58; // r8
  int v59; // r7
  int v60; // r1
  unsigned __int8 *v61; // r3
  int v62; // r8
  int v63; // r0
  int v64; // r1
  int pubkey; // r0
  int v66; // r3
  int v67; // r0
  int v68; // r9
  int v69; // r5
  int v70; // r2
  unsigned __int8 *v71; // r8
  int v72; // r9
  int v73; // r0
  bool v74; // zf
  int v75; // r11
  int v76; // r0
  int v77; // r2
  int v78; // r2
  int v79; // r5
  int v80; // r2
  int v81; // r3
  unsigned __int8 *v82; // r10
  int v83; // r7
  int v84; // r3
  unsigned __int8 *v85; // r3
  int v86; // r8
  int v87; // r7
  unsigned __int8 *v88; // r10
  int v89; // r8
  int v90; // r7
  unsigned __int8 *v91; // r3
  int v92; // r0
  int v93; // r10
  int v94; // r2
  unsigned __int8 *v95; // r8
  int v96; // r7
  int v97; // r1
  int v98; // r1
  int v99; // r2
  int v100; // r0
  int v101; // r7
  int v102; // r3
  int v103; // r1
  int v104; // r8
  int v105; // r1
  int v106; // r2
  int v107; // r2
  int v108; // r5
  int v109; // r2
  int v110; // r2
  int v111; // r2
  int v112; // r3
  int v113; // [sp+0h] [bp-CCh]
  int v114; // [sp+0h] [bp-CCh]
  int v115; // [sp+0h] [bp-CCh]
  int v116; // [sp+0h] [bp-CCh]
  int v117; // [sp+0h] [bp-CCh]
  int v118; // [sp+0h] [bp-CCh]
  int v119; // [sp+0h] [bp-CCh]
  unsigned __int8 *v120; // [sp+8h] [bp-C4h]
  _DWORD *v121; // [sp+Ch] [bp-C0h]
  int v122; // [sp+10h] [bp-BCh]
  void *ptr; // [sp+14h] [bp-B8h]
  int v124; // [sp+1Ch] [bp-B0h] BYREF
  int v125; // [sp+20h] [bp-ACh] BYREF
  int v126; // [sp+24h] [bp-A8h] BYREF
  int v127; // [sp+28h] [bp-A4h] BYREF
  _BYTE s[24]; // [sp+2Ch] [bp-A0h] BYREF
  _BYTE v129[136]; // [sp+44h] [bp-88h] BYREF

  v126 = 0;
  EVP_MD_CTX_init(s);
  v2 = (*(int (__fastcall **)(int *, int, int, int, int, int *))(a1[2] + 48))(a1, 4416, 4417, -1, a1[66], &v125);
  if ( v125 )
  {
    v3 = (_DWORD *)a1[22];
    v4 = *(_DWORD *)(v3[209] + 12);
    if ( v3[208] != 12 )
    {
      if ( (v4 & 0x88) == 0 )
      {
        if ( (v4 & 0x100) != 0 )
        {
          v22 = a1[48];
          v23 = ssl_sess_cert_new();
          v24 = a1[57];
          *(_DWORD *)(v22 + 152) = v23;
          v25 = *(void **)(v24 + 332);
          if ( v25 )
          {
            CRYPTO_free(v25);
            v24 = a1[57];
          }

          v3 = (_DWORD *)a1[22];
          *(_DWORD *)(v24 + 332) = 0;
        }

        v2 = 1;
        v3[213] = 1;
        return v2;
      }

      ERR_put_error(20, 141, 244, "s3_clnt.c", 1405);
      v77 = 10;
      v51 = nullptr;
      ptr = nullptr;
      v21 = nullptr;
      v122 = 0;
      v121 = nullptr;
      v124 = 10;
      goto LABEL_x3E24;
    }

    v6 = a1[48];
    v7 = (unsigned __int8 *)a1[16];
    v8 = *(_DWORD **)(v6 + 152);
    if ( v8 )
    {
      if ( v8[59] )
      {
        ((void (*)(void))RSA_free)();
        v8 = *(_DWORD **)(a1[48] + 152);
        v8[59] = 0;
      }

      v9 = v8[60];
      if ( v9 )
      {
        DH_free(v9);
        v8 = *(_DWORD **)(a1[48] + 152);
        v8[60] = 0;
      }

      v10 = v8[61];
      if ( v10 )
      {
        EC_KEY_free(v10);
        *(_DWORD *)(*(_DWORD *)(a1[48] + 152) + 244) = 0;
      }
    }
    else
    {
      *(_DWORD *)(v6 + 152) = ssl_sess_cert_new();
    }

    v11 = a1[22];
    v124 = 50;
    v12 = *(_DWORD *)(v11 + 836);
    v13 = *(_DWORD *)(v12 + 16);
    if ( (v4 & 0x100) != 0 )
    {
      if ( v2 <= 1 )
      {
        ERR_put_error(20, 141, 160, "s3_clnt.c", 1463);
      }
      else
      {
        v14 = v7 + 2;
        v15 = v7[1] | (*v7 << 8);
        if ( v15 > 128 )
        {
          v124 = 40;
          ERR_put_error(20, 141, 146, "s3_clnt.c", 1476);
        }

        else if ( v15 > v2 - 2 )
        {
          ERR_put_error(20, 141, 316, "s3_clnt.c", 1481);
        }
        else
        {
          sub_4B2D8(v129, v14, v15);
          memset(&v129[v15], 0, 129 - v15);
          v16 = a1[57];
          v17 = v15 + 2;
          v18 = *(void **)(v16 + 332);
          if ( v18 )
          {
            CRYPTO_free(v18);
            v16 = a1[57];
          }

          v2 -= v17;
          v19 = BUF_strdup(v129);
          v20 = a1[57];
          *(_DWORD *)(v16 + 332) = v19;
          if ( *(_DWORD *)(v20 + 332) )
          {
            goto LABEL_x3A22;
          }

          v124 = 40;
          ERR_put_error(20, 141, 65, "s3_clnt.c", 1498);
        }
      }

      v51 = nullptr;
      v77 = v124;
      ptr = nullptr;
      v21 = nullptr;
      v122 = 0;
      v121 = nullptr;
      goto LABEL_x3E24;
    }

    if ( (v4 & 0x400) != 0 )
    {
      if ( v2 <= 1 )
      {
        v26 = 1510;

LABEL_x4270:
        v113 = v26;
        v51 = nullptr;
        v80 = 160;
        goto LABEL_x3EFA;
      }

      v27 = v7 + 2;
      v28 = v7[1] | (*v7 << 8);
      if ( v28 > v2 - 2 )
      {
        v51 = nullptr;
        v113 = 1516;
        v80 = 350;
      }
      else
      {
        v29 = BN_bin2bn(v7 + 2, v7[1] | (*v7 << 8), 0);
        v30 = 1522;
        a1[106] = v29;
        if ( !v29 )
        {
          goto LABEL_x4312;
        }

        v31 = &v27[v28];
        if ( v2 - (v28 + 2) <= 1 )
        {
          v26 = 1528;
          goto LABEL_x4270;
        }

        v32 = v27[v28];
        v33 = v28 + 4;
        v34 = v31[1];
        v35 = v31 + 2;
        v36 = v34 | (v32 << 8);
        if ( v36 <= v2 - v33 )
        {
          v37 = v33 + v36;
          v29 = BN_bin2bn(v35, v36, 0);
          a1[107] = v29;
          if ( v29 )
          {
            v38 = &v35[v36];
            if ( v2 - v37 <= 0 )
            {
              v26 = 1548;
              goto LABEL_x4270;
            }

            v39 = v35[v36];
            v40 = v37 + 1;
            v41 = v2 - (v37 + 1);
            v42 = v38 + 1;
            if ( v39 > v41 )
            {
              v114 = 1557;
              v78 = 351;
              goto LABEL_x3E40;
            }

            v43 = v40 + v39;
            v29 = BN_bin2bn(v38 + 1, v39, 0);
            v30 = 1563;
            a1[108] = v29;
            if ( v29 )
            {
              v44 = &v42[v39];
              if ( v2 - v43 <= 1 )
              {
                v114 = 1569;
                v78 = 160;
              }
              else
              {
                v45 = v43 + 2;
                v46 = v44 + 2;
                v47 = v44[1] | (v42[v39] << 8);
                if ( v47 <= v2 - v45 )
                {
                  v48 = v45 + v47;
                  v29 = BN_bin2bn(v44 + 2, v47, 0);
                  v30 = 1583;
                  a1[109] = v29;
                  if ( v29 )
                  {
                    v50 = &v46[v47];
                    v2 -= v48;
                    if ( !srp_verify_server_param(a1, &v124) )
                    {
                      v51 = nullptr;
                      v113 = 1590;
                      v80 = 371;
                      goto LABEL_x3EFA;
                    }

                    if ( (v13 & 1) != 0 )
                    {
                      pubkey = X509_get_pubkey(*(_DWORD *)(*(_DWORD *)(a1[48] + 152) + 12), v49);
                      v21 = (int *)pubkey;
                    }
                    else
                    {
                      if ( (v13 & 2) == 0 )
                      {
LABEL_x3B8A:
                        if ( (v13 & 0x404) != 0 )
                        {
LABEL_x3A22:
                          v21 = (int *)v2;
                          if ( !v2 )
                          {
LABEL_x3A2A:
                            v2 = 1;
                            EVP_PKEY_free(v21);
                            EVP_MD_CTX_cleanup(s);
                            return v2;
                          }

                          v78 = 153;
                          v114 = 1999;
                          goto LABEL_x3E40;
                        }

                        v51 = nullptr;
                        v21 = nullptr;
                        if ( ssl3_check_cert_and_algorithm(a1) )
                        {
                          ERR_put_error(20, 141, 68, "s3_clnt.c", 1994);
                        }

                        v122 = 0;
                        v121 = nullptr;

LABEL_x3BAC:
                        ptr = nullptr;
                        EVP_PKEY_free(v21);

LABEL_x3BB6:
                        if ( v121 )
                        {
                          DH_free(v121);
                        }

                        BN_CTX_free(ptr);
                        EC_POINT_free(v51);
                        if ( v122 )
                        {
                          EC_KEY_free(v122);
                        }

                        goto LABEL_x3BD6;
                      }

                      pubkey = X509_get_pubkey(*(_DWORD *)(*(_DWORD *)(a1[48] + 152) + 68), v49);
                      v21 = (int *)pubkey;
                    }

LABEL_x3CD4:
                    if ( !v21 )
                    {
                      goto LABEL_x3B8A;
                    }

                    if ( (*(_DWORD *)(*(_DWORD *)(a1[2] + 100) + 56) & 2) != 0 )
                    {
                      if ( v2 <= 1 )
                      {
                        v115 = 1907;
                        v106 = 160;
                        goto LABEL_x415C;
                      }

                      v67 = tls12_check_peer_sigalg(&v126, a1, v50, v21);
                      if ( v67 == -1 )
                      {
                        v51 = nullptr;
                        v122 = 0;
                        v121 = nullptr;
                        goto LABEL_x3BAC;
                      }

                      if ( !v67 )
                      {
                        v77 = v124;
                        v51 = nullptr;
                        ptr = nullptr;
                        v122 = 0;
                        v121 = nullptr;
                        goto LABEL_x3E24;
                      }

                      v50 += 2;
                      v2 -= 2;
                    }
                    else
                    {
                      v126 = EVP_sha1(pubkey);
                    }

                    if ( v2 <= 1 )
                    {
                      v115 = 1925;
                      v106 = 160;
                    }
                    else
                    {
                      v68 = *v50;
                      v69 = v2 - 2;
                      v70 = v50[1];
                      v71 = v50 + 2;
                      v72 = v70 | (v68 << 8);
                      v73 = EVP_PKEY_size(v21);
                      v74 = v69 == v73;
                      if ( v69 <= v73 )
                      {
                        v74 = v72 == v69;
                      }

                      if ( v74 && v69 > 0 )
                      {
                        if ( *v21 != 6 || (*(_DWORD *)(*(_DWORD *)(a1[2] + 100) + 56) & 2) != 0 )
                        {
                          EVP_DigestInit_ex(s, v126, 0);
                          EVP_DigestUpdate(s, a1[22] + 192, 32);
                          EVP_DigestUpdate(s, a1[22] + 160, 32);
                          EVP_DigestUpdate(s, v7, v48);
                          if ( EVP_VerifyFinal(s, v71, v69, v21) > 0 )
                          {
                            goto LABEL_x3A2A;
                          }

                          v51 = nullptr;
                          v124 = 51;
                          ptr = nullptr;
                          ERR_put_error(20, 141, 123, "s3_clnt.c", 1984);
                          v122 = 0;
                          v121 = nullptr;
                          v77 = v124;
                        }
                        else
                        {
                          EVP_MD_CTX_set_flags(s, 8);
                          EVP_DigestInit_ex(s, *(_DWORD *)(a1[57] + 140), 0);
                          EVP_DigestUpdate(s, a1[22] + 192, 32);
                          EVP_DigestUpdate(s, a1[22] + 160, 32);
                          EVP_DigestUpdate(s, v7, v48);
                          EVP_DigestFinal_ex(s, v129, &v127);
                          v75 = v127;
                          EVP_MD_CTX_set_flags(s, 8);
                          EVP_DigestInit_ex(s, *(_DWORD *)(a1[57] + 144), 0);
                          EVP_DigestUpdate(s, a1[22] + 192, 32);
                          EVP_DigestUpdate(s, a1[22] + 160, 32);
                          EVP_DigestUpdate(s, v7, v48);
                          EVP_DigestFinal_ex(s, &v129[v75], &v127);
                          v76 = RSA_verify(114, v129, v127 + v75, v71, v69, v21[5]);
                          if ( v76 < 0 )
                          {
                            v124 = 51;
                            ERR_put_error(20, 141, 118, "s3_clnt.c", 1963);
                          }
                          else
                          {
                            if ( v76 )
                            {
                              goto LABEL_x3A2A;
                            }

                            v124 = 51;
                            ERR_put_error(20, 141, 123, "s3_clnt.c", 1969);
                          }

                          v77 = v124;
                          v51 = nullptr;
                          ptr = nullptr;
                          v122 = 0;
                          v121 = nullptr;
                        }

LABEL_x3E24:
                        ssl3_send_alert(a1, 2, v77);
                        EVP_PKEY_free(v21);
                        goto LABEL_x3BB6;
                      }

                      v106 = 264;
                      v115 = 1937;
                    }

LABEL_x415C:
                    v51 = nullptr;
                    ERR_put_error(20, 141, v106, "s3_clnt.c", v115);
                    ptr = nullptr;
                    v122 = 0;
                    v121 = nullptr;
                    v77 = v124;
                    goto LABEL_x3E24;
                  }

                  goto LABEL_x4312;
                }

                v114 = 1577;
                v78 = 348;
              }

LABEL_x3E40:
              v51 = nullptr;
              ERR_put_error(20, 141, v78, "s3_clnt.c", v114);
              v21 = nullptr;
              ptr = nullptr;
              v122 = 0;
              v121 = nullptr;
              v77 = v124;
              goto LABEL_x3E24;
            }
          }
          else
          {
            v30 = 1542;
          }

LABEL_x4312:
          v51 = (_DWORD *)v29;
          v107 = 3;
          v116 = v30;

LABEL_x431C:
          v21 = v51;
          v122 = (int)v51;
          ERR_put_error(20, 141, v107, "s3_clnt.c", v116);
          v121 = v51;
          goto LABEL_x3BAC;
        }

        v51 = nullptr;
        v113 = 1536;
        v80 = 349;
      }

LABEL_x3EFA:
      ptr = v51;
      v21 = v51;
      ERR_put_error(20, 141, v80, "s3_clnt.c", v113);
      v122 = (int)v51;
      v121 = v51;
      v77 = v124;
      goto LABEL_x3E24;
    }

    if ( (v4 & 1) != 0 )
    {
      if ( (*(_DWORD *)(v12 + 32) & 2) == 0 )
      {
        v51 = nullptr;
        v113 = 1617;
        goto LABEL_x3EEE;
      }

      v52 = RSA_new();
      v51 = (_DWORD *)v52;
      if ( !v52 )
      {
        v116 = 1621;
        v107 = 65;
        goto LABEL_x431C;
      }

      if ( v2 <= 1 )
      {
        v53 = 1627;

LABEL_x43C0:
        v21 = nullptr;
        ERR_put_error(20, 141, 160, "s3_clnt.c", v53);
        goto LABEL_x4292;
      }

      v54 = v7 + 2;
      v55 = v7[1] | (*v7 << 8);
      if ( v55 > v2 - 2 )
      {
        v21 = nullptr;
        ERR_put_error(20, 141, 121, "s3_clnt.c", 1633);
      }
      else
      {
        v56 = BN_bin2bn(v7 + 2, v7[1] | (*v7 << 8), *(_DWORD *)(v52 + 16));
        v51[4] = v56;
        if ( !v56 )
        {
          v112 = 1639;
          goto LABEL_x44A8;
        }

        v57 = &v54[v55];
        if ( v2 - (v55 + 2) <= 1 )
        {
          v53 = 1645;
          goto LABEL_x43C0;
        }

        v58 = v54[v55];
        v59 = v55 + 4;
        v60 = v57[1];
        v61 = v57 + 2;
        v62 = v60 | (v58 << 8);
        if ( v62 <= v2 - v59 )
        {
          v120 = v61;
          v48 = v59 + v62;
          v63 = BN_bin2bn(v61, v62, v51[5]);
          v51[5] = v63;
          if ( v63 )
          {
            v50 = &v120[v62];
            v2 -= v48;
            if ( (v13 & 1) != 0 )
            {
              v21 = (int *)X509_get_pubkey(*(_DWORD *)(*(_DWORD *)(a1[48] + 152) + 12), v64);
              pubkey = EVP_PKEY_bits();
              if ( (*(_DWORD *)(*(_DWORD *)(a1[22] + 836) + 32) & 8) != 0 )
              {
                v66 = 512;
              }
              else
              {
                v66 = 1024;
              }

              if ( v66 < pubkey )
              {
                *(_DWORD *)(*(_DWORD *)(a1[48] + 152) + 236) = v51;
                goto LABEL_x3CD4;
              }

              v124 = 10;
              ERR_put_error(20, 141, 244, "s3_clnt.c", 1677);
              goto LABEL_x4292;
            }

            ERR_put_error(20, 141, 68, "s3_clnt.c", 1671);

LABEL_x42F2:
            EVP_PKEY_free(0);
            goto LABEL_x42A2;
          }

          v112 = 1659;

LABEL_x44A8:
          ERR_put_error(20, 141, 3, "s3_clnt.c", v112);
          goto LABEL_x42F2;
        }

        v21 = nullptr;
        ERR_put_error(20, 141, 120, "s3_clnt.c", 1653);
      }

LABEL_x4292:
      ssl3_send_alert(a1, 2, v124);
      EVP_PKEY_free(v21);

LABEL_x42A2:
      RSA_free(v51);
      BN_CTX_free(nullptr);
      EC_POINT_free(nullptr);

LABEL_x3BD6:
      v2 = -1;
      EVP_MD_CTX_cleanup(s);
      a1[13] = 5;
      return v2;
    }

    if ( (v4 & 8) == 0 )
    {
      if ( (v4 & 6) != 0 )
      {
        v51 = (_DWORD *)(v4 & 8);
        v113 = 1776;
        v79 = 47;
        v80 = 235;
        goto LABEL_x3EF6;
      }

      if ( (v4 & 0x80) != 0 )
      {
        v122 = EC_KEY_new();
        if ( !v122 )
        {
          ERR_put_error(20, 141, 65, "s3_clnt.c", 1787);
          v51 = nullptr;
          v121 = nullptr;
          v21 = nullptr;
          goto LABEL_x3BAC;
        }

        if ( v2 <= 3 )
        {
          v51 = (_DWORD *)(v4 & 6);
          v117 = 1804;
          v109 = 160;
        }

        else if ( tls1_check_curve(a1, v7, 3) )
        {
          if ( tls1_ec_curve_id2nid(v7[2]) )
          {
            v21 = (int *)EC_GROUP_new_by_curve_name();
            if ( !v21 )
            {
              v51 = nullptr;
              v121 = nullptr;
              ERR_put_error(20, 141, 16, "s3_clnt.c", 1825);
              goto LABEL_x3BAC;
            }

            if ( !EC_KEY_set_group(v122, v21) )
            {
              v51 = nullptr;
              v21 = nullptr;
              v121 = nullptr;
              ERR_put_error(20, 141, 16, "s3_clnt.c", 1829);
              goto LABEL_x3BAC;
            }

            EC_GROUP_free(v21);
            v100 = EC_KEY_get0_group(v122, v98, v99);
            v101 = v100;
            v102 = *(_DWORD *)(*(_DWORD *)(a1[22] + 836) + 32);
            v103 = v102 << 30;
            if ( (v102 & 2) == 0 || EC_GROUP_get_degree(v100) <= 163 )
            {
              v51 = (_DWORD *)EC_POINT_new(v101, v103);
              if ( !v51 || (ptr = (void *)BN_CTX_new()) == nullptr )
              {
                v121 = nullptr;
                ERR_put_error(20, 141, 65, "s3_clnt.c", 1849);
                v21 = nullptr;
                goto LABEL_x3BAC;
              }

              v104 = v7[3];
              if ( v104 > v2 - 4 || !EC_POINT_oct2point(v101, v51, v7 + 4, v7[3], ptr) )
              {
                v121 = nullptr;
                ERR_put_error(20, 141, 306, "s3_clnt.c", 1859);
                v21 = nullptr;
                v77 = v124;
                goto LABEL_x3E24;
              }

              v48 = v104 + 4;
              v2 -= v104 + 4;
              v50 = &v7[v104 + 4];
              if ( (v13 & 1) != 0 )
              {
                v21 = (int *)X509_get_pubkey(*(_DWORD *)(*(_DWORD *)(a1[48] + 152) + 12), v105);
              }
              else
              {
                v21 = (int *)(v13 & 0x40);
                if ( (v13 & 0x40) != 0 )
                {
                  v21 = (int *)X509_get_pubkey(*(_DWORD *)(*(_DWORD *)(a1[48] + 152) + 152), v105);
                }
              }

              EC_KEY_set_public_key(v122, v51);
              *(_DWORD *)(*(_DWORD *)(a1[48] + 152) + 244) = v122;
              BN_CTX_free(ptr);
              pubkey = EC_POINT_free(v51);
              goto LABEL_x3CD4;
            }

            v108 = 60;
            v117 = 1840;
            v109 = 310;
          }
          else
          {
            v108 = 80;
            v109 = 314;
            v117 = 1819;
          }

          v51 = nullptr;
          v124 = v108;
        }
        else
        {
          v51 = nullptr;
          v117 = 1812;
          v109 = 378;
        }

        ptr = v51;
        v21 = v51;
        ERR_put_error(20, 141, v109, "s3_clnt.c", v117);
        v121 = v51;
        v77 = v124;
        goto LABEL_x3E24;
      }

      if ( !v4 )
      {
        goto LABEL_x3B8A;
      }

      v51 = (_DWORD *)(v4 & 0x80);
      v113 = 1895;

LABEL_x3EEE:
      v79 = 10;
      v80 = 244;

LABEL_x3EF6:
      v124 = v79;
      goto LABEL_x3EFA;
    }

    v121 = (_DWORD *)DH_new();
    if ( !v121 )
    {
      ERR_put_error(20, 141, 5, "s3_clnt.c", 1690);
      v51 = nullptr;
      v122 = 0;
      v21 = nullptr;
      goto LABEL_x3BAC;
    }

    if ( v2 <= 1 )
    {
      v81 = 1696;

LABEL_x452C:
      v51 = nullptr;
      v119 = v81;
      v111 = 160;
      goto LABEL_x4490;
    }

    v82 = v7 + 2;
    v83 = v7[1] | (*v7 << 8);
    if ( v83 > v2 - 2 )
    {
      v51 = nullptr;
      v111 = 110;
      v119 = 1702;

LABEL_x4490:
      v21 = nullptr;
      ptr = nullptr;
      ERR_put_error(20, 141, v111, "s3_clnt.c", v119);
      v122 = 0;
      v77 = v124;
      goto LABEL_x3E24;
    }

    pubkey = BN_bin2bn(v7 + 2, v7[1] | (*v7 << 8), 0);
    v84 = 1708;
    v121[2] = pubkey;
    if ( pubkey )
    {
      v85 = &v82[v83];
      if ( v2 - (v83 + 2) <= 1 )
      {
        v81 = 1714;
        goto LABEL_x452C;
      }

      v86 = v82[v83];
      v87 = v83 + 4;
      v88 = v85 + 2;
      v89 = v85[1] | (v86 << 8);
      if ( v89 > v2 - v87 )
      {
        v118 = 1722;
        v110 = 108;
      }
      else
      {
        v90 = v87 + v89;
        pubkey = BN_bin2bn(v85 + 2, v89, 0);
        v121[3] = pubkey;
        v84 = 1728;
        if ( !pubkey )
        {
          goto LABEL_x450E;
        }

        v91 = &v88[v89];
        if ( v2 - v90 <= 1 )
        {
          v118 = 1734;
          v110 = 160;
        }
        else
        {
          v92 = v88[v89];
          v93 = v90 + 2;
          v94 = v2 - (v90 + 2);
          v95 = v91 + 2;
          v96 = v91[1] | (v92 << 8);
          if ( v96 <= v94 )
          {
            v48 = v93 + v96;
            pubkey = BN_bin2bn(v91 + 2, v96, 0);
            v121[5] = pubkey;
            if ( pubkey )
            {
              v50 = &v95[v96];
              v2 -= v48;
              if ( (v13 & 1) != 0 )
              {
                pubkey = X509_get_pubkey(*(_DWORD *)(*(_DWORD *)(a1[48] + 152) + 12), v97);
                v21 = (int *)pubkey;
              }
              else
              {
                v21 = (int *)(v13 & 2);
                if ( (v13 & 2) != 0 )
                {
                  pubkey = X509_get_pubkey(*(_DWORD *)(*(_DWORD *)(a1[48] + 152) + 68), v97);
                  v21 = (int *)pubkey;
                }
              }

              *(_DWORD *)(*(_DWORD *)(a1[48] + 152) + 240) = v121;
              goto LABEL_x3CD4;
            }

            v84 = 1748;
            goto LABEL_x450E;
          }

          v110 = 109;
          v118 = 1742;
        }
      }

      v51 = nullptr;
      ERR_put_error(20, 141, v110, "s3_clnt.c", v118);
      v21 = nullptr;
      ptr = nullptr;
      v122 = 0;
      v77 = v124;
      goto LABEL_x3E24;
    }

LABEL_x450E:
    v51 = (_DWORD *)pubkey;
    v122 = pubkey;
    v21 = (int *)pubkey;
    ERR_put_error(20, 141, 3, "s3_clnt.c", v84);
    goto LABEL_x3BAC;
  }

  return v2;
}
