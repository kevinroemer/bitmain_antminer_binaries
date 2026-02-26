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
  void *v31; // r9
  int v32; // r6
  int v33; // r3
  int v34; // r2
  int v36; // r3
  const char *v37; // r9
  int v38; // r1
  unsigned int v39; // r10
  int v40; // r3
  size_t v41; // r6
  void *v42; // r0
  int v43; // r2
  int (__fastcall *v44)(_DWORD *, unsigned __int8 *, _DWORD); // r3
  int v45; // r1
  unsigned __int8 *v46; // r4
  unsigned __int8 *v47; // r6
  unsigned __int8 *v48; // r3
  int v49; // r12
  int v50; // r2
  int v51; // r7
  int v52; // r2
  int v53; // r3
  int (__fastcall *v54)(_DWORD *, unsigned __int8 *, _DWORD); // r4
  size_t v55; // r6
  int v56; // r8
  void *v57; // r0
  int v58; // r0
  int v59; // r3
  int v60; // r6
  int v61; // r3
  int v62; // r8
  unsigned __int8 *v63; // r11
  int v64; // r4
  void *v65; // r0
  size_t v66; // r2
  size_t v67; // r6
  int v68; // r7
  int v69; // r0
  int v70; // r3
  int (__fastcall *v71)(_DWORD *, unsigned __int8 *, unsigned int, _DWORD); // r6
  int v72; // r3
  int v73; // r1
  int v74; // r3
  unsigned __int8 *v75; // r4
  int v76; // r6
  void *v77; // r0
  int v78; // r0
  _DWORD *v79; // r3
  int v80; // lr
  int (__fastcall *v81)(_DWORD *, unsigned __int8 **, unsigned __int8 *, unsigned __int8 *, unsigned int, _DWORD); // r7
  unsigned int v82; // r1
  unsigned int v83; // r2
  unsigned __int8 *v84; // r3
  int v85; // r0
  unsigned int v86; // r1
  bool v87; // cf
  int v88; // r0
  _DWORD *v89; // r6
  void *v90; // r0
  int v91; // r0
  int v92; // r3
  void *v93; // r0
  unsigned int v94; // r6
  int v95; // r7
  int v96; // r4
  int v97; // r2
  unsigned __int8 *v98; // r10
  int v99; // r4
  int v100; // r7
  int v101; // r2
  int v102; // r0
  int v103; // r10
  int v104; // r0
  int v105; // r0
  int v106; // r3
  int v107; // r3
  unsigned int v109; // [sp+10h] [bp-24h]
  unsigned int v110; // [sp+14h] [bp-20h]
  int v111; // [sp+18h] [bp-1Ch]
  unsigned __int8 *v112; // [sp+1Ch] [bp-18h]
  int v113; // [sp+24h] [bp-10h] BYREF
  unsigned __int8 *v114; // [sp+28h] [bp-Ch] BYREF
  unsigned __int8 v115[8]; // [sp+2Ch] [bp-8h] BYREF

  v4 = a1[22];
  v5 = a1;
  v7 = *(void **)(v4 + 1060);
  v113 = -1;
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
    goto LABEL_x21EE;
  }

  v38 = v9[5] | (v9[4] << 8);
  v11 = a3 + a4;
  v39 = (unsigned int)&v9[v38 + 6];
  if ( v39 <= a3 + a4 )
  {
    v40 = v5[68];
    if ( v40 >> 8 == 3 && v40 > 770 )
    {
      if ( v11 != v39 + 34
        || memcmp(&v9[v38 + 6], &kSafariExtensionsBlock_20561, 18u)
        || memcmp((const void *)(v39 + 18), &kSafariTLS12ExtensionsBlock_20562, 16u) )
      {
        goto LABEL_x21EE;
      }
    }

    else if ( v11 != v39 + 18 || memcmp(&v9[v38 + 6], &kSafariExtensionsBlock_20561, 18u) )
    {
      goto LABEL_x21EE;
    }

    *(_BYTE *)(v4 + 1056) = 1;
  }

