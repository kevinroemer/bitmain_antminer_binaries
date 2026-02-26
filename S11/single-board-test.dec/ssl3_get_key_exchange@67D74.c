int __fastcall ssl3_get_key_exchange(_DWORD *a1)
{
  int v2; // r0
  int v3; // r5
  _DWORD *v4; // r3
  int v5; // r7
  int v7; // r2
  unsigned __int8 *v8; // r6
  _DWORD *v9; // r3
  int v10; // r0
  int v11; // r0
  int v12; // r3
  int v13; // r3
  int v14; // r9
  const void *v15; // r1
  signed int v16; // r6
  int v17; // r7
  int v18; // r6
  void *v19; // r0
  int v20; // r0
  int v21; // r3
  _DWORD *v22; // r7
  int v23; // r5
  int v24; // r0
  int v25; // r2
  void *v26; // r0
  int v27; // r3
  unsigned __int8 *v28; // r10
  int v29; // r7
  int v30; // r0
  int v31; // r3
  unsigned __int8 *v32; // r11
  int v33; // r10
  int v34; // r7
  int v35; // r2
  unsigned __int8 *v36; // r11
  int v37; // r10
  int v38; // r7
  unsigned __int8 *v39; // r1
  int v40; // r11
  int v41; // r3
  int v42; // r2
  unsigned __int8 *v43; // r7
  int v44; // r10
  unsigned __int8 *v45; // r2
  int v46; // r10
  unsigned __int8 *v47; // r8
  int v48; // r7
  int v49; // r10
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
  int pubkey; // r0
  int v65; // r3
  int v66; // r0
  int v67; // r9
  int v68; // r5
  int v69; // r2
  unsigned __int8 *v70; // r8
  int v71; // r9
  int v72; // r0
  bool v73; // zf
  int v74; // r11
  int v75; // r0
  int v76; // r2
  int v77; // r2
  int v78; // r5
  int v79; // r2
  int v80; // r3
  unsigned __int8 *v81; // r10
  int v82; // r7
  int v83; // r3
  unsigned __int8 *v84; // r3
  int v85; // r8
  int v86; // r7
  unsigned __int8 *v87; // r10
  int v88; // r8
  int v89; // r7
  unsigned __int8 *v90; // r3
  int v91; // r0
  int v92; // r10
  int v93; // r2
  unsigned __int8 *v94; // r8
  int v95; // r7
  int v96; // r0
  int v97; // r7
  int v98; // r3
  int v99; // r1
  int v100; // r8
  int v101; // r2
  int v102; // r2
  int v103; // r5
  int v104; // r2
  int v105; // r2
  int v106; // r2
  int v107; // r3
  int v108; // [sp+0h] [bp-CCh]
  int v109; // [sp+0h] [bp-CCh]
  int v110; // [sp+0h] [bp-CCh]
  int v111; // [sp+0h] [bp-CCh]
  int v112; // [sp+0h] [bp-CCh]
  int v113; // [sp+0h] [bp-CCh]
  int v114; // [sp+0h] [bp-CCh]
  unsigned __int8 *v115; // [sp+8h] [bp-C4h]
  _DWORD *v116; // [sp+Ch] [bp-C0h]
  int v117; // [sp+10h] [bp-BCh]
  void *ptr; // [sp+14h] [bp-B8h]
  int v119; // [sp+1Ch] [bp-B0h] BYREF
  int v120; // [sp+20h] [bp-ACh] BYREF
  int v121; // [sp+24h] [bp-A8h] BYREF
  int v122; // [sp+28h] [bp-A4h] BYREF
  _BYTE s[24]; // [sp+2Ch] [bp-A0h] BYREF
  _BYTE dest[136]; // [sp+44h] [bp-88h] BYREF

  v121 = 0;
  EVP_MD_CTX_init(s);
  v2 = (*(int (__fastcall **)(_DWORD *, int, int, int, _DWORD, int *))(a1[2] + 48))(a1, 4416, 4417, -1, a1[66], &v120);
  v3 = v2;
  if ( v120 )
  {
    v4 = (_DWORD *)a1[22];
    v5 = *(_DWORD *)(v4[209] + 12);
    if ( v4[208] != 12 )
    {
      if ( (v5 & 0x88) == 0 )
      {
        if ( (v5 & 0x100) != 0 )
        {
          v23 = a1[48];
          v24 = ssl_sess_cert_new(v5 << 23);
          v25 = a1[57];
          *(_DWORD *)(v23 + 152) = v24;
          v26 = *(void **)(v25 + 332);
          if ( v26 )
          {
            CRYPTO_free(v26);
            v25 = a1[57];
          }

          v4 = (_DWORD *)a1[22];
          *(_DWORD *)(v25 + 332) = 0;
        }

        v3 = 1;
        v4[213] = 1;
        return v3;
      }

      ERR_put_error(20, 141, 244, "s3_clnt.c", 1405);
      v76 = 10;
      v51 = nullptr;
      ptr = nullptr;
      v22 = nullptr;
      v117 = 0;
      v116 = nullptr;
      v119 = 10;
      goto LABEL_x682AC;
    }

    v7 = a1[48];
    v8 = (unsigned __int8 *)a1[16];
    v9 = *(_DWORD **)(v7 + 152);
    if ( v9 )
    {
      if ( v9[59] )
      {
        ((void (*)(void))RSA_free)();
        v9 = *(_DWORD **)(a1[48] + 152);
        v9[59] = 0;
      }

      v10 = v9[60];
      if ( v10 )
      {
        DH_free(v10);
        v9 = *(_DWORD **)(a1[48] + 152);
        v9[60] = 0;
      }

      v11 = v9[61];
      if ( v11 )
      {
        EC_KEY_free(v11);
        *(_DWORD *)(*(_DWORD *)(a1[48] + 152) + 244) = 0;
      }
    }
    else
    {
      *(_DWORD *)(v7 + 152) = ssl_sess_cert_new(v2);
    }

    v12 = a1[22];
    v119 = 50;
    v13 = *(_DWORD *)(v12 + 836);
    v14 = *(_DWORD *)(v13 + 16);
    if ( (v5 & 0x100) != 0 )
    {
      if ( v3 <= 1 )
      {
        ERR_put_error(20, 141, 160, "s3_clnt.c", 1463);
      }
      else
      {
        v15 = v8 + 2;
        v16 = v8[1] | (*v8 << 8);
        if ( v16 > 128 )
        {
          v119 = 40;
          ERR_put_error(20, 141, 146, "s3_clnt.c", 1476);
        }

        else if ( v16 > v3 - 2 )
        {
          ERR_put_error(20, 141, 316, "s3_clnt.c", 1481);
        }
        else
        {
          memcpy(dest, v15, v16);
          memset(&dest[v16], 0, 129 - v16);
          v17 = a1[57];
          v18 = v16 + 2;
          v19 = *(void **)(v17 + 332);
          if ( v19 )
          {
            CRYPTO_free(v19);
            v17 = a1[57];
          }

          v3 -= v18;
          v20 = BUF_strdup(dest);
          v21 = a1[57];
          *(_DWORD *)(v17 + 332) = v20;
          if ( *(_DWORD *)(v21 + 332) )
          {
            goto LABEL_x67EAA;
          }

          v119 = 40;
          ERR_put_error(20, 141, 65, "s3_clnt.c", 1498);
        }
      }

      v51 = nullptr;
      v76 = v119;
      ptr = nullptr;
      v22 = nullptr;
      v117 = 0;
      v116 = nullptr;
      goto LABEL_x682AC;
    }

    if ( (v5 & 0x400) != 0 )
    {
      if ( v3 <= 1 )
      {
        v27 = 1510;

LABEL_x686F8:
        v108 = v27;
        v51 = nullptr;
        v79 = 160;
        goto LABEL_x68382;
      }

      v28 = v8 + 2;
      v29 = v8[1] | (*v8 << 8);
      if ( v29 > v3 - 2 )
      {
        v51 = nullptr;
        v108 = 1516;
        v79 = 350;
      }
      else
      {
        v30 = BN_bin2bn(v8 + 2, v8[1] | (*v8 << 8), 0);
        v31 = 1522;
        a1[106] = v30;
        if ( !v30 )
        {
          goto LABEL_x6879A;
        }

        v32 = &v28[v29];
        if ( v3 - (v29 + 2) <= 1 )
        {
          v27 = 1528;
          goto LABEL_x686F8;
        }

        v33 = v28[v29];
        v34 = v29 + 4;
        v35 = v32[1];
        v36 = v32 + 2;
        v37 = v35 | (v33 << 8);
        if ( v37 <= v3 - v34 )
        {
          v38 = v34 + v37;
          v30 = BN_bin2bn(v36, v37, 0);
          a1[107] = v30;
          if ( v30 )
          {
            v39 = &v36[v37];
            if ( v3 - v38 <= 0 )
            {
              v27 = 1548;
              goto LABEL_x686F8;
            }

            v40 = v36[v37];
            v41 = v38 + 1;
            v42 = v3 - (v38 + 1);
            v43 = v39 + 1;
            if ( v40 > v42 )
            {
              v109 = 1557;
              v77 = 351;
              goto LABEL_x682C8;
            }

            v44 = v41 + v40;
            v30 = BN_bin2bn(v39 + 1, v40, 0);
            v31 = 1563;
            a1[108] = v30;
            if ( v30 )
            {
              v45 = &v43[v40];
              if ( v3 - v44 <= 1 )
              {
                v109 = 1569;
                v77 = 160;
              }
              else
              {
                v46 = v44 + 2;
                v47 = v45 + 2;
                v48 = v45[1] | (v43[v40] << 8);
                if ( v48 <= v3 - v46 )
                {
                  v49 = v46 + v48;
                  v30 = BN_bin2bn(v45 + 2, v48, 0);
                  v31 = 1583;
                  a1[109] = v30;
                  if ( v30 )
                  {
                    v50 = &v47[v48];
                    v3 -= v49;
                    if ( !srp_verify_server_param(a1, &v119) )
                    {
                      v51 = nullptr;
                      v108 = 1590;
                      v79 = 371;
                      goto LABEL_x68382;
                    }

                    if ( (v14 & 1) != 0 )
                    {
                      pubkey = X509_get_pubkey(*(_DWORD *)(*(_DWORD *)(a1[48] + 152) + 12));
                      v22 = (_DWORD *)pubkey;
                    }
                    else
                    {
                      if ( (v14 & 2) == 0 )
                      {
LABEL_x68012:
                        if ( (v14 & 0x404) != 0 )
                        {
LABEL_x67EAA:
                          v22 = (_DWORD *)v3;
                          if ( !v3 )
                          {
LABEL_x67EB2:
                            v3 = 1;
                            EVP_PKEY_free(v22);
                            EVP_MD_CTX_cleanup(s);
                            return v3;
                          }

                          v77 = 153;
                          v109 = 1999;
                          goto LABEL_x682C8;
                        }

                        v51 = nullptr;
                        v22 = nullptr;
                        if ( ssl3_check_cert_and_algorithm(a1) )
                        {
                          ERR_put_error(20, 141, 68, "s3_clnt.c", 1994);
                        }

                        v117 = 0;
                        v116 = nullptr;

LABEL_x68034:
                        ptr = nullptr;
                        EVP_PKEY_free(v22);

LABEL_x6803E:
                        if ( v116 )
                        {
                          DH_free(v116);
                        }

                        BN_CTX_free(ptr);
                        EC_POINT_free(v51);
                        if ( v117 )
                        {
                          EC_KEY_free(v117);
                        }

                        goto LABEL_x6805E;
                      }

                      pubkey = X509_get_pubkey(*(_DWORD *)(*(_DWORD *)(a1[48] + 152) + 68));
                      v22 = (_DWORD *)pubkey;
                    }

LABEL_x6815C:
                    if ( !v22 )
                    {
                      goto LABEL_x68012;
                    }

                    if ( (*(_DWORD *)(*(_DWORD *)(a1[2] + 100) + 56) & 2) != 0 )
                    {
                      if ( v3 <= 1 )
                      {
                        v110 = 1907;
                        v101 = 160;
                        goto LABEL_x685E4;
                      }

                      v66 = tls12_check_peer_sigalg(&v121, a1, v50, v22);
                      if ( v66 == -1 )
                      {
                        v51 = nullptr;
                        v117 = 0;
                        v116 = nullptr;
                        goto LABEL_x68034;
                      }

                      if ( !v66 )
                      {
                        v76 = v119;
                        v51 = nullptr;
                        ptr = nullptr;
                        v117 = 0;
                        v116 = nullptr;
                        goto LABEL_x682AC;
                      }

                      v50 += 2;
                      v3 -= 2;
                    }
                    else
                    {
                      v121 = EVP_sha1(pubkey);
                    }

                    if ( v3 <= 1 )
                    {
                      v110 = 1925;
                      v101 = 160;
                    }
                    else
                    {
                      v67 = *v50;
                      v68 = v3 - 2;
                      v69 = v50[1];
                      v70 = v50 + 2;
                      v71 = v69 | (v67 << 8);
                      v72 = EVP_PKEY_size(v22);
                      v73 = v68 == v72;
                      if ( v68 <= v72 )
                      {
                        v73 = v71 == v68;
                      }

                      if ( v73 && v68 > 0 )
                      {
                        if ( *v22 != 6 || (*(_DWORD *)(*(_DWORD *)(a1[2] + 100) + 56) & 2) != 0 )
                        {
                          EVP_DigestInit_ex(s, v121, 0);
                          EVP_DigestUpdate(s, a1[22] + 192, 32);
                          EVP_DigestUpdate(s, a1[22] + 160, 32);
                          EVP_DigestUpdate(s, v8, v49);
                          if ( EVP_VerifyFinal(s, v70, v68, v22) > 0 )
                          {
                            goto LABEL_x67EB2;
                          }

                          v51 = nullptr;
                          v119 = 51;
                          ptr = nullptr;
                          ERR_put_error(20, 141, 123, "s3_clnt.c", 1984);
                          v117 = 0;
                          v116 = nullptr;
                          v76 = v119;
                        }
                        else
                        {
                          EVP_MD_CTX_set_flags(s, 8);
                          EVP_DigestInit_ex(s, *(_DWORD *)(a1[57] + 140), 0);
                          EVP_DigestUpdate(s, a1[22] + 192, 32);
                          EVP_DigestUpdate(s, a1[22] + 160, 32);
                          EVP_DigestUpdate(s, v8, v49);
                          EVP_DigestFinal_ex(s, dest, &v122);
                          v74 = v122;
                          EVP_MD_CTX_set_flags(s, 8);
                          EVP_DigestInit_ex(s, *(_DWORD *)(a1[57] + 144), 0);
                          EVP_DigestUpdate(s, a1[22] + 192, 32);
                          EVP_DigestUpdate(s, a1[22] + 160, 32);
                          EVP_DigestUpdate(s, v8, v49);
                          EVP_DigestFinal_ex(s, &dest[v74], &v122);
                          v75 = RSA_verify(114, dest, v122 + v74, v70, v68, v22[5]);
                          if ( v75 < 0 )
                          {
                            v119 = 51;
                            ERR_put_error(20, 141, 118, "s3_clnt.c", 1963);
                          }
                          else
                          {
                            if ( v75 )
                            {
                              goto LABEL_x67EB2;
                            }

                            v119 = 51;
                            ERR_put_error(20, 141, 123, "s3_clnt.c", 1969);
                          }

                          v76 = v119;
                          v51 = nullptr;
                          ptr = nullptr;
                          v117 = 0;
                          v116 = nullptr;
                        }

LABEL_x682AC:
                        ssl3_send_alert(a1, 2, v76);
                        EVP_PKEY_free(v22);
                        goto LABEL_x6803E;
                      }

                      v101 = 264;
                      v110 = 1937;
                    }

LABEL_x685E4:
                    v51 = nullptr;
                    ERR_put_error(20, 141, v101, "s3_clnt.c", v110);
                    ptr = nullptr;
                    v117 = 0;
                    v116 = nullptr;
                    v76 = v119;
                    goto LABEL_x682AC;
                  }

                  goto LABEL_x6879A;
                }

                v109 = 1577;
                v77 = 348;
              }

LABEL_x682C8:
              v51 = nullptr;
              ERR_put_error(20, 141, v77, "s3_clnt.c", v109);
              v22 = nullptr;
              ptr = nullptr;
              v117 = 0;
              v116 = nullptr;
              v76 = v119;
              goto LABEL_x682AC;
            }
          }
          else
          {
            v31 = 1542;
          }

LABEL_x6879A:
          v51 = (_DWORD *)v30;
          v102 = 3;
          v111 = v31;

LABEL_x687A4:
          v22 = v51;
          v117 = (int)v51;
          ERR_put_error(20, 141, v102, "s3_clnt.c", v111);
          v116 = v51;
          goto LABEL_x68034;
        }

        v51 = nullptr;
        v108 = 1536;
        v79 = 349;
      }

LABEL_x68382:
      ptr = v51;
      v22 = v51;
      ERR_put_error(20, 141, v79, "s3_clnt.c", v108);
      v117 = (int)v51;
      v116 = v51;
      v76 = v119;
      goto LABEL_x682AC;
    }

    if ( (v5 & 1) != 0 )
    {
      if ( (*(_DWORD *)(v13 + 32) & 2) == 0 )
      {
        v51 = nullptr;
        v108 = 1617;
        goto LABEL_x68376;
      }

      v52 = RSA_new();
      v51 = (_DWORD *)v52;
      if ( !v52 )
      {
        v111 = 1621;
        v102 = 65;
        goto LABEL_x687A4;
      }

      if ( v3 <= 1 )
      {
        v53 = 1627;

LABEL_x68848:
        v22 = nullptr;
        ERR_put_error(20, 141, 160, "s3_clnt.c", v53);
        goto LABEL_x6871A;
      }

      v54 = v8 + 2;
      v55 = v8[1] | (*v8 << 8);
      if ( v55 > v3 - 2 )
      {
        v22 = nullptr;
        ERR_put_error(20, 141, 121, "s3_clnt.c", 1633);
      }
      else
      {
        v56 = BN_bin2bn(v8 + 2, v8[1] | (*v8 << 8), *(_DWORD *)(v52 + 16));
        v51[4] = v56;
        if ( !v56 )
        {
          v107 = 1639;
          goto LABEL_x68930;
        }

        v57 = &v54[v55];
        if ( v3 - (v55 + 2) <= 1 )
        {
          v53 = 1645;
          goto LABEL_x68848;
        }

        v58 = v54[v55];
        v59 = v55 + 4;
        v60 = v57[1];
        v61 = v57 + 2;
        v62 = v60 | (v58 << 8);
        if ( v62 <= v3 - v59 )
        {
          v115 = v61;
          v49 = v59 + v62;
          v63 = BN_bin2bn(v61, v62, v51[5]);
          v51[5] = v63;
          if ( v63 )
          {
            v50 = &v115[v62];
            v3 -= v49;
            if ( (v14 & 1) != 0 )
            {
              v22 = (_DWORD *)X509_get_pubkey(*(_DWORD *)(*(_DWORD *)(a1[48] + 152) + 12));
              pubkey = EVP_PKEY_bits();
              if ( (*(_DWORD *)(*(_DWORD *)(a1[22] + 836) + 32) & 8) != 0 )
              {
                v65 = 512;
              }
              else
              {
                v65 = 1024;
              }

              if ( v65 < pubkey )
              {
                *(_DWORD *)(*(_DWORD *)(a1[48] + 152) + 236) = v51;
                goto LABEL_x6815C;
              }

              v119 = 10;
              ERR_put_error(20, 141, 244, "s3_clnt.c", 1677);
              goto LABEL_x6871A;
            }

            ERR_put_error(20, 141, 68, "s3_clnt.c", 1671);

LABEL_x6877A:
            EVP_PKEY_free(0);
            goto LABEL_x6872A;
          }

          v107 = 1659;

LABEL_x68930:
          ERR_put_error(20, 141, 3, "s3_clnt.c", v107);
          goto LABEL_x6877A;
        }

        v22 = nullptr;
        ERR_put_error(20, 141, 120, "s3_clnt.c", 1653);
      }

LABEL_x6871A:
      ssl3_send_alert(a1, 2, v119);
      EVP_PKEY_free(v22);

LABEL_x6872A:
      RSA_free(v51);
      BN_CTX_free(nullptr);
      EC_POINT_free(nullptr);

LABEL_x6805E:
      v3 = -1;
      EVP_MD_CTX_cleanup(s);
      a1[13] = 5;
      return v3;
    }

    if ( (v5 & 8) == 0 )
    {
      if ( (v5 & 6) != 0 )
      {
        v51 = (_DWORD *)(v5 & 8);
        v108 = 1776;
        v78 = 47;
        v79 = 235;
        goto LABEL_x6837E;
      }

      if ( (v5 & 0x80) != 0 )
      {
        v117 = EC_KEY_new();
        if ( !v117 )
        {
          ERR_put_error(20, 141, 65, "s3_clnt.c", 1787);
          v51 = nullptr;
          v116 = nullptr;
          v22 = nullptr;
          goto LABEL_x68034;
        }

        if ( v3 <= 3 )
        {
          v51 = (_DWORD *)(v5 & 6);
          v112 = 1804;
          v104 = 160;
        }

        else if ( tls1_check_curve(a1, v8, 3) )
        {
          if ( tls1_ec_curve_id2nid(v8[2]) )
          {
            v22 = (_DWORD *)EC_GROUP_new_by_curve_name();
            if ( !v22 )
            {
              v51 = nullptr;
              v116 = nullptr;
              ERR_put_error(20, 141, 16, "s3_clnt.c", 1825);
              goto LABEL_x68034;
            }

            if ( !EC_KEY_set_group(v117, v22) )
            {
              v51 = nullptr;
              v22 = nullptr;
              v116 = nullptr;
              ERR_put_error(20, 141, 16, "s3_clnt.c", 1829);
              goto LABEL_x68034;
            }

            EC_GROUP_free(v22);
            v96 = EC_KEY_get0_group(v117);
            v97 = v96;
            v98 = *(_DWORD *)(*(_DWORD *)(a1[22] + 836) + 32);
            v99 = v98 << 30;
            if ( (v98 & 2) == 0 || EC_GROUP_get_degree(v96) <= 163 )
            {
              v51 = (_DWORD *)EC_POINT_new(v97, v99);
              if ( !v51 || (ptr = (void *)BN_CTX_new()) == nullptr )
              {
                v116 = nullptr;
                ERR_put_error(20, 141, 65, "s3_clnt.c", 1849);
                v22 = nullptr;
                goto LABEL_x68034;
              }

              v100 = v8[3];
              if ( v100 > v3 - 4 || !EC_POINT_oct2point(v97, v51, v8 + 4, v8[3], ptr) )
              {
                v116 = nullptr;
                ERR_put_error(20, 141, 306, "s3_clnt.c", 1859);
                v22 = nullptr;
                v76 = v119;
                goto LABEL_x682AC;
              }

              v49 = v100 + 4;
              v3 -= v100 + 4;
              v50 = &v8[v100 + 4];
              if ( (v14 & 1) != 0 )
              {
                v22 = (_DWORD *)X509_get_pubkey(*(_DWORD *)(*(_DWORD *)(a1[48] + 152) + 12));
              }
              else
              {
                v22 = (_DWORD *)(v14 & 0x40);
                if ( (v14 & 0x40) != 0 )
                {
                  v22 = (_DWORD *)X509_get_pubkey(*(_DWORD *)(*(_DWORD *)(a1[48] + 152) + 152));
                }
              }

              EC_KEY_set_public_key(v117, v51);
              *(_DWORD *)(*(_DWORD *)(a1[48] + 152) + 244) = v117;
              BN_CTX_free(ptr);
              pubkey = EC_POINT_free(v51);
              goto LABEL_x6815C;
            }

            v103 = 60;
            v112 = 1840;
            v104 = 310;
          }
          else
          {
            v103 = 80;
            v104 = 314;
            v112 = 1819;
          }

          v51 = nullptr;
          v119 = v103;
        }
        else
        {
          v51 = nullptr;
          v112 = 1812;
          v104 = 378;
        }

        ptr = v51;
        v22 = v51;
        ERR_put_error(20, 141, v104, "s3_clnt.c", v112);
        v116 = v51;
        v76 = v119;
        goto LABEL_x682AC;
      }

      if ( !v5 )
      {
        goto LABEL_x68012;
      }

      v51 = (_DWORD *)(v5 & 0x80);
      v108 = 1895;

LABEL_x68376:
      v78 = 10;
      v79 = 244;

LABEL_x6837E:
      v119 = v78;
      goto LABEL_x68382;
    }

    v116 = (_DWORD *)DH_new();
    if ( !v116 )
    {
      ERR_put_error(20, 141, 5, "s3_clnt.c", 1690);
      v51 = nullptr;
      v117 = 0;
      v22 = nullptr;
      goto LABEL_x68034;
    }

    if ( v3 <= 1 )
    {
      v80 = 1696;

LABEL_x689B4:
      v51 = nullptr;
      v114 = v80;
      v106 = 160;
      goto LABEL_x68918;
    }

    v81 = v8 + 2;
    v82 = v8[1] | (*v8 << 8);
    if ( v82 > v3 - 2 )
    {
      v51 = nullptr;
      v106 = 110;
      v114 = 1702;

LABEL_x68918:
      v22 = nullptr;
      ptr = nullptr;
      ERR_put_error(20, 141, v106, "s3_clnt.c", v114);
      v117 = 0;
      v76 = v119;
      goto LABEL_x682AC;
    }

    pubkey = BN_bin2bn(v8 + 2, v8[1] | (*v8 << 8), 0);
    v83 = 1708;
    v116[2] = pubkey;
    if ( pubkey )
    {
      v84 = &v81[v82];
      if ( v3 - (v82 + 2) <= 1 )
      {
        v80 = 1714;
        goto LABEL_x689B4;
      }

      v85 = v81[v82];
      v86 = v82 + 4;
      v87 = v84 + 2;
      v88 = v84[1] | (v85 << 8);
      if ( v88 > v3 - v86 )
      {
        v113 = 1722;
        v105 = 108;
      }
      else
      {
        v89 = v86 + v88;
        pubkey = BN_bin2bn(v84 + 2, v88, 0);
        v116[3] = pubkey;
        v83 = 1728;
        if ( !pubkey )
        {
          goto LABEL_x68996;
        }

        v90 = &v87[v88];
        if ( v3 - v89 <= 1 )
        {
          v113 = 1734;
          v105 = 160;
        }
        else
        {
          v91 = v87[v88];
          v92 = v89 + 2;
          v93 = v3 - (v89 + 2);
          v94 = v90 + 2;
          v95 = v90[1] | (v91 << 8);
          if ( v95 <= v93 )
          {
            v49 = v92 + v95;
            pubkey = BN_bin2bn(v90 + 2, v95, 0);
            v116[5] = pubkey;
            if ( pubkey )
            {
              v50 = &v94[v95];
              v3 -= v49;
              if ( (v14 & 1) != 0 )
              {
                pubkey = X509_get_pubkey(*(_DWORD *)(*(_DWORD *)(a1[48] + 152) + 12));
                v22 = (_DWORD *)pubkey;
              }
              else
              {
                v22 = (_DWORD *)(v14 & 2);
                if ( (v14 & 2) != 0 )
                {
                  pubkey = X509_get_pubkey(*(_DWORD *)(*(_DWORD *)(a1[48] + 152) + 68));
                  v22 = (_DWORD *)pubkey;
                }
              }

              *(_DWORD *)(*(_DWORD *)(a1[48] + 152) + 240) = v116;
              goto LABEL_x6815C;
            }

            v83 = 1748;
            goto LABEL_x68996;
          }

          v105 = 109;
          v113 = 1742;
        }
      }

      v51 = nullptr;
      ERR_put_error(20, 141, v105, "s3_clnt.c", v113);
      v22 = nullptr;
      ptr = nullptr;
      v117 = 0;
      v76 = v119;
      goto LABEL_x682AC;
    }

LABEL_x68996:
    v51 = (_DWORD *)pubkey;
    v117 = pubkey;
    v22 = (_DWORD *)pubkey;
    ERR_put_error(20, 141, 3, "s3_clnt.c", v83);
    goto LABEL_x68034;
  }

  return v3;
}
