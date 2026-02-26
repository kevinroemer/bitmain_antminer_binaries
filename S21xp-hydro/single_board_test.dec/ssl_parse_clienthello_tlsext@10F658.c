int __fastcall ssl_parse_clienthello_tlsext(_DWORD *a1, unsigned __int8 **a2, int a3, int a4)
{
  int v4; // r4
  _DWORD *v5; // r5
  void *v7; // r0
  unsigned __int8 *v9; // r8
  int v10; // r3
  unsigned int v11; // r9
  void *v12; // r0
  void *v13; // r0
  unsigned __int8 *v14; // r10
  unsigned __int8 *v15; // r4
  int v16; // r6
  unsigned __int8 *v17; // r11
  unsigned int v18; // r8
  void (__fastcall *v19)(_DWORD *, _DWORD, int, unsigned __int8 *, unsigned int, _DWORD); // r12
  int v20; // r8
  int v21; // r7
  int v22; // r7
  unsigned __int8 *v23; // r4
  int v24; // r1
  signed int v25; // r6
  _DWORD *v26; // r3
  int v27; // r5
  _DWORD *v28; // r11
  int v29; // r9
  int v30; // r0
  int v31; // r6
  int v32; // r3
  int v33; // r2
  int v35; // r3
  const char *v36; // r9
  int v37; // r1
  unsigned int v38; // r10
  int v39; // r3
  size_t v40; // r6
  void *v41; // r0
  int v42; // r2
  int (__fastcall *v43)(_DWORD *, size_t *, _DWORD); // r3
  int v44; // r1
  unsigned __int8 *v45; // r4
  unsigned __int8 *v46; // r6
  unsigned __int8 *v47; // r3
  int v48; // r12
  int v49; // r2
  int v50; // r7
  int v51; // r2
  int v52; // r3
  int (__fastcall *v53)(_DWORD *, size_t *, _DWORD); // r4
  size_t v54; // r6
  int v55; // r8
  void *v56; // r0
  int v57; // r0
  int v58; // r3
  int v59; // r6
  int v60; // r3
  int v61; // r8
  unsigned __int8 *v62; // r11
  int v63; // r4
  void *v64; // r0
  size_t v65; // r2
  size_t v66; // r6
  int v67; // r7
  int v68; // r0
  int v69; // r3
  int (__fastcall *v70)(_DWORD *, unsigned __int8 *, unsigned int, _DWORD); // r6
  int v71; // r3
  int v72; // r1
  int v73; // r3
  unsigned __int8 *v74; // r4
  int v75; // r6
  void *v76; // r0
  int v77; // r0
  _DWORD *v78; // r3
  int v79; // lr
  int (__fastcall *v80)(_DWORD *, void **, size_t *, unsigned __int8 *, unsigned int, _DWORD); // r7
  unsigned int v81; // r1
  unsigned int v82; // r2
  unsigned __int8 *v83; // r3
  int v84; // r0
  unsigned int v85; // r1
  bool v86; // cf
  int v87; // r0
  _DWORD *v88; // r6
  void *v89; // r0
  int v90; // r0
  int v91; // r3
  void *v92; // r0
  unsigned int v93; // r6
  int v94; // r7
  int v95; // r4
  int v96; // r2
  char *v97; // r10
  int v98; // r4
  int v99; // r7
  int v100; // r2
  int v101; // r0
  int v102; // r10
  int v103; // r0
  int v104; // r0
  int v105; // r3
  int v106; // r3
  unsigned int v108; // [sp+10h] [bp-24h]
  unsigned int v109; // [sp+14h] [bp-20h]
  int v110; // [sp+18h] [bp-1Ch]
  unsigned __int8 *v111; // [sp+1Ch] [bp-18h]
  int v112; // [sp+24h] [bp-10h] BYREF
  void *src; // [sp+28h] [bp-Ch] BYREF
  size_t n[2]; // [sp+2Ch] [bp-8h] BYREF

  v4 = a1[22];
  v5 = a1;
  v7 = *(void **)(v4 + 1060);
  v112 = -1;
  v9 = *a2;
  v5[73] = 0;
  v5[74] = -1;
  *(_DWORD *)(v4 + 1052) = 0;
  if ( v7 )
  {
    CRYPTO_free(v7);
    v4 = v5[22];
    *(_DWORD *)(v4 + 1060) = 0;
  }

  v10 = v5[64];
  v5[97] &= 4294967292u;
  if ( (v10 & 0x40) == 0
    || (unsigned int)v9 >= a3 + a4 - 2
    || (unsigned int)(v9 + 2) > a3 + a4 - 4
    || v9[3] | (v9[2] << 8) )
  {
    v11 = a3 + a4;
    goto LABEL_xF6AE;
  }

  v37 = v9[5] | (v9[4] << 8);
  v11 = a3 + a4;
  v38 = (unsigned int)&v9[v37 + 6];
  if ( v38 <= a3 + a4 )
  {
    v39 = v5[68];
    if ( v39 >> 8 == 3 && v39 > 770 )
    {
      if ( v11 != v38 + 34
        || memcmp(&v9[v37 + 6], &kSafariExtensionsBlock_20561, 18u)
        || memcmp((const void *)(v38 + 18), &kSafariTLS12ExtensionsBlock_20562, 16u) )
      {
        goto LABEL_xF6AE;
      }
    }

    else if ( v11 != v38 + 18 || memcmp(&v9[v37 + 6], &kSafariExtensionsBlock_20561, 18u) )
    {
      goto LABEL_xF6AE;
    }

    *(_BYTE *)(v4 + 1056) = 1;
  }

LABEL_xF6AE:
  v12 = *(void **)(v5[38] + 292);
  if ( v12 )
  {
    CRYPTO_free(v12);
    *(_DWORD *)(v5[38] + 292) = 0;
  }

  v13 = (void *)v5[105];
  if ( v13 )
  {
    CRYPTO_free(v13);
    v5[105] = 0;
  }

  v5[96] = 0;
  if ( v9 == (unsigned __int8 *)v11 )
  {
    goto LABEL_xFA08;
  }

  if ( (unsigned int)v9 > a3 + a4 - 2 )
  {
    goto LABEL_xF832;
  }

  v14 = v9 + 2;
  if ( (unsigned int)(v9 + 2) > a3 + a4 - (v9[1] | (*v9 << 8)) )
  {
    goto LABEL_xF832;
  }

  v108 = a3 + a4 - 4;
  if ( (unsigned int)v14 > v108 )
  {
    v110 = 0;

LABEL_xF9F8:
    if ( v14 != (unsigned __int8 *)v11 )
    {
LABEL_xF832:
      v33 = 50;
      v112 = 50;
      goto LABEL_xF836;
    }

    *a2 = (unsigned __int8 *)v11;
    if ( v110 )
    {
LABEL_xFA18:
      v42 = v5[57];
      n[0] = 112;
      if ( v42 && (v43 = *(int (__fastcall **)(_DWORD *, size_t *, _DWORD))(v42 + 256)) != nullptr )
      {
        v44 = v43(v5, n, *(_DWORD *)(v42 + 260));
        if ( v44 != 2 )
        {
          goto LABEL_xFA3C;
        }
      }
      else
      {
        v52 = v5[92];
        if ( !v52 )
        {
          goto LABEL_xFB16;
        }

        v53 = *(int (__fastcall **)(_DWORD *, size_t *, _DWORD))(v52 + 256);
        if ( !v53 )
        {
          goto LABEL_xFB16;
        }

        v44 = v53(v5, n, *(_DWORD *)(v52 + 260));
        if ( v44 != 2 )
        {
LABEL_xFA3C:
          if ( v44 != 3 )
          {
            if ( v44 == 1 )
            {
              ssl3_send_alert(v5, 1, n[0]);
            }

            goto LABEL_xFA4C;
          }

LABEL_xFB16:
          v5[73] = 0;

LABEL_xFA4C:
          custom_ext_init(v5[38] + 356);
          if ( !v5[27] )
          {
            if ( *(_DWORD *)(v5[38] + 360) )
            {
              if ( (unsigned int)v9 < v11 - 2 )
              {
                v45 = v9 + 2;
                if ( (unsigned int)(v9 + 2) <= v11 - (v9[1] | (*v9 << 8)) )
                {
                  while ( 1 )
                  {
                    v46 = v45 + 4;
                    v47 = v45 + 4;
                    if ( (unsigned int)v45 > v11 - 4 )
                    {
                      break;
                    }

                    v48 = *v45;
                    v49 = v45[1];
                    v50 = v45[3] | (v45[2] << 8);
                    v45 = &v46[v50];
                    v51 = v49 | (v48 << 8);
                    if ( (unsigned int)&v46[v50] > v11 )
                    {
                      break;
                    }

                    if ( custom_ext_parse(v5, 1, v51, v47, v50, &v112) <= 0 )
                    {
                      ssl3_send_alert(v5, 2, v112);
                      return 0;
                    }
                  }
                }
              }
            }
          }

          return 1;
        }
      }

      ssl3_send_alert(v5, v44, n[0]);
      ERR_put_error(20, 302, 226, "t1_lib.c", 2485);
      return 0;
    }

LABEL_xFA08:
    if ( v5[100] && (v5[64] & 0x40000) == 0 )
    {
      v112 = 40;
      ERR_put_error(20, 320, 338, "t1_lib.c", 2421);
      v33 = v112;
      goto LABEL_xF836;
    }

    goto LABEL_xFA18;
  }

  v15 = &v9[(v9[5] | (v9[4] << 8)) + 6];
  v16 = v9[3] | (v9[2] << 8);
  if ( v11 < (unsigned int)v15 )
  {
    goto LABEL_xF832;
  }

  v111 = v9;
  v17 = v9 + 6;
  v18 = v9[5] | (v9[4] << 8);
  v110 = 0;
  v109 = v11;
  while ( 1 )
  {
    v19 = (void (__fastcall *)(_DWORD *, _DWORD, int, unsigned __int8 *, unsigned int, _DWORD))v5[70];
    if ( v19 )
    {
      v19(v5, 0, v16, v17, v18, v5[71]);
    }

    switch ( v16 )
    {
      case 0:
        if ( v18 <= 1 )
        {
          goto LABEL_xF832;
        }

        v20 = (unsigned __int16)(v18 - 2);
        v21 = v14[5] | (v14[4] << 8);
        if ( v21 > v20 )
        {
          goto LABEL_xF832;
        }

        if ( v21 <= 3 )
        {
LABEL_xF86C:
          if ( v21 )
          {
            goto LABEL_xF832;
          }

          v15 = &v14[v20 + 6];
          goto LABEL_xF9A8;
        }

        v22 = v21 - 3;
        v23 = v14 + 9;
        v24 = v14[6];
        v25 = v14[8] | (v14[7] << 8);
        if ( v22 >= v25 )
        {
          v26 = v5;
          v27 = v5[73];
          v28 = v26;
          while ( 1 )
          {
            if ( v27 || v24 )
            {
              goto LABEL_xF818;
            }

            if ( !v28[27] )
            {
              v29 = v28[48];
              if ( *(_DWORD *)(v29 + 208) )
              {
                goto LABEL_xF830;
              }

              if ( (unsigned int)v25 > 255 )
              {
                v33 = 112;
                v5 = v28;
                v112 = 112;
                goto LABEL_xF836;
              }

              v30 = CRYPTO_malloc(v25 + 1, "t1_lib.c", 2099);
              *(_DWORD *)(v29 + 208) = v30;
              if ( !v30 )
              {
                v33 = 80;
                v5 = v28;
                v112 = 80;
                goto LABEL_xF836;
              }

              memcpy(*(void **)(v28[48] + 208), v23, v25);
              *(_BYTE *)(*(_DWORD *)(v28[48] + 208) + v25) = 0;
              if ( v25 != strlen(*(const char **)(v28[48] + 208)) )
              {
                v5 = v28;
                CRYPTO_free(*(void **)(v28[48] + 208));
                v72 = v28[48];
                v33 = 112;
                v112 = 112;
                *(_DWORD *)(v72 + 208) = 0;
                goto LABEL_xF836;
              }

              v27 = 1;
              v28[73] = 1;

LABEL_xF818:
              v21 = v22 - v25;
              if ( v21 <= 3 )
              {
                goto LABEL_xF86A;
              }

              goto LABEL_xF81E;
            }

            v35 = v28[48];
            v36 = *(const char **)(v35 + 208);
            if ( v36 )
            {
              if ( strlen(*(const char **)(v35 + 208)) == v25 )
              {
                v27 = strncmp(v36, (const char *)v23, v25) == 0;
              }
            }

            v21 = v22 - v25;
            v28[73] = v27;
            if ( v21 <= 3 )
            {
LABEL_xF86A:
              v5 = v28;
              goto LABEL_xF86C;
            }

LABEL_xF81E:
            v31 = v23[1];
            v22 = v21 - 3;
            v32 = v23[2];
            v24 = *v23;
            v23 += 3;
            v25 = v32 | (v31 << 8);
            if ( v22 < v25 )
            {
LABEL_xF830:
              v5 = v28;
              goto LABEL_xF832;
            }
          }
        }

        goto LABEL_xF832;

      case 12:
        if ( !v18 )
        {
          goto LABEL_xF832;
        }

        v40 = v14[4];
        if ( v40 != v18 - 1 || v5[105] )
        {
          goto LABEL_xF832;
        }

        v41 = (void *)CRYPTO_malloc(v18, "t1_lib.c", 2137);
        v5[105] = v41;
        if ( !v41 )
        {
          goto LABEL_xF952;
        }

        memcpy(v41, v14 + 5, v40);
        *(_BYTE *)(v5[105] + v40) = 0;
        if ( v40 != strlen((const char *)v5[105]) )
        {
          goto LABEL_xF832;
        }

        goto LABEL_xF9A8;

      case 11:
        v54 = v14[4];
        if ( v54 != v18 - 1 )
        {
          goto LABEL_xF832;
        }

        v14[4];
        if ( !v14[4] )
        {
          goto LABEL_xF832;
        }

        if ( !v5[27] )
        {
          v55 = v5[48];
          v56 = *(void **)(v55 + 216);
          if ( v56 )
          {
            CRYPTO_free(v56);
            v55 = v5[48];
            *(_DWORD *)(v55 + 216) = 0;
          }

          *(_DWORD *)(v55 + 212) = 0;
          v57 = CRYPTO_malloc(v54, "t1_lib.c", 2162);
          *(_DWORD *)(v55 + 216) = v57;
          if ( !v57 )
          {
            goto LABEL_xFC9A;
          }

          v58 = v5[48];
          *(_DWORD *)(v58 + 212) = v54;
          memcpy(*(void **)(v58 + 216), v14 + 5, v54);
        }

        goto LABEL_xF9A8;

      case 10:
        v66 = v14[5] + (v14[4] << 8);
        if ( v66 != v18 - 2 )
        {
          goto LABEL_xF832;
        }

        if ( !v66 )
        {
          goto LABEL_xF832;
        }

        v14[4];
        if ( (v14[5] & 1) != 0 )
        {
          goto LABEL_xF832;
        }

        if ( !v5[27] )
        {
          v67 = v5[48];
          if ( *(_DWORD *)(v67 + 224) )
          {
            goto LABEL_xF832;
          }

          *(_DWORD *)(v67 + 220) = 0;
          v68 = CRYPTO_malloc(v66, "t1_lib.c", 2197);
          *(_DWORD *)(v67 + 224) = v68;
          if ( !v68 )
          {
LABEL_xFC9A:
            v33 = 80;
            v112 = 80;
            goto LABEL_xF836;
          }

          v69 = v5[48];
          *(_DWORD *)(v69 + 220) = v66;
          memcpy(*(void **)(v69 + 224), v14 + 6, v66);
        }

        goto LABEL_xF9A8;

      case 35:
        v70 = (int (__fastcall *)(_DWORD *, unsigned __int8 *, unsigned int, _DWORD))v5[88];
        if ( v70 && !v70(v5, v17, v18, v5[89]) )
        {
          goto LABEL_xFC9A;
        }

        goto LABEL_xF9A8;

      case 65281:
        if ( !ssl_parse_clienthello_renegotiate_ext(v5, v17, v18, &v112) )
        {
          goto LABEL_xF952;
        }

        v110 = 1;
        goto LABEL_xF9A8;
    }

    if ( v16 != 13 )
    {
      break;
    }

    v59 = v5[38];
    if ( *(_DWORD *)(v59 + 292) )
    {
      goto LABEL_xF832;
    }

    if ( v18 <= 1 )
    {
      goto LABEL_xF832;
    }

    v60 = v14[5];
    v61 = (unsigned __int16)(v18 - 2);
    v62 = v14 + 6;
    v63 = v60 | (v14[4] << 8);
    if ( v63 != v61 || (v60 & 1) != 0 || !v63 )
    {
      goto LABEL_xF832;
    }

    if ( (*(_DWORD *)(*(_DWORD *)(v5[2] + 100) + 56) & 2) != 0 )
    {
      v64 = (void *)CRYPTO_malloc(v63, "t1_lib.c", 3696);
      *(_DWORD *)(v59 + 292) = v64;
      if ( !v64 )
      {
        goto LABEL_xF832;
      }

      *(_DWORD *)(v59 + 296) = v63;
      v65 = v63;
      v15 = &v62[v61];
      memcpy(v64, v14 + 6, v65);
    }
    else
    {
LABEL_xFDAC:
      v15 = &v62[v61];
    }

LABEL_xF9A8:
    v14 = v15;
    if ( (unsigned int)v15 > v108 )
    {
      v9 = v111;
      v11 = v109;
      goto LABEL_xF9F8;
    }

    v17 = v15 + 4;
    v18 = v15[3] | (v15[2] << 8);
    v16 = v15[1] | (*v15 << 8);
    v15 += v18 + 4;
    if ( v109 < (unsigned int)v15 )
    {
      goto LABEL_xF832;
    }
  }

  if ( v16 != 5 )
  {
    switch ( v16 )
    {
      case 15:
        v73 = v14[4];
        if ( v73 == 1 )
        {
          v5[97] |= 1u;
        }
        else
        {
          if ( v73 != 2 )
          {
            v33 = 47;
            v112 = 47;
            goto LABEL_xF836;
          }

          v5[97] |= 3u;
        }

        goto LABEL_xF9A8;

      case 13172:
        v78 = (_DWORD *)v5[22];
        if ( !v78[173] && !v78[265] )
        {
          v78[263] = 1;
          goto LABEL_xF9A8;
        }

        break;

      case 16:
        v79 = v5[57];
        v80 = *(int (__fastcall **)(_DWORD *, void **, size_t *, unsigned __int8 *, unsigned int, _DWORD))(v79 + 440);
        if ( v80 )
        {
          v81 = *(_DWORD *)(v5[22] + 692);
          if ( !v81 )
          {
            if ( v18 <= 1 )
            {
              goto LABEL_xF832;
            }

            v82 = v14[5] | (v14[4] << 8);
            if ( v82 != v18 - 2 || v82 <= 1 )
            {
              goto LABEL_xF832;
            }

            v83 = v14 + 6;
            do
            {
              v84 = v83[v81];
              v85 = v81 + 1;
              if ( v84 )
              {
                v86 = __CFADD__(v84, v85);
                v81 = v84 + v85;
                if ( !v86 && v82 >= v81 )
                {
                  continue;
                }
              }

              goto LABEL_xF832;
            }
            while ( v82 > v81 );

            v87 = v80(v5, &src, n, v83, v82, *(_DWORD *)(v79 + 444));
            v88 = (_DWORD *)v5[22];
            if ( !v87 )
            {
              v89 = (void *)v88[265];
              if ( v89 )
              {
                CRYPTO_free(v89);
                v88 = (_DWORD *)v5[22];
              }

              v90 = CRYPTO_malloc(LOBYTE(n[0]), "t1_lib.c", 1961);
              v91 = v5[22];
              v88[265] = v90;
              v92 = *(void **)(v91 + 1060);
              if ( !v92 )
              {
                goto LABEL_xFC9A;
              }

              memcpy(v92, src, LOBYTE(n[0]));
              v88 = (_DWORD *)v5[22];
              v88[266] = LOBYTE(n[0]);
            }

            v88[263] = 0;
            goto LABEL_xF9A8;
          }
        }

        break;
    }

    if ( (*(_DWORD *)(*(_DWORD *)(v5[2] + 100) + 56) & 8) != 0
      && SSL_get_srtp_profiles(v5)
      && v16 == 14
      && ssl_parse_clienthello_use_srtp_ext(v5, v17, v18, &v112) )
    {
LABEL_xF952:
      v33 = v112;
      goto LABEL_xF836;
    }

    goto LABEL_xF9A8;
  }

  if ( v18 <= 4 )
  {
    goto LABEL_xF832;
  }

  v71 = v14[4];
  v5[74] = v71;
  if ( v71 != 1 )
  {
    v15 = &v14[(unsigned __int16)(v18 - 1) + 5];
    v5[74] = -1;
    goto LABEL_xF9A8;
  }

  v93 = (unsigned __int16)(v18 - 3);
  v94 = v14[6] | (v14[5] << 8);
  if ( v94 > (int)v93 )
  {
    goto LABEL_xF832;
  }

  if ( !v94 )
  {
    v74 = v14 + 7;
    goto LABEL_xFD60;
  }

  if ( v94 <= 3 )
  {
    goto LABEL_xF832;
  }

  v95 = v14[7];
  v96 = v14[8];
  v97 = (char *)(v14 + 9);
  v98 = v96 | (v95 << 8);
  v99 = v94 + -2 - v98;
  v93 = (unsigned __int16)(v18 - 5 - v98);
  if ( v99 < 0 )
  {
    goto LABEL_xF832;
  }

  while ( 1 )
  {
    v100 = v98;
    src = v97;
    v74 = (unsigned __int8 *)&v97[v98];
    v101 = d2i_OCSP_RESPID(0, &src, v100);
    v102 = v101;
    if ( !v101 )
    {
      goto LABEL_xF832;
    }

    if ( v74 != src )
    {
      OCSP_RESPID_free(v101);
      goto LABEL_xF832;
    }

    v103 = v5[76];
    if ( !v103 )
    {
      v103 = sk_new_null();
      v5[76] = v103;
      if ( !v103 )
      {
        break;
      }
    }

    v104 = sk_push(v103, v102);
    LOWORD(v105) = -2;
    if ( !v104 )
    {
      break;
    }

    HIWORD(v105) = -1;
    v97 = (char *)(v74 + 2);
    if ( v99 <= 0 )
    {
      if ( v93 <= 1 )
      {
        goto LABEL_xF832;
      }

LABEL_xFD60:
      v61 = (unsigned __int16)(v93 - 2);
      v62 = v74 + 2;
      v75 = v74[1] | (*v74 << 8);
      if ( v75 != v61 )
      {
        goto LABEL_xF832;
      }

      src = v74 + 2;
      if ( v75 )
      {
        v76 = (void *)v5[77];
        if ( v76 )
        {
          sk_pop_free(v76);
        }

        v77 = d2i_X509_EXTENSIONS(0, &src, v75);
        v5[77] = v77;
        if ( !v77 || src != &v62[v75] )
        {
          goto LABEL_xF832;
        }

        goto LABEL_xFDAC;
      }

      v15 = v74 + 2;
      goto LABEL_xF9A8;
    }

    if ( v99 > 3 )
    {
      v98 = v74[1] | (*v74 << 8);
      v106 = v105 - v98;
      v99 += v106;
      v93 = (unsigned __int16)(v93 + v106);
      if ( v99 >= 0 )
      {
        continue;
      }
    }

    goto LABEL_xF832;
  }

  OCSP_RESPID_free(v102);
  v33 = 80;
  v112 = 80;

LABEL_xF836:
  ssl3_send_alert(v5, 2, v33);
  return 0;
}