LABEL_x21EE:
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
    goto LABEL_x2548;
  }

  if ( (unsigned int)v9 > a3 + a4 - 2 )
  {
    goto LABEL_x2372;
  }

  v14 = v9 + 2;
  if ( (unsigned int)(v9 + 2) > a3 + a4 - (v9[1] | (*v9 << 8)) )
  {
    goto LABEL_x2372;
  }

  v109 = a3 + a4 - 4;
  if ( (unsigned int)v14 > v109 )
  {
    v111 = 0;

LABEL_x2538:
    if ( v14 != (unsigned __int8 *)v11 )
    {
LABEL_x2372:
      v34 = 50;
      v113 = 50;
      goto LABEL_x2376;
    }

    *a2 = (unsigned __int8 *)v11;
    if ( v111 )
    {
LABEL_x2558:
      v43 = v5[57];
      *(_DWORD *)v115 = 112;
      if ( v43 && (v44 = *(int (__fastcall **)(_DWORD *, unsigned __int8 *, _DWORD))(v43 + 256)) != nullptr )
      {
        v45 = v44(v5, v115, *(_DWORD *)(v43 + 260));
        if ( v45 != 2 )
        {
          goto LABEL_x257C;
        }
      }
      else
      {
        v53 = v5[92];
        if ( !v53 )
        {
          goto LABEL_x2656;
        }

        v54 = *(int (__fastcall **)(_DWORD *, unsigned __int8 *, _DWORD))(v53 + 256);
        if ( !v54 )
        {
          goto LABEL_x2656;
        }

        v45 = v54(v5, v115, *(_DWORD *)(v53 + 260));
        if ( v45 != 2 )
        {
LABEL_x257C:
          if ( v45 != 3 )
          {
            if ( v45 == 1 )
            {
              ssl3_send_alert(v5, 1, *(_DWORD *)v115);
            }

            goto LABEL_x258C;
          }

LABEL_x2656:
          v5[73] = 0;

LABEL_x258C:
          custom_ext_init(v5[38] + 356);
          if ( !v5[27] )
          {
            if ( *(_DWORD *)(v5[38] + 360) )
            {
              if ( (unsigned int)v9 < v11 - 2 )
              {
                v46 = v9 + 2;
                if ( (unsigned int)(v9 + 2) <= v11 - (v9[1] | (*v9 << 8)) )
                {
                  while ( 1 )
                  {
                    v47 = v46 + 4;
                    v48 = v46 + 4;
                    if ( (unsigned int)v46 > v11 - 4 )
                    {
                      break;
                    }

                    v49 = *v46;
                    v50 = v46[1];
                    v51 = v46[3] | (v46[2] << 8);
                    v46 = &v47[v51];
                    v52 = v50 | (v49 << 8);
                    if ( (unsigned int)&v47[v51] > v11 )
                    {
                      break;
                    }

                    if ( custom_ext_parse(v5, 1, v52, v48, v51, &v113) <= 0 )
                    {
                      ssl3_send_alert(v5, 2, v113);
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

      ssl3_send_alert(v5, v45, *(_DWORD *)v115);
      ERR_put_error(20, 302, 226, "t1_lib.c", 2485);
      return 0;
    }

LABEL_x2548:
    if ( v5[100] && (v5[64] & 0x40000) == 0 )
    {
      v113 = 40;
      ERR_put_error(20, 320, 338, "t1_lib.c", 2421);
      v34 = v113;
      goto LABEL_x2376;
    }

    goto LABEL_x2558;
  }

  v15 = &v9[(v9[5] | (v9[4] << 8)) + 6];
  v16 = v9[3] | (v9[2] << 8);
  if ( v11 < (unsigned int)v15 )
  {
    goto LABEL_x2372;
  }

  v112 = v9;
  v17 = v9 + 6;
  v18 = v9[5] | (v9[4] << 8);
  v111 = 0;
  v110 = v11;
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
          goto LABEL_x2372;
        }

        v20 = (unsigned __int16)(v18 - 2);
        v21 = v14[5] | (v14[4] << 8);
        if ( v21 > v20 )
        {
          goto LABEL_x2372;
        }

        if ( v21 <= 3 )
        {
LABEL_x23AC:
          if ( v21 )
          {
            goto LABEL_x2372;
          }

          v15 = &v14[v20 + 6];
          goto LABEL_x24E8;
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
              goto LABEL_x2358;
            }

            if ( !v28[27] )
            {
              v29 = v28[48];
              if ( *(_DWORD *)(v29 + 208) )
              {
                goto LABEL_x2370;
              }

              if ( (unsigned int)v25 > 255 )
              {
                v34 = 112;
                v5 = v28;
                v113 = 112;
                goto LABEL_x2376;
              }

              v30 = CRYPTO_malloc(v25 + 1, "t1_lib.c", 2099);
              *(_DWORD *)(v29 + 208) = v30;
              if ( !v30 )
              {
                v34 = 80;
                v5 = v28;
                v113 = 80;
                goto LABEL_x2376;
              }

              sub_4B2D8(*(void **)(v28[48] + 208), v23, v25);
              *(_BYTE *)(*(_DWORD *)(v28[48] + 208) + v25) = 0;
              v31 = *(void **)(v28[48] + 208);
              if ( v25 != sub_4B2A4((const char *)v31) )
              {
                v5 = v28;
                CRYPTO_free(v31);
                v73 = v28[48];
                v34 = 112;
                v113 = 112;
                *(_DWORD *)(v73 + 208) = 0;
                goto LABEL_x2376;
              }

              v27 = 1;
              v28[73] = 1;

LABEL_x2358:
              v21 = v22 - v25;
              if ( v21 <= 3 )
              {
                goto LABEL_x23AA;
              }

              goto LABEL_x235E;
            }

            v36 = v28[48];
            v37 = *(const char **)(v36 + 208);
            if ( v37 )
            {
              if ( sub_4B2A4(*(const char **)(v36 + 208)) == v25 )
              {
                v27 = sub_4B5A4(v37, (const char *)v23, v25) == 0;
              }
            }

            v21 = v22 - v25;
            v28[73] = v27;
            if ( v21 <= 3 )
            {
LABEL_x23AA:
              v5 = v28;
              goto LABEL_x23AC;
            }

LABEL_x235E:
            v32 = v23[1];
            v22 = v21 - 3;
            v33 = v23[2];
            v24 = *v23;
            v23 += 3;
            v25 = v33 | (v32 << 8);
            if ( v22 < v25 )
            {
LABEL_x2370:
              v5 = v28;
              goto LABEL_x2372;
            }
          }
        }

        goto LABEL_x2372;

      case 12:
        if ( !v18 )
        {
          goto LABEL_x2372;
        }

        v41 = v14[4];
        if ( v41 != v18 - 1 || v5[105] )
        {
          goto LABEL_x2372;
        }

        v42 = (void *)CRYPTO_malloc(v18, "t1_lib.c", 2137);
        v5[105] = v42;
        if ( !v42 )
        {
          goto LABEL_x2492;
        }

        sub_4B2D8(v42, v14 + 5, v41);
        *(_BYTE *)(v5[105] + v41) = 0;
        if ( v41 != sub_4B2A4((const char *)v5[105]) )
        {
          goto LABEL_x2372;
        }

        goto LABEL_x24E8;

      case 11:
        v55 = v14[4];
        if ( v55 != v18 - 1 )
        {
          goto LABEL_x2372;
        }

        v14[4];
        if ( !v14[4] )
        {
          goto LABEL_x2372;
        }

        if ( !v5[27] )
        {
          v56 = v5[48];
          v57 = *(void **)(v56 + 216);
          if ( v57 )
          {
            CRYPTO_free(v57);
            v56 = v5[48];
            *(_DWORD *)(v56 + 216) = 0;
          }

          *(_DWORD *)(v56 + 212) = 0;
          v58 = CRYPTO_malloc(v55, "t1_lib.c", 2162);
          *(_DWORD *)(v56 + 216) = v58;
          if ( !v58 )
          {
            goto LABEL_x27DA;
          }

          v59 = v5[48];
          *(_DWORD *)(v59 + 212) = v55;
          sub_4B2D8(*(void **)(v59 + 216), v14 + 5, v55);
        }

        goto LABEL_x24E8;

      case 10:
        v67 = v14[5] + (v14[4] << 8);
        if ( v67 != v18 - 2 )
        {
          goto LABEL_x2372;
        }

        if ( !v67 )
        {
          goto LABEL_x2372;
        }

        v14[4];
        if ( (v14[5] & 1) != 0 )
        {
          goto LABEL_x2372;
        }

        if ( !v5[27] )
        {
          v68 = v5[48];
          if ( *(_DWORD *)(v68 + 224) )
          {
            goto LABEL_x2372;
          }

          *(_DWORD *)(v68 + 220) = 0;
          v69 = CRYPTO_malloc(v67, "t1_lib.c", 2197);
          *(_DWORD *)(v68 + 224) = v69;
          if ( !v69 )
          {
LABEL_x27DA:
            v34 = 80;
            v113 = 80;
            goto LABEL_x2376;
          }

          v70 = v5[48];
          *(_DWORD *)(v70 + 220) = v67;
          sub_4B2D8(*(void **)(v70 + 224), v14 + 6, v67);
        }

        goto LABEL_x24E8;

      case 35:
        v71 = (int (__fastcall *)(_DWORD *, unsigned __int8 *, unsigned int, _DWORD))v5[88];
        if ( v71 && !v71(v5, v17, v18, v5[89]) )
        {
          goto LABEL_x27DA;
        }

        goto LABEL_x24E8;

      case 65281:
        if ( !ssl_parse_clienthello_renegotiate_ext(v5, v17, v18, &v113) )
        {
          goto LABEL_x2492;
        }

        v111 = 1;
        goto LABEL_x24E8;
    }

    if ( v16 != 13 )
    {
      break;
    }

    v60 = v5[38];
    if ( *(_DWORD *)(v60 + 292) )
    {
      goto LABEL_x2372;
    }

    if ( v18 <= 1 )
    {
      goto LABEL_x2372;
    }

    v61 = v14[5];
    v62 = (unsigned __int16)(v18 - 2);
    v63 = v14 + 6;
    v64 = v61 | (v14[4] << 8);
    if ( v64 != v62 || (v61 & 1) != 0 || !v64 )
    {
      goto LABEL_x2372;
    }

    if ( (*(_DWORD *)(*(_DWORD *)(v5[2] + 100) + 56) & 2) != 0 )
    {
      v65 = (void *)CRYPTO_malloc(v64, "t1_lib.c", 3696);
      *(_DWORD *)(v60 + 292) = v65;
      if ( !v65 )
      {
        goto LABEL_x2372;
      }

      *(_DWORD *)(v60 + 296) = v64;
      v66 = v64;
      v15 = &v63[v62];
      sub_4B2D8(v65, v14 + 6, v66);
    }
    else
    {
LABEL_x28EC:
      v15 = &v63[v62];
    }

LABEL_x24E8:
    v14 = v15;
    if ( (unsigned int)v15 > v109 )
    {
      v9 = v112;
      v11 = v110;
      goto LABEL_x2538;
    }

    v17 = v15 + 4;
    v18 = v15[3] | (v15[2] << 8);
    v16 = v15[1] | (*v15 << 8);
    v15 += v18 + 4;
    if ( v110 < (unsigned int)v15 )
    {
      goto LABEL_x2372;
    }
  }

  if ( v16 != 5 )
  {
    switch ( v16 )
    {
      case 15:
        v74 = v14[4];
        if ( v74 == 1 )
        {
          v5[97] |= 1u;
        }
        else
        {
          if ( v74 != 2 )
          {
            v34 = 47;
            v113 = 47;
            goto LABEL_x2376;
          }

          v5[97] |= 3u;
        }

        goto LABEL_x24E8;

      case 13172:
        v79 = (_DWORD *)v5[22];
        if ( !v79[173] && !v79[265] )
        {
          v79[263] = 1;
          goto LABEL_x24E8;
        }

        break;

      case 16:
        v80 = v5[57];
        v81 = *(int (__fastcall **)(_DWORD *, unsigned __int8 **, unsigned __int8 *, unsigned __int8 *, unsigned int, _DWORD))(v80 + 440);
        if ( v81 )
        {
          v82 = *(_DWORD *)(v5[22] + 692);
          if ( !v82 )
          {
            if ( v18 <= 1 )
            {
              goto LABEL_x2372;
            }

            v83 = v14[5] | (v14[4] << 8);
            if ( v83 != v18 - 2 || v83 <= 1 )
            {
              goto LABEL_x2372;
            }

            v84 = v14 + 6;
            do
            {
              v85 = v84[v82];
              v86 = v82 + 1;
              if ( v85 )
              {
                v87 = __CFADD__(v85, v86);
                v82 = v85 + v86;
                if ( !v87 && v83 >= v82 )
                {
                  continue;
                }
              }

              goto LABEL_x2372;
            }
            while ( v83 > v82 );

            v88 = v81(v5, &v114, v115, v84, v83, *(_DWORD *)(v80 + 444));
            v89 = (_DWORD *)v5[22];
            if ( !v88 )
            {
              v90 = (void *)v89[265];
              if ( v90 )
              {
                CRYPTO_free(v90);
                v89 = (_DWORD *)v5[22];
              }

              v91 = CRYPTO_malloc(v115[0], "t1_lib.c", 1961);
              v92 = v5[22];
              v89[265] = v91;
              v93 = *(void **)(v92 + 1060);
              if ( !v93 )
              {
                goto LABEL_x27DA;
              }

              sub_4B2D8(v93, v114, v115[0]);
              v89 = (_DWORD *)v5[22];
              v89[266] = v115[0];
            }

            v89[263] = 0;
            goto LABEL_x24E8;
          }
        }

        break;
    }

    if ( (*(_DWORD *)(*(_DWORD *)(v5[2] + 100) + 56) & 8) != 0
      && SSL_get_srtp_profiles(v5)
      && v16 == 14
      && ssl_parse_clienthello_use_srtp_ext(v5, v17, v18, &v113) )
    {
LABEL_x2492:
      v34 = v113;
      goto LABEL_x2376;
    }

    goto LABEL_x24E8;
  }

  if ( v18 <= 4 )
  {
    goto LABEL_x2372;
  }

  v72 = v14[4];
  v5[74] = v72;
  if ( v72 != 1 )
  {
    v15 = &v14[(unsigned __int16)(v18 - 1) + 5];
    v5[74] = -1;
    goto LABEL_x24E8;
  }

  v94 = (unsigned __int16)(v18 - 3);
  v95 = v14[6] | (v14[5] << 8);
  if ( v95 > (int)v94 )
  {
    goto LABEL_x2372;
  }

  if ( !v95 )
  {
    v75 = v14 + 7;
    goto LABEL_x28A0;
  }

  if ( v95 <= 3 )
  {
    goto LABEL_x2372;
  }

  v96 = v14[7];
  v97 = v14[8];
  v98 = v14 + 9;
  v99 = v97 | (v96 << 8);
  v100 = v95 + -2 - v99;
  v94 = (unsigned __int16)(v18 - 5 - v99);
  if ( v100 < 0 )
  {
    goto LABEL_x2372;
  }

  while ( 1 )
  {
    v101 = v99;
    v114 = v98;
    v75 = &v98[v99];
    v102 = d2i_OCSP_RESPID(0, &v114, v101);
    v103 = v102;
    if ( !v102 )
    {
      goto LABEL_x2372;
    }

    if ( v75 != v114 )
    {
      OCSP_RESPID_free(v102);
      goto LABEL_x2372;
    }

    v104 = v5[76];
    if ( !v104 )
    {
      v104 = sk_new_null();
      v5[76] = v104;
      if ( !v104 )
      {
        break;
      }
    }

    v105 = sk_push(v104, v103);
    LOWORD(v106) = -2;
    if ( !v105 )
    {
      break;
    }

    HIWORD(v106) = -1;
    v98 = v75 + 2;
    if ( v100 <= 0 )
    {
      if ( v94 <= 1 )
      {
        goto LABEL_x2372;
      }

LABEL_x28A0:
      v62 = (unsigned __int16)(v94 - 2);
      v63 = v75 + 2;
      v76 = v75[1] | (*v75 << 8);
      if ( v76 != v62 )
      {
        goto LABEL_x2372;
      }

      v114 = v75 + 2;
      if ( v76 )
      {
        v77 = (void *)v5[77];
        if ( v77 )
        {
          sk_pop_free(v77);
        }

        v78 = d2i_X509_EXTENSIONS(0, &v114, v76);
        v5[77] = v78;
        if ( !v78 || v114 != &v63[v76] )
        {
          goto LABEL_x2372;
        }

        goto LABEL_x28EC;
      }

      v15 = v75 + 2;
      goto LABEL_x24E8;
    }

    if ( v100 > 3 )
    {
      v99 = v75[1] | (*v75 << 8);
      v107 = v106 - v99;
      v100 += v107;
      v94 = (unsigned __int16)(v94 + v107);
      if ( v100 >= 0 )
      {
        continue;
      }
    }

    goto LABEL_x2372;
  }

  OCSP_RESPID_free(v103);
  v34 = 80;
  v113 = 80;

LABEL_x2376:
  ssl3_send_alert(v5, 2, v34);
  return 0;
}
