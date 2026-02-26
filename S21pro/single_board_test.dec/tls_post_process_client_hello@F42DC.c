int __fastcall tls_post_process_client_hello(int a1, int a2)
{
  int *v4; // r4
  int v5; // r3
  int v6; // r3
  int v7; // r2
  int (__fastcall *v8)(int, _DWORD); // r3
  int v9; // r0
  int *v10; // r3
  int v11; // r2
  int v12; // r3
  int v13; // r4
  int v14; // r0
  int v15; // r0
  int (__fastcall *v16)(int, bool); // r3
  int v17; // r4
  int *v18; // r3
  int v19; // r3
  _BOOL4 v20; // r2
  int v21; // r3
  int v22; // r3
  int (__fastcall *v23)(int, int); // r2
  int v24; // r6
  int v25; // r1
  int v26; // r0
  int *v27; // r3
  int v28; // r2
  int v29; // r3
  int v30; // r3
  int v31; // r0
  int v32; // r3
  int v33; // r2
  int (*v34)(void); // r7
  int v35; // r6
  int v36; // r2
  int v37; // r0
  _DWORD *v38; // lr
  int v39; // r4
  int v40; // r0
  int v41; // r1
  int v42; // r4
  int v43; // r0
  int v44; // r1
  _DWORD *v45; // r3
  int v46; // r3
  int v47; // r2
  int v48; // r3
  int v49; // r2
  int v50; // r2
  int v51; // r3
  int *v52; // r3
  int v53; // r3
  _BOOL4 v54; // r2
  int v55; // r4
  int v56; // r1
  int v57; // r2
  int v58; // r0
  int v59; // r7
  int (__fastcall *v60)(int, int, _DWORD); // r3
  int v61; // r4
  int v62; // r3
  int *v63; // r3
  int v64; // r3
  _BOOL4 v65; // r2
  int v66; // r4
  int ciphers; // r0
  int v68; // r0
  int v69; // r3
  __int64 v70; // r0
  int v71; // r2
  int *v72; // r4
  int v73; // r3
  int v74; // r3
  int v75; // r3
  int v76; // r2
  int v77; // r3
  int v78; // r2
  size_t v80; // r2
  int v81; // r3
  int *v82; // r3
  int v83; // r2
  int v84; // r4
  int v85; // r7
  bool v86; // cc
  int v87; // r1
  unsigned __int8 *v88; // r0
  unsigned int v89; // r1
  int v90; // lr
  int v91; // r4
  int v92; // r4
  int length_prefixed_2; // r0
  int v94; // r2
  int v95; // r4
  bool v96; // r0
  int v97; // r2
  int v98; // r3
  int (__fastcall *v99)(int, int, int *, int, int *, int, int); // r7
  int v100; // r3
  int v101; // r1
  int v102; // r0
  _DWORD *v103; // r3
  int v104; // r7
  int v105; // r0
  int v106; // r2
  int v107; // r7
  int v108; // r3
  int v109; // r0
  int v110; // r1
  int v111; // r2
  __int64 v112; // r0
  int v113; // r2
  int v114; // r8
  int v115; // r1
  int v116; // r3
  int v117; // r0
  int v118; // r7
  int v119; // r8
  int v120; // r2
  int v121; // t1
  int v122; // r2
  int v123; // t1
  int v124; // [sp+Ch] [bp-1Ch] BYREF
  int v125; // [sp+10h] [bp-18h] BYREF
  int v126; // [sp+14h] [bp-14h] BYREF
  int v127[2]; // [sp+18h] [bp-10h] BYREF
  int v128; // [sp+20h] [bp-8h] BYREF
  unsigned int v129; // [sp+24h] [bp-4h]

  if ( a2 == 3 )
  {
    v33 = *(_DWORD *)(a1 + 1232);
    v124 = 0;
    v34 = *(int (**)(void))(v33 + 296);
    v125 = 0;
    v126 = 0;
    v35 = *(_DWORD *)(a1 + 1480);
    if ( v34 )
    {
      v36 = *(_DWORD *)(v33 + 300);
      v37 = v34();
      if ( v37 == -1 )
      {
        *(_DWORD *)(a1 + 20) = 7;
        return 3;
      }

      if ( v37 != 1 )
      {
        ossl_statem_fatal((_DWORD *)a1, 80, 521, 234, (int)"ssl/statem/statem_srvr.c", 1641);
        goto LABEL_x456C;
      }
    }

    v38 = *(_DWORD **)(a1 + 124);
    v39 = *(_DWORD *)(v35 + 12);
    v40 = *(_DWORD *)(v35 + 16);
    v41 = *(_DWORD *)(v35 + 20);
    v38[43] = *(_DWORD *)(v35 + 8);
    v38[44] = v39;
    v38[45] = v40;
    v38[46] = v41;
    v42 = *(_DWORD *)(v35 + 28);
    v43 = *(_DWORD *)(v35 + 32);
    v44 = *(_DWORD *)(v35 + 36);
    v38[47] = *(_DWORD *)(v35 + 24);
    v38[48] = v42;
    v38[49] = v43;
    v38[50] = v44;
    if ( *(_DWORD *)v35 )
    {
      v51 = *(_DWORD *)(v35 + 4);
      if ( v51 == 2 || (*(_DWORD *)(v35 + 4) & 0xFF00) != 768 )
      {
        ossl_statem_fatal((_DWORD *)a1, 70, 521, 252, (int)"ssl/statem/statem_srvr.c", 1661);
        goto LABEL_x456C;
      }

      *(_DWORD *)(a1 + 1284) = v51;
    }

    v45 = *(_DWORD **)(a1 + 4);
    if ( (*(_DWORD *)(v45[25] + 48) & 8) != 0 )
    {
      if ( *v45 != 131071 )
      {
        v46 = *(_DWORD *)(v35 + 4);
        v47 = *(_DWORD *)a1;
        if ( v46 == 256 )
        {
          v46 = 65280;
        }

        if ( v47 == 256 )
        {
          v47 = 65280;
        }

        if ( v47 < v46 )
        {
          v48 = 396;
          goto LABEL_x461E;
        }
      }
    }
    else
    {
      v48 = ssl_choose_server_version((int *)a1, v35, &v126);
      if ( v48 )
      {
LABEL_x461E:
        v49 = *(_DWORD *)(a1 + 124);
        if ( !*(_DWORD *)(v49 + 384) || !*(_DWORD *)(v49 + 516) )
        {
          v50 = *(_DWORD *)(v35 + 4);
          *(_DWORD *)(a1 + 1284) = v50;
          *(_DWORD *)a1 = v50;
        }

        ossl_statem_fatal((_DWORD *)a1, 70, 521, v48, (int)"ssl/statem/statem_srvr.c", 1686);
        goto LABEL_x456C;
      }

      v52 = *(int **)(a1 + 4);
      if ( (*(_DWORD *)(v52[25] + 48) & 8) == 0 )
      {
        v53 = *v52;
        v54 = v53 != 65536;
        if ( v53 < 772 )
        {
          v54 = 0;
        }

        if ( !v54 )
        {
          goto LABEL_x473A;
        }

        if ( RECORD_LAYER_processed_read_pending(a1 + 1616) )
        {
          ossl_statem_fatal((_DWORD *)a1, 10, 521, 182, (int)"ssl/statem/statem_srvr.c", 1694);
          goto LABEL_x456C;
        }

        if ( (*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 4) + 100) + 48) & 8) == 0 )
        {
LABEL_x473A:
          v55 = 0;
          *(_DWORD *)(a1 + 140) = 0;
          if ( !ssl_cache_cipherlist(a1, (_DWORD *)(v35 + 336), *(_DWORD *)v35)
            || !bytes_to_cipher_list(a1, (const void **)(v35 + 336), &v124, &v125, *(_DWORD *)v35, 1) )
          {
            goto LABEL_x456C;
          }

          v58 = v125;
          *(_DWORD *)(*(_DWORD *)(a1 + 124) + 824) = 0;
          if ( v58 )
          {
            while ( v55 < OPENSSL_sk_num(v58, v56, v57) )
            {
              v59 = OPENSSL_sk_value(v125, v55);
              if ( SSL_CIPHER_get_id(v59) == 50331903 )
              {
                if ( *(_DWORD *)(a1 + 1516) )
                {
                  ossl_statem_fatal((_DWORD *)a1, 40, 521, 345, (int)"ssl/statem/statem_srvr.c", 1752);
                  goto LABEL_x456C;
                }

                *(_DWORD *)(*(_DWORD *)(a1 + 124) + 824) = 1;
              }

              else if ( SSL_CIPHER_get_id(v59) == 50353664 && !ssl_check_version_downgrade(a1) )
              {
                ossl_statem_fatal((_DWORD *)a1, 86, 521, 373, (int)"ssl/statem/statem_srvr.c", 1767);
                goto LABEL_x456C;
              }

              v58 = v125;
              ++v55;
            }
          }

          v63 = *(int **)(a1 + 4);
          if ( (*(_DWORD *)(v63[25] + 48) & 8) == 0 )
          {
            v64 = *v63;
            v65 = v64 >= 772;
            if ( v64 == 65536 )
            {
              v65 = 0;
            }

            if ( v65 )
            {
              v66 = v124;
              ciphers = SSL_get_ciphers(a1);
              v68 = ssl3_choose_cipher((int *)a1, v66, ciphers);
              if ( !v68 )
              {
                ossl_statem_fatal((_DWORD *)a1, 40, 521, 193, (int)"ssl/statem/statem_srvr.c", 1781);
                goto LABEL_x456C;
              }

              v69 = *(_DWORD *)(a1 + 124);
              if ( *(_DWORD *)(a1 + 1100) == 1 )
              {
                v97 = *(_DWORD *)(v69 + 528);
                if ( !v97 || *(_DWORD *)(v97 + 12) != *(_DWORD *)(v68 + 12) )
                {
                  ossl_statem_fatal((_DWORD *)a1, 47, 521, 186, (int)"ssl/statem/statem_srvr.c", 1793);
                  goto LABEL_x456C;
                }
              }

              *(_DWORD *)(v69 + 528) = v68;
            }
          }

          if ( !tls_parse_extension((_DWORD *)a1, 13u, 128, *(_DWORD *)(v35 + 616), 0, 0) )
          {
LABEL_x456C:
            OPENSSL_sk_free(v124);
            OPENSSL_sk_free(v125);
            CRYPTO_free(*(_DWORD *)(v35 + 616), "ssl/statem/statem_srvr.c", 2105);
            CRYPTO_free(*(_DWORD *)(a1 + 1480), "ssl/statem/statem_srvr.c", 2106);
            *(_DWORD *)(a1 + 1480) = 0;
            return 0;
          }

          if ( !*(_DWORD *)v35 && (!*(_DWORD *)(a1 + 32) || (*(_DWORD *)(a1 + 1260) & 0x10000) == 0) )
          {
            LODWORD(v70) = ssl_get_prev_session(a1, (_DWORD *)v35);
            if ( (_DWORD)v70 == 1 )
            {
              v72 = *(int **)(a1 + 4);
              *(_DWORD *)(a1 + 140) = 1;
              if ( (*(_DWORD *)(v72[25] + 48) & 8) != 0 )
              {
                goto LABEL_x4B0A;
              }

LABEL_x4926:
              v73 = *v72;
              if ( *v72 < 772 || v73 == 65536 )
              {
LABEL_x495A:
                if ( v73 != 65536 && v73 >= 772 )
                {
LABEL_x496A:
                  v75 = *(_DWORD *)(v35 + 344);
                  if ( !v75 )
                  {
LABEL_x4990:
                    ossl_statem_fatal((_DWORD *)a1, 50, 521, 187, (int)"ssl/statem/statem_srvr.c", 1896);
                    goto LABEL_x456C;
                  }

                  if ( *(_BYTE *)(v35 + 348) )
                  {
                    v76 = v75 + 347;
                    v77 = v35 + 348;
                    v78 = v76 + v35;
                    while ( v77 != v78 )
                    {
                      if ( !*(unsigned __int8 *)++v77 )
                      {
                        goto LABEL_x4A48;
                      }
                    }

                    goto LABEL_x4990;
                  }

LABEL_x4A48:
                  if ( (*(_DWORD *)(a1 + 1260) & 0x40) != 0 )
                  {
                    v88 = *(unsigned __int8 **)(v35 + 604);
                    v89 = *(_DWORD *)(v35 + 608);
                    v128 = (int)v88;
                    v129 = v89;
                    if ( v89 > 1 )
                    {
                      v129 = v89 - 2;
                      v128 = (int)(v88 + 2);
                      if ( v89 - 2 > 1 )
                      {
                        v90 = v88[2];
                        v91 = v88[3];
                        v129 = v89 - 4;
                        v128 = (int)(v88 + 4);
                        v92 = v91 | (v90 << 8);
                        length_prefixed_2 = PACKET_get_length_prefixed_2((unsigned __int8 **)&v128, v127);
                        if ( !v92 )
                        {
                          if ( length_prefixed_2 )
                          {
                            if ( SSL_client_version(a1) >> 8 == 3 && SSL_client_version(a1) > 770 )
                            {
                              v94 = 34;
                            }
                            else
                            {
                              v94 = 18;
                            }

                            v95 = *(_DWORD *)(a1 + 124);
                            v96 = v129 == v94 && CRYPTO_memcmp(v128, &kSafariExtensionsBlock_26964, v94) == 0;
                            *(_BYTE *)(v95 + 852) = v96;
                          }
                        }
                      }
                    }
                  }

                  if ( !tls_parse_all_extensions((_DWORD *)a1, 128, *(_DWORD *)(v35 + 616), 0, 0, 1) )
                  {
                    goto LABEL_x456C;
                  }

                  if ( ssl_fill_hello_random(a1, 1, (_BYTE *)(*(_DWORD *)(a1 + 124) + 140), 32u, v126) <= 0 )
                  {
                    v98 = 1924;
                    goto LABEL_x4BFA;
                  }

                  if ( !*(_DWORD *)(a1 + 140) )
                  {
                    v82 = *(int **)(a1 + 4);
                    if ( *(int *)a1 <= 768 )
                    {
                      goto LABEL_x4AB2;
                    }

                    if ( (*(_DWORD *)(v82[25] + 48) & 8) != 0 )
                    {
                      goto LABEL_x4AB2;
                    }

                    if ( *v82 != 65536 && *v82 >= 772 )
                    {
                      goto LABEL_x4AB2;
                    }

                    v99 = *(int (__fastcall **)(int, int, int *, int, int *, int, int))(a1 + 1420);
                    if ( !v99 )
                    {
                      goto LABEL_x4AB2;
                    }

                    v100 = *(_DWORD *)(a1 + 1424);
                    v101 = *(_DWORD *)(a1 + 1140);
                    v128 = 256;
                    v127[0] = 0;
                    if ( v99(a1, v101 + 72, &v128, v124, v127, v100, 80) && v128 > 0 )
                    {
                      v102 = v127[0];
                      v103 = *(_DWORD **)(a1 + 1140);
                      v104 = v124;
                      v124 = 0;
                      v103[1] = v128;
                      *(_DWORD *)(a1 + 184) = v104;
                      *(_DWORD *)(a1 + 140) = 1;
                      v103[105] = 0;
                      if ( !v102 )
                      {
                        v109 = SSL_get_ciphers(a1);
                        v102 = ssl3_choose_cipher((int *)a1, v104, v109);
                        v127[0] = v102;
                        if ( !v102 )
                        {
                          ossl_statem_fatal((_DWORD *)a1, 40, 521, 193, (int)"ssl/statem/statem_srvr.c", 1961);
                          goto LABEL_x456C;
                        }

                        v103 = *(_DWORD **)(a1 + 1140);
                      }

                      v103[110] = v102;
                      OPENSSL_sk_free(*(_DWORD *)(a1 + 188));
                      *(_DWORD *)(a1 + 188) = OPENSSL_sk_dup(*(_DWORD *)(a1 + 184));
                      OPENSSL_sk_free(*(_DWORD *)(a1 + 192));
                      v105 = OPENSSL_sk_dup(*(_DWORD *)(a1 + 184));
                      v82 = *(int **)(a1 + 4);
                      *(_DWORD *)(a1 + 192) = v105;

LABEL_x4AB2:
                      v83 = *(_DWORD *)(v82[25] + 48);
                      *(_DWORD *)(*(_DWORD *)(a1 + 124) + 576) = 0;
                      if ( (v83 & 8) == 0 && *v82 != 65536 && *v82 >= 772 )
                      {
                        if ( *(_DWORD *)(v35 + 344) != 1 )
                        {
                          ossl_statem_fatal((_DWORD *)a1, 47, 521, 341, (int)"ssl/statem/statem_srvr.c", 1988);
                          goto LABEL_x456C;
                        }

                        v4 = nullptr;
                        goto LABEL_x4300;
                      }

                      v106 = *(_DWORD *)(a1 + 1140);
                      v107 = *(_DWORD *)(v106 + 436);
                      if ( v107 )
                      {
                        if ( ssl_allow_compression(a1) )
                        {
                          v114 = 0;
                          v4 = nullptr;
                          do
                          {
                            v86 = v114 < OPENSSL_sk_num(*(_DWORD *)(*(_DWORD *)(a1 + 1232) + 156), HIDWORD(v112), v113);
                            v115 = v114++;
                            if ( !v86 )
                            {
                              v116 = *(_DWORD *)(a1 + 124);
                              goto LABEL_x4DC8;
                            }

                            v112 = OPENSSL_sk_value(*(_DWORD *)(*(_DWORD *)(a1 + 1232) + 156), v115);
                            v4 = (int *)v112;
                          }
                          while ( v107 != *(_DWORD *)v112 );

                          v116 = *(_DWORD *)(a1 + 124);
                          *(_DWORD *)(v116 + 576) = v112;

LABEL_x4DC8:
                          if ( *(_DWORD *)(v116 + 576) )
                          {
                            v122 = v35 + 347;
                            while ( v122 != *(_DWORD *)(v35 + 344) + 347 + v35 )
                            {
                              v123 = *(unsigned __int8 *)++v122;
                              if ( v107 == v123 )
                              {
                                goto LABEL_x4D1C;
                              }
                            }

                            ossl_statem_fatal((_DWORD *)a1, 47, 521, 342, (int)"ssl/statem/statem_srvr.c", 2027);
                          }
                          else
                          {
                            ossl_statem_fatal((_DWORD *)a1, 40, 521, 341, (int)"ssl/statem/statem_srvr.c", 2016);
                          }
                        }
                        else
                        {
                          ossl_statem_fatal((_DWORD *)a1, 40, 521, 340, (int)"ssl/statem/statem_srvr.c", 2002);
                        }

                        goto LABEL_x456C;
                      }

                      if ( *(_DWORD *)(a1 + 140) )
                      {
                        v4 = *(int **)(v106 + 436);
                      }
                      else
                      {
                        if ( !ssl_allow_compression(a1) )
                        {
                          goto LABEL_x4D1A;
                        }

                        v117 = *(_DWORD *)(*(_DWORD *)(a1 + 1232) + 156);
                        if ( !v117 )
                        {
                          goto LABEL_x4D1A;
                        }

                        v118 = 0;
                        v119 = OPENSSL_sk_num(v117, v110, v111);

LABEL_x4D8C:
                        if ( v119 > v118 )
                        {
                          v4 = (int *)OPENSSL_sk_value(*(_DWORD *)(*(_DWORD *)(a1 + 1232) + 156), v118);
                          v120 = v35 + 347;
                          do
                          {
                            if ( v120 == *(_DWORD *)(v35 + 344) + 347 + v35 )
                            {
                              ++v118;
                              goto LABEL_x4D8C;
                            }

                            v121 = *(unsigned __int8 *)++v120;
                          }
                          while ( *v4 != v121 );

                          *(_DWORD *)(*(_DWORD *)(a1 + 124) + 576) = v4;
                        }
                        else
                        {
LABEL_x4D1A:
                          v4 = nullptr;
                        }

LABEL_x4D1C:
                        if ( !*(_DWORD *)(a1 + 140) )
                        {
LABEL_x4300:
                          OPENSSL_sk_free(*(_DWORD *)(a1 + 184));
                          v5 = v124;
                          *(_DWORD *)(a1 + 184) = v124;
                          if ( v5 )
                          {
                            v6 = *(_DWORD *)(a1 + 140);
                            v124 = 0;
                            if ( !v6 )
                            {
                              if ( v4 )
                              {
                                v6 = *v4;
                              }

                              *(_DWORD *)(*(_DWORD *)(a1 + 1140) + 436) = v6;
                              if ( !tls1_set_server_sigalgs(a1) )
                              {
                                goto LABEL_x456C;
                              }
                            }

LABEL_x4336:
                            OPENSSL_sk_free(v124);
                            OPENSSL_sk_free(v125);
                            CRYPTO_free(*(_DWORD *)(v35 + 616), "ssl/statem/statem_srvr.c", 2098);
                            CRYPTO_free(*(_DWORD *)(a1 + 1480), "ssl/statem/statem_srvr.c", 2099);
                            *(_DWORD *)(a1 + 1480) = 0;

LABEL_x436A:
                            if ( *(_DWORD *)(a1 + 140) )
                            {
                              v18 = *(int **)(a1 + 4);
                              if ( (*(_DWORD *)(v18[25] + 48) & 8) != 0 )
                              {
                                goto LABEL_x444C;
                              }

                              v19 = *v18;
                              v20 = v19 != 65536;
                              if ( v19 < 772 )
                              {
                                v20 = 0;
                              }

                              if ( !v20 )
                              {
LABEL_x444C:
                                *(_DWORD *)(*(_DWORD *)(a1 + 124) + 528) = *(_DWORD *)(*(_DWORD *)(a1 + 1140) + 440);
                                goto LABEL_x445A;
                              }

                              if ( v19 != 65536 )
                              {
LABEL_x445A:
                                v21 = *(_DWORD *)(a1 + 1340);
                                *(_DWORD *)(a1 + 1352) = 0;
                                if ( v21 != -1 )
                                {
                                  v22 = *(_DWORD *)(a1 + 1232);
                                  if ( v22 )
                                  {
                                    v23 = *(int (__fastcall **)(int, int))(v22 + 336);
                                    if ( v23 )
                                    {
                                      v24 = *(_DWORD *)(*(_DWORD *)(a1 + 124) + 612);
                                      if ( v24 )
                                      {
                                        v25 = *(_DWORD *)(v22 + 340);
                                        **(_DWORD **)(a1 + 1028) = v24;
                                        v26 = v23(a1, v25);
                                        if ( v26 )
                                        {
                                          if ( v26 != 3 )
                                          {
                                            ossl_statem_fatal(
                                              (_DWORD *)a1,
                                              80,
                                              563,
                                              226,
                                              (int)"ssl/statem/statem_srvr.c",
                                              2153);
                                            return 0;
                                          }

                                          *(_DWORD *)(a1 + 1352) = 0;
                                        }

                                        else if ( *(_DWORD *)(a1 + 1364) )
                                        {
                                          *(_DWORD *)(a1 + 1352) = 1;
                                        }
                                      }
                                    }
                                  }
                                }

                                v27 = *(int **)(a1 + 4);
                                if ( (*(_DWORD *)(v27[25] + 48) & 8) == 0 )
                                {
                                  v28 = *v27;
                                  v29 = *v27 < 772;
                                  if ( v28 == 65536 )
                                  {
                                    v29 |= 1u;
                                  }

                                  if ( !v29 )
                                  {
                                    goto LABEL_x44C4;
                                  }
                                }

                                if ( tls_handle_alpn((_DWORD *)a1) )
                                {
                                  goto LABEL_x44C4;
                                }

                                return 0;
                              }
                            }
                            else
                            {
                              v7 = *(_DWORD *)(a1 + 1028);
                              v8 = *(int (__fastcall **)(int, _DWORD))(v7 + 224);
                              if ( v8 )
                              {
                                v9 = v8(a1, *(_DWORD *)(v7 + 228));
                                if ( !v9 )
                                {
                                  ossl_statem_fatal((_DWORD *)a1, 80, 378, 377, (int)"ssl/statem/statem_srvr.c", 2267);
                                  return 0;
                                }

                                if ( v9 < 0 )
                                {
                                  *(_DWORD *)(a1 + 20) = 4;
                                  return 4;
                                }

                                *(_DWORD *)(a1 + 20) = 1;
                              }

                              v10 = *(int **)(a1 + 4);
                              if ( (*(_DWORD *)(v10[25] + 48) & 8) == 0 )
                              {
                                v11 = *v10;
                                v12 = *v10 < 772;
                                if ( v11 == 65536 )
                                {
                                  v12 |= 1u;
                                }

                                if ( !v12 )
                                {
                                  goto LABEL_x43DA;
                                }
                              }
                            }

                            v13 = *(_DWORD *)(a1 + 184);
                            v14 = SSL_get_ciphers(a1);
                            v15 = ssl3_choose_cipher((int *)a1, v13, v14);
                            if ( !v15 )
                            {
                              ossl_statem_fatal((_DWORD *)a1, 40, 378, 193, (int)"ssl/statem/statem_srvr.c", 2285);
                              return 0;
                            }

                            *(_DWORD *)(*(_DWORD *)(a1 + 124) + 528) = v15;

LABEL_x43DA:
                            if ( !*(_DWORD *)(a1 + 140) )
                            {
                              if ( !tls_choose_sigalg(a1, 1) )
                              {
                                return 0;
                              }

                              v16 = *(int (__fastcall **)(int, bool))(a1 + 1612);
                              if ( v16 )
                              {
                                v17 = *(_DWORD *)(a1 + 1140);
                                *(_DWORD *)(v17 + 408) = v16(
                                                           a1,
                                                           (*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 124) + 528) + 16)
                                                          & 6) != 0);
                              }

                              if ( *(_DWORD *)(*(_DWORD *)(a1 + 1140) + 408) )
                              {
                                *(_DWORD *)(a1 + 1372) = 0;
                              }
                            }

                            goto LABEL_x445A;
                          }

                          v98 = 2078;

LABEL_x4BFA:
                          ossl_statem_fatal((_DWORD *)a1, 80, 521, 68, (int)"ssl/statem/statem_srvr.c", v98);
                          goto LABEL_x456C;
                        }

                        v82 = *(int **)(a1 + 4);
                      }

                      if ( (*(_DWORD *)(v82[25] + 48) & 8) != 0 )
                      {
                        goto LABEL_x4336;
                      }

                      v108 = *v82;
                      if ( v108 < 772 || v108 == 65536 )
                      {
                        goto LABEL_x4336;
                      }

                      goto LABEL_x4300;
                    }
                  }

                  v82 = *(int **)(a1 + 4);
                  goto LABEL_x4AB2;
                }

                goto LABEL_x4B00;
              }

              memcpy(
                (void *)(a1 + 1160),
                (const void *)(*(_DWORD *)(a1 + 1480) + 44),
                *(_DWORD *)(*(_DWORD *)(a1 + 1480) + 40));
              v74 = *(_DWORD *)(v72[25] + 48);
              v71 = *(_DWORD *)(*(_DWORD *)(a1 + 1480) + 40);
              *(_DWORD *)(a1 + 1192) = v71;
              if ( (v74 & 8) == 0 )
              {
                v73 = *v72;
                goto LABEL_x495A;
              }

LABEL_x4B00:
              if ( !*(_DWORD *)(a1 + 140) )
              {
                goto LABEL_x496A;
              }

LABEL_x4B0A:
              v84 = 0;
              v85 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 1140) + 440) + 12);
              while ( 1 )
              {
                v86 = v84 < OPENSSL_sk_num(v124, HIDWORD(v70), v71);
                v87 = v84++;
                if ( !v86 )
                {
                  break;
                }

                v70 = OPENSSL_sk_value(v124, v87);
                if ( v85 == *(_DWORD *)(v70 + 12) )
                {
                  goto LABEL_x496A;
                }
              }

              ossl_statem_fatal((_DWORD *)a1, 47, 521, 215, (int)"ssl/statem/statem_srvr.c", 1882);
              goto LABEL_x456C;
            }

            if ( (_DWORD)v70 == -1 )
            {
              goto LABEL_x456C;
            }
          }

          if ( !ssl_get_new_session(a1, 1) )
          {
            goto LABEL_x456C;
          }

          v72 = *(int **)(a1 + 4);
          if ( (*(_DWORD *)(v72[25] + 48) & 8) != 0 )
          {
            goto LABEL_x4B00;
          }

          goto LABEL_x4926;
        }
      }
    }

    if ( (SSL_get_options(a1) & 0x2000) == 0 )
    {
LABEL_x4826:
      if ( **(_DWORD **)(a1 + 4) == 131071 )
      {
        v62 = ssl_choose_server_version((int *)a1, v35, &v126);
        if ( v62 )
        {
          *(_DWORD *)a1 = *(_DWORD *)(a1 + 1284);
          ossl_statem_fatal((_DWORD *)a1, 70, 521, v62, (int)"ssl/statem/statem_srvr.c", 1726);
          goto LABEL_x456C;
        }
      }

      goto LABEL_x473A;
    }

    v60 = *(int (__fastcall **)(int, int, _DWORD))(*(_DWORD *)(a1 + 1232) + 128);
    if ( v60 )
    {
      if ( v60(a1, v35 + 80, *(_DWORD *)(v35 + 76)) )
      {
        v61 = *(_DWORD *)(a1 + 128);

LABEL_x4820:
        *(_DWORD *)(v61 + 260) = 1;
        goto LABEL_x4826;
      }

      v81 = 1706;
    }
    else
    {
      v61 = *(_DWORD *)(a1 + 128);
      v80 = *(_DWORD *)(v61 + 256);
      if ( v80 == *(_DWORD *)(v35 + 76) && !memcmp((const void *)(v35 + 80), *(const void **)(a1 + 128), v80) )
      {
        goto LABEL_x4820;
      }

      v81 = 1716;
    }

    ossl_statem_fatal((_DWORD *)a1, 40, 521, 308, (int)"ssl/statem/statem_srvr.c", v81);
    goto LABEL_x456C;
  }

  if ( a2 == 4 )
  {
    goto LABEL_x436A;
  }

  if ( a2 != 5 )
  {
    return 1;
  }

LABEL_x44C4:
  v30 = *(_DWORD *)(a1 + 124);
  v128 = 112;
  if ( (*(_DWORD *)(*(_DWORD *)(v30 + 528) + 16) & 0x20) == 0 || !*(_DWORD *)(a1 + 1552) )
  {
    return 1;
  }

  if ( *(_DWORD *)(a1 + 1564) )
  {
    v31 = SSL_srp_server_param_with_username(a1, &v128);
    if ( v31 < 0 )
    {
      *(_DWORD *)(a1 + 20) = 4;
      return 5;
    }
    else
    {
      if ( v31 != 2 )
      {
        return 1;
      }

      if ( v128 == 115 )
      {
        v32 = 223;
      }
      else
      {
        v32 = 226;
      }

      ossl_statem_fatal((_DWORD *)a1, v128, 606, v32, (int)"ssl/statem/statem_srvr.c", 1276);
      return 0;
    }
  }
  else
  {
    ossl_statem_fatal((_DWORD *)a1, 115, 606, 223, (int)"ssl/statem/statem_srvr.c", 1266);
    return 0;
  }
}
