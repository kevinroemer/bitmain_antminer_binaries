int __fastcall ssl2_accept(int *a1)
{
  int v2; // r0
  int *v3; // r0
  void (__fastcall *v4)(int *, int); // r6
  int *v5; // r5
  int v6; // r0
  int v7; // r5
  int v8; // r11
  int v9; // r3
  int v10; // r7
  int v11; // r2
  _BYTE *v12; // r7
  _DWORD *v13; // r3
  int v14; // r10
  unsigned int v15; // r8
  int v16; // r1
  unsigned int v17; // r7
  int v18; // r0
  void (__fastcall *v19)(_DWORD, int, _DWORD, int, unsigned int, int *, int); // r12
  int v20; // r1
  _BYTE *v21; // r10
  size_t v22; // r2
  _DWORD *v23; // r0
  size_t v24; // r2
  int v25; // r3
  _DWORD *v26; // r3
  _DWORD *v27; // r10
  unsigned int v28; // r8
  int v29; // r11
  int v30; // r2
  int v31; // r7
  int v32; // r8
  _DWORD *v34; // r3
  size_t v35; // r8
  unsigned int v36; // r10
  int v37; // r1
  unsigned int v38; // r11
  int v39; // r0
  void (__fastcall *v40)(_DWORD, int, _DWORD, _BYTE *, unsigned int, int *, int); // r12
  _BYTE *v41; // r7
  int *v42; // r0
  int v43; // r8
  unsigned int v44; // r0
  size_t v45; // r10
  unsigned int v46; // r8
  int v47; // r3
  _DWORD *v48; // r3
  int v49; // r2
  int v50; // r0
  char *v51; // r1
  int v52; // lr
  _DWORD *v53; // r3
  int v54; // r0
  int v55; // r11
  int v56; // r3
  char v57; // r0
  char v58; // r11
  int v59; // r2
  int v60; // r0
  int v61; // r3
  int v62; // r2
  _BYTE *v63; // r0
  void *v64; // r0
  int v65; // r1
  size_t v66; // r2
  int v67; // r3
  int v68; // r3
  _BYTE *v69; // r0
  void *v70; // r0
  int v71; // r1
  size_t v72; // r2
  int v73; // r3
  int v74; // r3
  _BYTE *v75; // r7
  int v76; // r3
  _BYTE *v77; // r8
  unsigned int v78; // r3
  int v79; // r1
  unsigned int v80; // r10
  int v81; // r7
  int v82; // r0
  void (__fastcall *v83)(_DWORD, int, _DWORD, _BYTE *, unsigned int, int *, int); // r12
  int prev_session; // r0
  int v85; // r3
  _BYTE *v86; // r2
  int v87; // r1
  int v88; // r0
  _DWORD *v89; // r3
  _DWORD *v90; // r2
  int v91; // t1
  int v92; // lr
  int v93; // r0
  int v94; // r3
  int v95; // r3
  int v96; // r2
  int v97; // r2
  int v98; // r3
  int v99; // r8
  int ciphers; // r0
  int v101; // r11
  int i; // r7
  int v103; // r0
  int v104; // r1
  int v105; // r8
  int v106; // r0
  _DWORD *v107; // r0
  int v108; // r3
  __int16 v109; // r0
  int v110; // r0
  int v111; // r3
  int v112; // r0
  int v113; // r1
  int v114; // r7
  int v115; // r0
  void (__fastcall *v116)(_DWORD, int, _DWORD, int, unsigned int, int *, int); // r12
  int v117; // r3
  int v118; // r0
  int v119; // r0
  int v120; // r3
  int v121; // r0
  int v122; // r3
  int v123; // r2
  int cipher_by_char; // r0
  int v125; // r2
  int v126; // r3
  int v127; // r1
  int v128; // r0
  void *v129; // r7
  int v130; // r7
  int v131; // r12
  int v132; // lr
  int v133; // r0
  int v134; // r2
  int v135; // r1
  unsigned __int8 *v136; // r7
  int v137; // r1
  int v138; // r1
  int v139; // r2
  int v140; // r0
  int v141; // r0
  void *v142; // r10
  int v143; // r3
  int v144; // r0
  int v145; // r3
  void (__fastcall *v146)(_DWORD, int, _DWORD, unsigned __int8 *, int, int *, int); // r12
  int v147; // r1
  int pubkey; // r0
  int v149; // r10
  int v150; // r11
  int v151; // r3
  int v152; // r0
  int v153; // [sp+0h] [bp-5Ch]
  int v154; // [sp+0h] [bp-5Ch]
  _BYTE *v155; // [sp+10h] [bp-4Ch]
  time_t v156; // [sp+1Ch] [bp-40h] BYREF
  int v157; // [sp+20h] [bp-3Ch] BYREF
  _DWORD *v158; // [sp+24h] [bp-38h] BYREF
  _BYTE v159[48]; // [sp+28h] [bp-34h] BYREF

  v156 = sub_4B444(nullptr);
  v2 = RAND_add(&v156, 4);
  ERR_clear_error(v2);
  v3 = sub_4B660();
  v4 = (void (__fastcall *)(int *, int))a1[52];
  v5 = v3;
  *v3 = 0;
  if ( !v4 )
  {
    v4 = *(void (__fastcall **)(int *, int))(a1[57] + 156);
  }

  ++a1[7];
  if ( (SSL_state((int)a1) & 0x3000) == 0 || (v6 = SSL_state((int)a1), (v6 & 0x4000) != 0) )
  {
    v6 = SSL_clear((int)a1);
  }

  if ( !a1[38] )
  {
    ERR_put_error(20, 122, 179, "s2_srvr.c", 169);
    return -1;
  }

  *v5 = 0;
  v7 = a1[13];
  if ( v7 > 8257 )
  {
    goto LABEL_x2FF94;
  }

LABEL_x2FF4C:
  if ( v7 >= 8256 )
  {
    if ( v7 == 8256 )
    {
      v63 = *(_BYTE **)(a1[15] + 4);
      *v63 = 5;
      v64 = v63 + 1;
      v65 = a1[21];
      v66 = *(_DWORD *)(v65 + 100);
      if ( v66 > 32 )
      {
        ERR_put_error(20, 240, 68, "s2_srvr.c", 895);
        v8 = -1;
        goto LABEL_x30172;
      }

      sub_4B2D8(v64, (const void *)(v65 + 104), v66);
      v67 = a1[21];
      a1[13] = 8257;
      v68 = *(_DWORD *)(v67 + 100);
      a1[18] = 0;
      a1[17] = v68 + 1;
    }

    v6 = ssl2_do_write(a1);
    v8 = v6;
    if ( v6 > 0 )
    {
      v9 = a1[27];
      a1[17] = 0;
      if ( v9 )
      {
        v10 = 8258;
        a1[13] = 8258;
      }
      else
      {
        v10 = 8272;
        a1[13] = 8272;
      }

      goto LABEL_x2FF76;
    }

    goto LABEL_x30172;
  }

  if ( v7 > 8210 )
  {
    if ( v7 < 8224 )
    {
      goto LABEL_x3015C;
    }

    if ( v7 > 8225 )
    {
      if ( (unsigned int)(v7 - 8240) > 1 )
      {
        goto LABEL_x3015C;
      }

      v34 = (_DWORD *)a1[15];
      v155 = (_BYTE *)v34[1];
      if ( v7 == 8240 )
      {
        v39 = ssl2_read((int)a1, (void *)(v34[1] + a1[17]), 10 - a1[17]);
        if ( v39 < 10 - a1[17] )
        {
          goto LABEL_x30622;
        }

        a1[17] = 10;
        if ( *v155 != 2 )
        {
          *v155;
          if ( *v155 )
          {
            ssl2_return_error((int)a1, 0);
            ERR_put_error(20, 107, 212, "s2_srvr.c", 398);
          }
          else
          {
            ERR_put_error(20, 107, 200, "s2_srvr.c", 400);
          }

          v8 = -1;
          goto LABEL_x30172;
        }

        cipher_by_char = ssl2_get_cipher_by_char(v155 + 1);
        if ( !cipher_by_char )
        {
          ssl2_return_error((int)a1, 1);
          ERR_put_error(20, 107, 185, "s2_srvr.c", 407);
          v8 = -1;
          goto LABEL_x30172;
        }

        v125 = a1[48];
        v126 = a1[21];
        *(_DWORD *)(v125 + 180) = cipher_by_char;
        *(_DWORD *)(v126 + 232) = (unsigned __int8)v155[5] | ((unsigned __int8)v155[4] << 8);
        *(_DWORD *)(v126 + 236) = (unsigned __int8)v155[7] | ((unsigned __int8)v155[6] << 8);
        v127 = (unsigned __int8)v155[9] | ((unsigned __int8)v155[8] << 8);
        if ( v127 > 8 )
        {
          ssl2_return_error((int)a1, 0);
          ERR_put_error(20, 107, 284, "s2_srvr.c", 420);
          v8 = -1;
          goto LABEL_x30172;
        }

        v34 = (_DWORD *)a1[15];
        *(_DWORD *)(v125 + 4) = v127;
        a1[13] = 8241;
        v155 = (_BYTE *)v34[1];
      }

      if ( *v34 <= 16382u )
      {
        ssl2_return_error((int)a1, 0);
        v145 = 431;
        goto LABEL_x30D88;
      }

      v35 = *(_DWORD *)(a1[48] + 4);
      v36 = v35 + *(_DWORD *)(a1[21] + 232) + 10 + *(_DWORD *)(a1[21] + 236);
      if ( v36 >= 16384 )
      {
        ssl2_return_error((int)a1, 0);
        ERR_put_error(20, 107, 296, "s2_srvr.c", 440);
        v8 = -1;
        goto LABEL_x30172;
      }

      v37 = a1[17];
      v38 = v36 - v37;
      v39 = ssl2_read((int)a1, &v155[v37], v36 - v37);
      if ( v38 == v39 )
      {
        v40 = (void (__fastcall *)(_DWORD, int, _DWORD, _BYTE *, unsigned int, int *, int))a1[25];
        if ( v40 )
        {
          v40(0, *a1, 0, v155, v36, a1, a1[26]);
        }

        v41 = v155 + 10;
        sub_4B2D8((void *)(a1[48] + 8), &v155[*(_DWORD *)(a1[21] + 236) + 10 + *(_DWORD *)(a1[21] + 232)], v35);
        if ( !*(_DWORD *)(a1[38] + 64) )
        {
          v8 = -1;
          ssl2_return_error((int)a1, 0);
          ERR_put_error(20, 107, 189, "s2_srvr.c", 459);
          goto LABEL_x30172;
        }

        v42 = (int *)a1[48];
        v43 = *(_DWORD *)(v42[45] + 32);
        if ( !ssl_cipher_get_evp(v42, &v157, &v158, nullptr, nullptr, nullptr) )
        {
          v8 = 0;
          ssl2_return_error((int)a1, 1);
          ERR_put_error(20, 107, 206, "s2_srvr.c", 468);
          goto LABEL_x30172;
        }

        v44 = EVP_CIPHER_key_length(v157);
        v45 = v44;
        if ( v44 <= 48 )
        {
          if ( (*(_DWORD *)(*(_DWORD *)(a1[48] + 180) + 36) & 2) != 0 )
          {
            v46 = 8;
          }

          else if ( (v43 & 2) != 0 )
          {
            v46 = 5;
          }
          else
          {
            v46 = v44;
          }

          v47 = a1[21];
          if ( v44 != *(_DWORD *)(v47 + 232) + v46 )
          {
            ssl2_return_error((int)a1, 0);
            ERR_put_error(20, 107, 271, "s2_srvr.c", 507);
            v8 = -1;
            goto LABEL_x30172;
          }

          if ( v46 > *(_DWORD *)(v47 + 236) )
          {
            ssl2_return_error((int)a1, 0);
            ERR_put_error(20, 107, 160, "s2_srvr.c", 517);
            v8 = -1;
            goto LABEL_x30172;
          }

          if ( RAND_pseudo_bytes(v159, v46) <= 0 )
          {
            v8 = 0;
            goto LABEL_x30172;
          }

          v48 = (_DWORD *)a1[21];
          v49 = a1[38];
          v50 = v48[59];
          v51 = &v41[v48[58]];
          if ( v48[3] )
          {
            v52 = 2;
          }
          else
          {
            v52 = 1;
          }

          if ( v49 && (v53 = *(_DWORD **)(v49 + 64)) != nullptr )
          {
            if ( *v53 == 6 )
            {
              v54 = RSA_private_decrypt(v50, v51, v51, v53[5], v52);
              v55 = v54;
              if ( v54 < 0 )
              {
                v54 = ERR_put_error(20, 187, 4, "s2_srvr.c", 1146);
              }

              goto LABEL_x3033A;
            }

            v139 = 209;
            v154 = 1138;
          }
          else
          {
            v154 = 1134;
            v139 = 189;
          }

          v55 = -1;
          v54 = ERR_put_error(20, 187, v139, "s2_srvr.c", v154);

LABEL_x3033A:
          ERR_clear_error(v54);
          v56 = 0;
          v57 = (int)(((v55 ^ v46) - 1) & ~(v55 ^ v46)) >> 31;
          if ( v46 )
          {
            do
            {
              v58 = v159[v56] & ~v57;
              v59 = v56 + *(_DWORD *)(a1[21] + 232);
              ++v56;
              v41[v59] = v57 & v41[v59] | v58;
            }
            while ( v56 != v46 );
          }

          v60 = a1[48];
          *(_DWORD *)(v60 + 16) = v45;
          sub_4B2D8((void *)(v60 + 20), v41, v45);
          v6 = OPENSSL_cleanse(v41, v45);
          goto LABEL_x3039E;
        }

        ssl2_return_error((int)a1, 0);
        v145 = 492;

LABEL_x30D88:
        v8 = -1;
        ERR_put_error(20, 107, 68, "s2_srvr.c", v145);
        goto LABEL_x30172;
      }

LABEL_x30622:
      v6 = ssl2_part_read((int)a1, 107, v39);
      v8 = v6;
      if ( v6 <= 0 )
      {
        goto LABEL_x30172;
      }

LABEL_x3039E:
      a1[17] = 0;
      v10 = 8320;
      a1[13] = 8320;
      goto LABEL_x2FF76;
    }

    v75 = *(_BYTE **)(a1[15] + 4);
    if ( v7 != 8224 )
    {
LABEL_x304E6:
      if ( a1[27] && !ssl_init_wbio_buffer((int)a1, 1) )
      {
        goto LABEL_x30912;
      }

      v6 = ssl2_do_write(a1);
      v8 = v6;
      if ( v6 > 0 )
      {
        v76 = a1[27];
        a1[17] = 0;
        if ( v76 )
        {
          v10 = 8320;
          a1[13] = 8320;
        }
        else
        {
          v10 = 8240;
          a1[13] = 8240;
        }

        goto LABEL_x2FF76;
      }

      goto LABEL_x30172;
    }

    v158 = v75 + 11;
    *v75 = 4;
    v85 = a1[27];
    v75[1] = v85;
    if ( v85 )
    {
      if ( a1[38] )
      {
        v86 = v75 + 9;
        v75[2] = 0;
        v75[3] = BYTE1(*a1);
        v87 = *a1;
        v75[5] = 0;
        v75[6] = 0;
        v75[4] = v87;
        v75[7] = 0;
        v75[8] = 0;

LABEL_x30684:
        *v86 = 0;
        v86[1] = 16;
        v88 = a1[21];
        *(_DWORD *)(v88 + 136) = 16;
        if ( RAND_pseudo_bytes(v88 + 140, 16) <= 0 )
        {
          goto LABEL_x30912;
        }

        v89 = (_DWORD *)a1[21];
        v90 = v158;
        v91 = v89[35];
        v89 += 35;
        v92 = v89[1];
        v93 = v89[2];
        v94 = v89[3];
        v158[1] = v92;
        *v90 = v91;
        v90[2] = v93;
        v90[3] = v94;
        v95 = (int)v158;
        v96 = a1[15];
        a1[13] = 8225;
        v95 += 16;
        v158 = (_DWORD *)v95;
        v97 = *(_DWORD *)(v96 + 4);
        a1[18] = 0;
        a1[17] = v95 - v97;
        goto LABEL_x304E6;
      }
    }
    else
    {
      v105 = a1[48];
      v106 = *(_DWORD *)(v105 + 152);
      if ( v106 )
      {
        ssl_sess_cert_free(v106);
        v105 = a1[48];
      }

      v107 = ssl_sess_cert_new();
      v108 = a1[48];
      *(_DWORD *)(v105 + 152) = v107;
      if ( !*(_DWORD *)(v108 + 152) )
      {
        ERR_put_error(20, 114, 65, "s2_srvr.c", 747);
        goto LABEL_x30912;
      }

      if ( a1[38] )
      {
        v75[2] = 1;
        v75[3] = BYTE1(*a1);
        v75[4] = *a1;
        v109 = i2d_X509(*(_DWORD *)(a1[38] + 60), 0);
        v75[6] = v109;
        v75[5] = HIBYTE(v109);
        i2d_X509(*(_DWORD *)(a1[38] + 60), &v158);
        v110 = ssl_cipher_list_to_bytes(a1, *(_DWORD *)(a1[48] + 188), (int)v158, nullptr);
        v86 = v75 + 9;
        v158 = (_DWORD *)((char *)v158 + v110);
        v75[8] = v110;
        v75[7] = BYTE1(v110);
        goto LABEL_x30684;
      }
    }

    ssl2_return_error((int)a1, 2);
    ERR_put_error(20, 114, 180, "s2_srvr.c", 779);
    goto LABEL_x30912;
  }

  if ( v7 >= 8208 )
  {
    a1[12] = 0;
    if ( v7 == 8208 )
    {
      v98 = a1[15];
      a1[67] = 1;
      a1[13] = 8209;
      v12 = *(_BYTE **)(v98 + 4);
    }
    else
    {
      v11 = a1[15];
      v12 = *(_BYTE **)(v11 + 4);
      if ( v7 != 8209 )
      {
        v13 = (_DWORD *)a1[21];
        goto LABEL_x2FFFC;
      }
    }

    v18 = ssl2_read((int)a1, &v12[a1[17]], 9 - a1[17]);
    if ( v18 < 9 - a1[17] )
    {
      goto LABEL_x3060E;
    }

    a1[17] = 9;
    if ( *v12 != 1 )
    {
      *v12;
      if ( *v12 )
      {
        ssl2_return_error((int)a1, 0);
        ERR_put_error(20, 106, 212, "s2_srvr.c", 589);
      }
      else
      {
        ERR_put_error(20, 106, 200, "s2_srvr.c", 591);
      }

      v8 = -1;
      goto LABEL_x30172;
    }

    v122 = (unsigned __int8)v12[2] | ((unsigned __int8)v12[1] << 8);
    if ( v122 < *a1 )
    {
      *a1 = v122;
    }

    v13 = (_DWORD *)a1[21];
    v13[68] = (unsigned __int8)v12[4] | ((unsigned __int8)v12[3] << 8);
    v13[69] = (unsigned __int8)v12[6] | ((unsigned __int8)v12[5] << 8);
    v123 = (unsigned __int8)v12[8] | ((unsigned __int8)v12[7] << 8);
    v13[25] = v123;
    if ( (unsigned int)(v123 - 16) > 16 )
    {
      ssl2_return_error((int)a1, 0);
      ERR_put_error(20, 106, 158, "s2_srvr.c", 606);
      v8 = -1;
      goto LABEL_x30172;
    }

    v11 = a1[15];
    a1[13] = 8210;

LABEL_x2FFFC:
    v14 = *(_DWORD *)(v11 + 4);
    v15 = v13[68] + v13[25] + 9 + v13[69];
    if ( v15 >= 16384 )
    {
      ssl2_return_error((int)a1, 0);
      ERR_put_error(20, 106, 296, "s2_srvr.c", 620);
      v8 = -1;
      goto LABEL_x30172;
    }

    v16 = a1[17];
    v17 = v15 - v16;
    v18 = ssl2_read((int)a1, (void *)(v16 + v14), v15 - v16);
    if ( v17 == v18 )
    {
      v19 = (void (__fastcall *)(_DWORD, int, _DWORD, int, unsigned int, int *, int))a1[25];
      if ( v19 )
      {
        v19(0, *a1, 0, v14, v15, a1, a1[26]);
      }

      v20 = a1[21];
      v21 = (_BYTE *)(v14 + 9);
      v22 = *(_DWORD *)(v20 + 276);
      if ( (v22 & 0xFFFFFFEF) != 0 )
      {
        ssl2_return_error((int)a1, 0);
        ERR_put_error(20, 106, 125, "s2_srvr.c", 642);
        v8 = -1;
        goto LABEL_x30172;
      }

      if ( v22 )
      {
        prev_session = ssl_get_prev_session(a1, &v21[*(_DWORD *)(v20 + 272)], v22, 0);
        if ( prev_session == 1 )
        {
          a1[27] = 1;
          goto LABEL_x3007E;
        }

        if ( prev_session == -1 )
        {
          goto LABEL_x30E58;
        }

        if ( !a1[38] )
        {
          ssl2_return_error((int)a1, 2);
          ERR_put_error(20, 106, 179, "s2_srvr.c", 662);
          v8 = -1;
          goto LABEL_x30172;
        }
      }

      if ( ssl_get_new_session(a1, 1) )
      {
        if ( a1[27] )
        {
LABEL_x3007E:
          v23 = (_DWORD *)a1[21];
          v24 = v23[25];
          if ( v24 > 32 )
          {
            ssl2_return_error((int)a1, 0);
            ERR_put_error(20, 106, 68, "s2_srvr.c", 716);
            v8 = -1;
            goto LABEL_x30172;
          }

          v6 = (int)sub_4B2D8(v23 + 26, &v21[v23[68] + v23[69]], v24);
          goto LABEL_x3009C;
        }

        v99 = ssl_bytes_to_cipher_list(a1, v21, *(_DWORD *)(a1[21] + 272), (int *)(a1[48] + 188));
        if ( v99 )
        {
          ciphers = SSL_get_ciphers((int)a1);
          v101 = ciphers;
          if ( (a1[64] & 0x400000) == 0 )
          {
            goto LABEL_x30792;
          }

          v121 = sk_dup(ciphers);
          if ( v121 )
          {
            v101 = v99;
            v99 = v121;

LABEL_x30792:
            for ( i = 0; i < sk_num(v99); ++i )
            {
              v103 = sk_value(v99, i);
              if ( sk_find(v101, v103) < 0 )
              {
                v104 = i--;
                sk_delete(v99, v104);
              }
            }

            if ( (a1[64] & 0x400000) != 0 )
            {
              sk_free(*(void **)(a1[48] + 188));
              *(_DWORD *)(a1[48] + 188) = v99;
            }

            goto LABEL_x3007E;
          }
        }

        ERR_put_error(20, 106, 65, "s2_srvr.c", 722);
        v8 = 0;
        goto LABEL_x30172;
      }

LABEL_x30E58:
      ssl2_return_error((int)a1, 0);
      v8 = -1;
      goto LABEL_x30172;
    }

LABEL_x3060E:
    v6 = ssl2_part_read((int)a1, 106, v18);
    v8 = v6;
    if ( v6 <= 0 )
    {
      goto LABEL_x30172;
    }

LABEL_x3009C:
    a1[17] = 0;
    v10 = 8224;
    a1[13] = 8224;
    goto LABEL_x2FF76;
  }

  if ( v7 != 8192 && v7 != 8195 )
  {
    if ( v7 == 3 )
    {
      BUF_MEM_free((void *)a1[15]);
      ssl_free_wbio_buffer((int)a1);
      a1[15] = 0;
      a1[17] = 0;
      ssl_update_cache(a1, 2);
      ++*(_DWORD *)(a1[57] + 72);
      if ( v4 )
      {
        v8 = 1;
        v4(a1, 32);
        --a1[7];
        goto LABEL_x3017A;
      }

      v8 = 1;
      --a1[7];
      return v8;
    }

LABEL_x3015C:
    v8 = -1;
    ERR_put_error(20, 122, 255, "s2_srvr.c", 353);
    goto LABEL_x30172;
  }

LABEL_x303BA:
  a1[9] = 1;
  if ( v4 )
  {
    v6 = ((int (__fastcall *)(int *, int))v4)(a1, 16);
  }

  v61 = a1[15];
  *a1 = 2;
  a1[1] = 8192;
  if ( !v61 )
  {
    v128 = BUF_MEM_new(v6);
    v129 = (void *)v128;
    if ( !v128 )
    {
      goto LABEL_x30912;
    }

    v6 = BUF_MEM_grow(v128, 16383);
    if ( !v6 )
    {
      v8 = -1;
      BUF_MEM_free(v129);
      goto LABEL_x30172;
    }

    a1[15] = (int)v129;
  }

  v62 = a1[57];
  a1[17] = 0;
  v10 = 8208;
  ++*(_DWORD *)(v62 + 64);
  a1[8] = (int)ssl2_accept;
  a1[13] = 8208;

LABEL_x2FF76:
  while ( 2 )
  {
    while ( 2 )
    {
      if ( v4 && v10 != v7 )
      {
LABEL_x2FF7C:
        a1[13] = v7;
        v6 = ((int (__fastcall *)(int *, int, int))v4)(a1, 8193, 1);
        a1[13] = v10;
        goto LABEL_x2FF8A;
      }

      while ( 1 )
      {
LABEL_x2FF8A:
        v7 = v10;
        if ( v10 <= 8257 )
        {
          goto LABEL_x2FF4C;
        }

LABEL_x2FF94:
        if ( v7 <= 8289 )
        {
          break;
        }

        if ( v7 != 8320 )
        {
          if ( v7 <= 8320 )
          {
            if ( (unsigned int)(v7 - 8304) > 3 )
            {
              goto LABEL_x3015C;
            }

            v25 = a1[50];
            if ( (v25 & 1) == 0 || *(_DWORD *)(a1[48] + 156) && (v25 & 4) != 0 )
            {
              v10 = 8288;
              a1[13] = 8288;
              goto LABEL_x2FF76;
            }

            v26 = (_DWORD *)a1[21];
            v27 = v26 + 60;
            switch ( v7 )
            {
              case 8304:
                v130 = *(_DWORD *)(a1[15] + 4);
                *(_BYTE *)v130 = 7;
                *(_BYTE *)(v130 + 1) = 1;
                if ( RAND_pseudo_bytes(v27, 16) <= 0 )
                {
                  goto LABEL_x30912;
                }

                v131 = v27[1];
                v132 = v27[2];
                v133 = v27[3];
                *(_DWORD *)(v130 + 2) = *v27;
                *(_DWORD *)(v130 + 6) = v131;
                *(_DWORD *)(v130 + 10) = v132;
                *(_DWORD *)(v130 + 14) = v133;
                a1[13] = 8305;
                a1[17] = 18;
                a1[18] = 0;
                break;

              case 8305:
                break;

              case 8306:
                v135 = a1[17];
                v134 = 6 - v135;

LABEL_x30B8E:
                v136 = *(unsigned __int8 **)(a1[15] + 4);
                v115 = ssl2_read((int)a1, &v136[v135], v134);
                v137 = a1[17];
                if ( v115 < 3 - v137 )
                {
                  goto LABEL_x309D0;
                }

                v138 = v115 + v137;
                a1[17] = v138;
                if ( v138 > 2 )
                {
                  *v136;
                  if ( !*v136 )
                  {
                    if ( v136[1] != 2 )
                    {
                      v31 = *v136;
                      a1[17] = v138 - 3;
                      v32 = v31;
                      v8 = ssl2_part_read((int)a1, 113, 3);
                      goto LABEL_x309E0;
                    }

                    v146 = (void (__fastcall *)(_DWORD, int, _DWORD, unsigned __int8 *, int, int *, int))a1[25];
                    if ( v146 )
                    {
                      v146(0, *a1, 0, v136 + 2, 3, a1, a1[26]);
                    }

                    if ( (a1[50] & 2) == 0 )
                    {
                      sk_free(nullptr);
                      v6 = X509_free(0);

LABEL_x309F4:
                      a1[17] = 0;
                      v10 = 8288;
                      a1[13] = 8288;
                      goto LABEL_x2FF76;
                    }

                    ssl2_return_error((int)a1, 4);
                    v153 = 1009;
                    v30 = 199;

LABEL_x3012A:
                    v31 = 0;
                    v8 = -1;
                    v32 = 0;
                    ERR_put_error(20, 113, v30, "s2_srvr.c", v153);
                    goto LABEL_x30138;
                  }
                }

                if ( *v136 != 8 || v138 <= 5 )
                {
                  ssl2_return_error((int)a1, 0);
                  v153 = 1017;
                  v30 = 219;
                  goto LABEL_x3012A;
                }

                if ( v138 != 6 )
                {
                  v153 = 1021;
                  v30 = 68;
                  goto LABEL_x3012A;
                }

                if ( v136[1] != 1 )
                {
                  ssl2_return_error((int)a1, 6);
                  v153 = 1030;
                  v30 = 117;
                  goto LABEL_x3012A;
                }

                v26 = (_DWORD *)a1[21];
                v26[70] = v136[3] | (v136[2] << 8);
                v26[71] = v136[5] | (v136[4] << 8);
                a1[13] = 8307;

LABEL_x300FE:
                v28 = v26[70] + v26[71] + 6;
                v29 = *(_DWORD *)(a1[15] + 4);
                if ( v28 >= 16384 )
                {
                  v30 = 296;
                  v153 = 1044;
                  goto LABEL_x3012A;
                }

                v113 = a1[17];
                v114 = v28 - v113;
                v115 = ssl2_read((int)a1, (void *)(v113 + v29), v28 - v113);
                if ( v114 > v115 )
                {
LABEL_x309D0:
                  v31 = 0;
                  v32 = 0;
                  v8 = ssl2_part_read((int)a1, 113, v115);
                }
                else
                {
                  v116 = (void (__fastcall *)(_DWORD, int, _DWORD, int, unsigned int, int *, int))a1[25];
                  if ( v116 )
                  {
                    v116(0, *a1, 0, v29, v28, a1, a1[26]);
                  }

                  v117 = a1[21];
                  v157 = v29 + 6;
                  v118 = d2i_X509(0, &v157, *(_DWORD *)(v117 + 280));
                  v32 = v118;
                  if ( !v118 )
                  {
                    ERR_put_error(20, 113, 11, "s2_srvr.c", 1062);
                    v31 = 0;
                    goto LABEL_x309B0;
                  }

                  v119 = sk_new_null(v118);
                  v31 = v119;
                  if ( !v119 || !sk_push(v119, v32) )
                  {
                    v120 = 1067;
                    goto LABEL_x309A2;
                  }

                  if ( ssl_verify_cert_chain(a1, v31) <= 0 )
                  {
                    goto LABEL_x309B0;
                  }

                  EVP_MD_CTX_init(v159);
                  if ( !EVP_DigestInit_ex(v159, *(_DWORD *)(a1[57] + 136), 0)
                    || !EVP_DigestUpdate(v159, a1[21] + 160, *(_DWORD *)(a1[21] + 156))
                    || !EVP_DigestUpdate(v159, v27, 16) )
                  {
                    goto LABEL_x309B0;
                  }

                  v140 = i2d_X509(*(_DWORD *)(a1[38] + 60), 0);
                  v141 = CRYPTO_malloc(v140, "s2_srvr.c", 1085);
                  v142 = (void *)v141;
                  if ( !v141 )
                  {
                    v120 = 1087;

LABEL_x309A2:
                    ERR_put_error(20, 113, 65, "s2_srvr.c", v120);

LABEL_x309B0:
                    ssl2_return_error((int)a1, 4);
                    v8 = -1;

LABEL_x30138:
                    sk_free((void *)v31);
                    X509_free(v32);
                    goto LABEL_x30172;
                  }

                  v143 = a1[38];
                  v158 = (_DWORD *)v141;
                  v144 = i2d_X509(*(_DWORD *)(v143 + 60), &v158);
                  if ( !EVP_DigestUpdate(v159, v142, v144) )
                  {
                    CRYPTO_free(v142);
                    goto LABEL_x309B0;
                  }

                  CRYPTO_free(v142);
                  pubkey = X509_get_pubkey(v32, v147);
                  v149 = pubkey;
                  if ( pubkey )
                  {
                    v150 = EVP_VerifyFinal(v159, v157, *(_DWORD *)(a1[21] + 284), pubkey);
                    EVP_PKEY_free(v149);
                    EVP_MD_CTX_cleanup(v159);
                    if ( v150 <= 0 )
                    {
                      ERR_put_error(20, 113, 104, "s2_srvr.c", 1114);
                      goto LABEL_x309B0;
                    }

                    v151 = a1[48];
                    v152 = *(_DWORD *)(v151 + 156);
                    if ( v152 )
                    {
                      X509_free(v152);
                      v151 = a1[48];
                    }

                    *(_DWORD *)(v151 + 156) = v32;
                    v8 = 1;
                    CRYPTO_add_lock(v32 + 16, 1, 3, "s2_srvr.c", 1109);
                    *(_DWORD *)(a1[48] + 160) = a1[59];
                  }
                  else
                  {
                    v8 = -1;
                  }
                }

LABEL_x309E0:
                sk_free((void *)v31);
                v6 = X509_free(v32);
                if ( v8 <= 0 )
                {
                  goto LABEL_x30172;
                }

                goto LABEL_x309F4;

              default:
                goto LABEL_x300FE;
            }

            v8 = ssl2_do_write(a1);
            if ( v8 <= 0 )
            {
              v31 = 0;
              v32 = 0;
              goto LABEL_x30138;
            }

            v134 = 6;
            v135 = 0;
            a1[17] = 0;
            a1[13] = 8306;
            goto LABEL_x30B8E;
          }

          if ( v7 != 16384 && v7 != 24576 )
          {
            goto LABEL_x3015C;
          }

          goto LABEL_x303BA;
        }

        v6 = ssl2_enc_init((int)a1, 0);
        if ( !v6 )
        {
          goto LABEL_x30912;
        }

        v10 = 8256;
        *(_DWORD *)(a1[21] + 4) = 0;
        a1[13] = 8256;

LABEL_x304D4:
        if ( v4 )
        {
          goto LABEL_x2FF7C;
        }
      }

      if ( v7 >= 8288 )
      {
        if ( v7 == 8288 )
        {
          v69 = *(_BYTE **)(a1[15] + 4);
          *v69 = 6;
          v70 = v69 + 1;
          v71 = a1[48];
          v72 = *(_DWORD *)(v71 + 68);
          if ( v72 > 32 )
          {
            ERR_put_error(20, 239, 68, "s2_srvr.c", 917);
            v8 = -1;
            goto LABEL_x30172;
          }

          sub_4B2D8(v70, (const void *)(v71 + 72), v72);
          v73 = a1[48];
          a1[13] = 8289;
          v74 = *(_DWORD *)(v73 + 68);
          a1[18] = 0;
          a1[17] = v74 + 1;
        }

        v6 = ssl2_do_write(a1);
        v8 = v6;
        if ( v6 <= 0 )
        {
          goto LABEL_x30172;
        }

        a1[17] = 0;
        v10 = 3;
        a1[13] = 3;
        continue;
      }

      break;
    }

    if ( v7 == 8258 )
    {
      if ( BIO_ctrl(a1[4], 3, 0, 0) > 0 )
      {
        a1[6] = 2;
        if ( BIO_ctrl(a1[4], 11, 0, 0) <= 0 )
        {
          goto LABEL_x30912;
        }

        a1[6] = 1;
      }

      v10 = 8272;
      v6 = BIO_pop(a1[4]);
      a1[13] = 8272;
      a1[4] = v6;
      goto LABEL_x304D4;
    }

    if ( (unsigned int)(v7 - 8272) > 1 )
    {
      goto LABEL_x3015C;
    }

    v77 = *(_BYTE **)(a1[15] + 4);
    if ( v7 != 8272 )
    {
LABEL_x3054E:
      v78 = *(_DWORD *)(a1[21] + 136);
      if ( v78 > 16 )
      {
        ssl2_return_error((int)a1, 0);
        ERR_put_error(20, 105, 68, "s2_srvr.c", 865);
        goto LABEL_x30912;
      }

      v79 = a1[17];
      v80 = v78 + 1;
      v81 = v78 + 1 - v79;
      v82 = ssl2_read((int)a1, &v77[v79], v81);
      if ( v81 > v82 )
      {
        goto LABEL_x3072E;
      }

      v83 = (void (__fastcall *)(_DWORD, int, _DWORD, _BYTE *, unsigned int, int *, int))a1[25];
      if ( v83 )
      {
        v83(0, *a1, 0, v77, v80, a1, a1[26]);
      }

      v6 = memcmp(v77 + 1, (const void *)(a1[21] + 140), *(_DWORD *)(a1[21] + 136));
      if ( v6 )
      {
        ssl2_return_error((int)a1, 0);
        ERR_put_error(20, 105, 143, "s2_srvr.c", 881);
        goto LABEL_x30912;
      }

LABEL_x305AA:
      a1[17] = 0;
      v10 = 8304;
      a1[13] = 8304;
      continue;
    }

    break;
  }

  v82 = ssl2_read((int)a1, &v77[a1[17]], 1 - a1[17]);
  v111 = a1[17];
  if ( v82 < 1 - v111 )
  {
LABEL_x3072E:
    v6 = ssl2_part_read((int)a1, 105, v82);
    v8 = v6;

LABEL_x3073A:
    if ( v8 > 0 )
    {
      goto LABEL_x305AA;
    }
  }
  else
  {
    a1[17] = v82 + v111;
    if ( *v77 == 3 )
    {
      a1[13] = 8273;
      goto LABEL_x3054E;
    }

    *v77;
    if ( !*v77 )
    {
      ERR_put_error(20, 105, 200, "s2_srvr.c", 852);
      v112 = ssl2_read((int)a1, &v77[a1[17]], 3 - a1[17]);
      v6 = ssl2_part_read((int)a1, 110, v112);
      v8 = v6;
      goto LABEL_x3073A;
    }

    ssl2_return_error((int)a1, 0);
    ERR_put_error(20, 105, 212, "s2_srvr.c", 850);

LABEL_x30912:
    v8 = -1;
  }

LABEL_x30172:
  --a1[7];
  if ( v4 )
  {
LABEL_x3017A:
    ((void (__fastcall *)(int *, int, int))v4)(a1, 8194, v8);
  }

  return v8;
}
