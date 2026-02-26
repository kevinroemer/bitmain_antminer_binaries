int __fastcall ssl2_connect(int *a1)
{
  int v2; // r0
  int *v3; // r0
  void (__fastcall *v4)(int *, int, int); // r10
  int v5; // r0
  int v6; // r11
  void (__fastcall *v7)(int *, int, int); // r7
  int v8; // r5
  unsigned __int8 *v9; // r6
  int v10; // r1
  int v11; // r5
  int (__fastcall *v12)(_DWORD, int, _DWORD, unsigned __int8 *, int, int *, int); // r12
  int v13; // r3
  int v14; // r1
  size_t v15; // r2
  int v16; // r3
  _BYTE *v17; // r5
  _DWORD *v18; // r3
  int ciphers; // r0
  int v20; // r0
  _DWORD *v21; // r6
  size_t v22; // r3
  _BYTE *v23; // r10
  _DWORD *v24; // r3
  int v25; // t1
  int v26; // r0
  int v27; // r1
  int v28; // r3
  int v29; // r5
  _BYTE *v31; // r8
  int v32; // r3
  _BYTE *v33; // r5
  int v34; // r6
  _BYTE *v35; // r6
  _DWORD *v36; // r2
  unsigned int v37; // r8
  int v38; // r1
  unsigned int v39; // r5
  int v40; // r0
  void (__fastcall *v41)(_DWORD, int, _DWORD, _BYTE *, unsigned int, int *, int); // r12
  char *v42; // r10
  _DWORD *v43; // r3
  int v44; // r3
  int v45; // r2
  _DWORD *v46; // r0
  size_t v47; // r2
  int v48; // r3
  int v49; // r5
  int v50; // r3
  int v51; // r1
  void (__fastcall *v52)(int *, int, int); // r10
  void *v53; // r0
  int v54; // r3
  _BYTE *v55; // r0
  void *v56; // r0
  int v57; // r1
  size_t v58; // r2
  int v59; // r3
  int v60; // r3
  int v61; // r2
  _BYTE *v62; // r6
  int v63; // r8
  int v64; // r5
  int v65; // r0
  void (__fastcall *v66)(_DWORD, int, _DWORD, _BYTE *, int, int *, int); // r12
  int v67; // r1
  int v68; // r3
  int v69; // r0
  int v70; // r3
  int v71; // r2
  char *v72; // r10
  int v73; // r0
  int v74; // r6
  int v75; // r5
  int v76; // r8
  int v77; // r3
  int v78; // r0
  int v79; // r6
  int v80; // r0
  int v81; // r5
  int v82; // r0
  _DWORD *v83; // r2
  _DWORD *v84; // r6
  int v85; // t1
  int v86; // r5
  int v87; // r1
  int v88; // r2
  _DWORD *v89; // r5
  int v90; // r0
  _BYTE *v91; // r10
  int v92; // r0
  int v93; // r3
  int v94; // r0
  int v95; // r2
  int v96; // r2
  int v97; // r6
  int v98; // r1
  int v99; // r3
  int v100; // r2
  int v101; // r0
  _DWORD *pubkey; // r0
  _DWORD *v103; // r8
  int v104; // r6
  int v105; // r2
  int (__fastcall *v106)(int *, int *, _BYTE **); // r3
  int v107; // r0
  int v108; // r10
  int v109; // r0
  int v110; // r3
  void (__fastcall *v111)(_DWORD, int, _DWORD, _BYTE *, int, int *, int); // r6
  int v112; // r3
  _DWORD **v113; // r3
  _DWORD *v114; // r3
  int v115; // r6
  int v116; // r2
  _DWORD **v117; // r3
  int v118; // r3
  _BYTE *v119; // r1
  int v120; // r3
  _BYTE *v121; // r2
  _BYTE *v122; // r3
  _BYTE *v123; // r0
  _BYTE *v124; // r2
  size_t v125; // r6
  char v126; // r3
  int v127; // r3
  int v128; // r1
  int v129; // r3
  int v130; // r3
  int v131; // r3
  signed int v132; // r8
  void *v133; // r0
  int v134; // r3
  _BYTE *v135; // [sp+10h] [bp-54h]
  int v136; // [sp+18h] [bp-4Ch]
  int v137; // [sp+18h] [bp-4Ch]
  int v138; // [sp+20h] [bp-44h]
  int v139; // [sp+20h] [bp-44h]
  size_t v140; // [sp+24h] [bp-40h]
  int v141; // [sp+28h] [bp-3Ch]
  char *v142; // [sp+2Ch] [bp-38h]
  time_t v143; // [sp+34h] [bp-30h] BYREF
  _BYTE *v144; // [sp+38h] [bp-2Ch] BYREF
  int v145; // [sp+3Ch] [bp-28h] BYREF
  int v146; // [sp+40h] [bp-24h] BYREF
  _BYTE *v147; // [sp+44h] [bp-20h] BYREF
  _BYTE s[24]; // [sp+48h] [bp-1Ch] BYREF

  v143 = sub_4B444(nullptr);
  v2 = RAND_add(&v143, 4);
  ERR_clear_error(v2);
  v3 = sub_4B660();
  v4 = (void (__fastcall *)(int *, int, int))a1[52];
  *v3 = 0;
  if ( !v4 )
  {
    v4 = *(void (__fastcall **)(int *, int, int))(a1[57] + 156);
  }

  ++a1[7];
  if ( (SSL_state((int)a1) & 0x3000) == 0 || (v5 = SSL_state((int)a1), (v5 & 0x4000) != 0) )
  {
    v5 = SSL_clear((int)a1);
  }

  v6 = a1[13];
  v7 = v4;
  if ( v6 > 4161 )
  {
    goto LABEL_x1F854;
  }

LABEL_x1F816:
  if ( v6 >= 4160 )
  {
    if ( v6 == 4160 )
    {
      v55 = *(_BYTE **)(a1[15] + 4);
      *v55 = 3;
      v56 = v55 + 1;
      v57 = a1[21];
      v58 = *(_DWORD *)(v57 + 136);
      if ( v58 > 16 )
      {
        v52 = v7;
        v29 = -1;
        ERR_put_error(20, 167, 68, "s2_clnt.c", 712);
        goto LABEL_x1FC0E;
      }

      sub_4B2D8(v56, (const void *)(v57 + 140), v58);
      v59 = a1[21];
      a1[13] = 4161;
      v60 = *(_DWORD *)(v59 + 136);
      a1[18] = 0;
      a1[17] = v60 + 1;
    }

    v5 = ssl2_do_write(a1);
    if ( v5 > 0 )
    {
      v8 = 4192;
      a1[17] = 0;
      a1[13] = 4192;
      goto LABEL_x1F838;
    }

    goto LABEL_x1FEEC;
  }

  if ( v6 <= 4113 )
  {
    if ( v6 >= 4112 )
    {
      v16 = a1[15];
      a1[12] = 0;
      v17 = *(_BYTE **)(v16 + 4);
      if ( v6 != 4112 )
      {
        goto LABEL_x1F9B6;
      }

      v18 = (_DWORD *)a1[48];
      if ( v18 && *v18 == *a1 || ssl_get_new_session(a1, 0) )
      {
        *v17 = 1;
        v17[2] = 2;
        v17[1] = 0;
        ciphers = SSL_get_ciphers((int)a1);
        v20 = ssl_cipher_list_to_bytes(a1, ciphers, (int)(v17 + 9), nullptr);
        v21 = &v17[v20 + 9];
        if ( !v20 )
        {
          v52 = v7;
          ERR_put_error(20, 101, 181, "s2_clnt.c", 562);
          goto LABEL_x20098;
        }

        v17[4] = v20;
        v17[3] = BYTE1(v20);
        v22 = *(_DWORD *)(a1[48] + 68);
        if ( v22 - 1 <= 31 )
        {
          v17[5] = 0;
          v17[6] = v22;
          v21 = (_DWORD *)((char *)v21 + v22);
          v23 = v17 + 7;
          sub_4B2D8(&v17[v20 + 9], (const void *)(a1[48] + 72), v22);
        }
        else
        {
          v23 = v17 + 7;
          v17[5] = 0;
          v17[6] = 0;
        }

        *(_DWORD *)(a1[21] + 100) = 16;
        v23[1] = 16;
        *v23 = 0;
        if ( RAND_pseudo_bytes(a1[21] + 104, 16) > 0 )
        {
          v24 = (_DWORD *)a1[21];
          v25 = v24[26];
          v24 += 26;
          v26 = v24[1];
          v27 = v24[2];
          v28 = v24[3];
          *v21 = v25;
          v21[1] = v26;
          v21[2] = v27;
          v21[3] = v28;
          a1[17] = (char *)(v21 + 4) - v17;
          a1[18] = 0;
          a1[13] = 4113;

LABEL_x1F9B6:
          v5 = ssl2_do_write(a1);
          if ( v5 > 0 )
          {
            a1[17] = 0;
            v8 = 4128;
            a1[13] = 4128;
            goto LABEL_x1F838;
          }

          goto LABEL_x1FEEC;
        }

        goto LABEL_x200FC;
      }

LABEL_x2035C:
      v52 = v7;
      ssl2_return_error(a1, 0);
      goto LABEL_x20098;
    }

    if ( v6 != 4096 && v6 != 4099 )
    {
      v52 = v7;
      if ( v6 != 3 )
      {
        goto LABEL_x1F9E4;
      }

      v53 = (void *)a1[15];
      if ( v53 )
      {
        BUF_MEM_free(v53);
        a1[15] = 0;
      }

      a1[17] = 0;
      ssl_update_cache(a1, 1);
      v54 = a1[57];
      if ( a1[27] )
      {
        ++*(_DWORD *)(v54 + 88);
      }

      v29 = 1;
      ++*(_DWORD *)(v54 + 60);
      if ( v7 )
      {
        v29 = 1;
        ((void (__fastcall *)(int *, int))v7)(a1, 32);
      }

      goto LABEL_x1FC0E;
    }

LABEL_x1FB66:
    a1[9] = 0;
    if ( v7 )
    {
      v5 = ((int (__fastcall *)(int *, int, int))v7)(a1, 16, 1);
    }

    v49 = a1[15];
    *a1 = 2;
    a1[1] = 4096;
    if ( v49 || (v49 = BUF_MEM_new(v5)) != 0 )
    {
      v5 = BUF_MEM_grow(v49, 16383);
      if ( v5 )
      {
        v50 = a1[57];
        a1[17] = 0;
        a1[15] = v49;
        v8 = 4112;
        v51 = *(_DWORD *)(v50 + 52);
        a1[13] = 4112;
        *(_DWORD *)(v50 + 52) = v51 + 1;
        a1[8] = (int)ssl2_connect;
        goto LABEL_x1F838;
      }

      v52 = v7;
      if ( v49 != a1[15] )
      {
        v133 = (void *)v49;
        v29 = -1;
        --a1[7];
        BUF_MEM_free(v133);

LABEL_x1FC14:
        if ( v52 )
        {
          v52(a1, 4098, v29);
        }

        return v29;
      }

      goto LABEL_x20098;
    }

LABEL_x200FC:
    v52 = v7;
    goto LABEL_x20098;
  }

  if ( v6 < 4128 )
  {
    goto LABEL_x1F9E4;
  }

  if ( v6 <= 4129 )
  {
    v35 = *(_BYTE **)(a1[15] + 4);
    if ( v6 == 4128 )
    {
      v40 = ssl2_read(a1, &v35[a1[17]], 11 - a1[17]);
      if ( v40 < 11 - a1[17] )
      {
LABEL_x1FEDC:
        v5 = ssl2_part_read(a1, 109, v40);
        if ( v5 > 0 )
        {
          goto LABEL_x1FB44;
        }

LABEL_x1FEEC:
        v52 = v7;
        v29 = v5;

LABEL_x1FC0E:
        --a1[7];
        goto LABEL_x1FC14;
      }

      a1[17] = 11;
      if ( *v35 != 4 )
      {
        v52 = v7;
        *v35;
        if ( *v35 )
        {
          ssl2_return_error(a1, 0);
          ERR_put_error(20, 109, 212, "s2_clnt.c", 353);
        }
        else
        {
          ERR_put_error(20, 109, 200, "s2_clnt.c", 355);
        }

        goto LABEL_x20098;
      }

      v127 = (unsigned __int8)v35[1];
      v36 = (_DWORD *)a1[21];
      v128 = *a1;
      if ( v35[1] )
      {
        v127 = 1;
      }

      a1[27] = v127;
      v36[55] = (unsigned __int8)v35[2];
      v129 = (unsigned __int8)v35[4] | ((unsigned __int8)v35[3] << 8);
      if ( v129 < v128 )
      {
        *a1 = v129;
      }

      v36[56] = (unsigned __int8)v35[6] | ((unsigned __int8)v35[5] << 8);
      v36[57] = (unsigned __int8)v35[8] | ((unsigned __int8)v35[7] << 8);
      v36[54] = (unsigned __int8)v35[10] | ((unsigned __int8)v35[9] << 8);
      a1[13] = 4129;
    }
    else
    {
      v36 = (_DWORD *)a1[21];
    }

    v37 = v36[56] + v36[57] + 11 + v36[54];
    if ( v37 >= 16384 )
    {
      v52 = v7;
      ERR_put_error(20, 109, 296, "s2_clnt.c", 388);
      goto LABEL_x20098;
    }

    v38 = a1[17];
    v39 = v37 - v38;
    v40 = ssl2_read(a1, &v35[v38], v37 - v38);
    if ( v39 == v40 )
    {
      v41 = (void (__fastcall *)(_DWORD, int, _DWORD, _BYTE *, unsigned int, int *, int))a1[25];
      if ( v41 )
      {
        v41(0, *a1, 0, v35, v37, a1, a1[26]);
      }

      v42 = v35 + 11;
      if ( a1[27] )
      {
        v43 = (_DWORD *)a1[21];
        if ( v43[56] )
        {
          v52 = v7;
          ERR_put_error(20, 109, 216, "s2_clnt.c", 406);
          goto LABEL_x20098;
        }

        if ( v43[55] )
        {
          v52 = v7;
          ERR_put_error(20, 109, 217, "s2_clnt.c", 412);
          goto LABEL_x20098;
        }

        if ( v43[57] )
        {
          v52 = v7;
          ERR_put_error(20, 109, 218, "s2_clnt.c", 417);
          goto LABEL_x20098;
        }
      }
      else
      {
        if ( *(_DWORD *)(a1[48] + 68) && !ssl_get_new_session(a1, 0) )
        {
          goto LABEL_x2035C;
        }

        if ( ssl2_set_certificate(a1, *(_DWORD *)(a1[21] + 220), *(_DWORD *)(a1[21] + 224), (int)(v35 + 11)) <= 0 )
        {
          v52 = v7;
          ssl2_return_error(a1, 4);
          goto LABEL_x20098;
        }

        v70 = a1[21];
        v71 = *(_DWORD *)(v70 + 228);
        v72 = &v42[*(_DWORD *)(v70 + 224)];
        if ( !v71 )
        {
          ssl2_return_error(a1, 1);
          v52 = v7;
          ERR_put_error(20, 109, 184, "s2_clnt.c", 449);
          goto LABEL_x20098;
        }

        v73 = ssl_bytes_to_cipher_list(a1, v72, v71, (int *)(a1[48] + 188));
        v74 = v73;
        v42 = &v72[*(_DWORD *)(a1[21] + 228)];
        if ( !v73 )
        {
          ssl2_return_error(a1, 0);
          v52 = v7;
          ERR_put_error(20, 109, 65, "s2_clnt.c", 465);
          goto LABEL_x20098;
        }

        v75 = 0;
        sk_set_cmp_func(v73, ssl_cipher_ptr_id_cmp);
        v76 = SSL_get_ciphers((int)a1);
        sk_set_cmp_func(v76, ssl_cipher_ptr_id_cmp);
        if ( (a1[64] & 0x400000) != 0 )
        {
          v77 = v76;
          v76 = v74;
          v74 = v77;
        }

        while ( v75 < sk_num(v76) )
        {
          v78 = sk_value(v76, v75);
          if ( sk_find(v74, v78) >= 0 )
          {
            break;
          }

          ++v75;
        }

        if ( v75 >= sk_num(v76) )
        {
          ssl2_return_error(a1, 1);
          v52 = v7;
          ERR_put_error(20, 109, 185, "s2_clnt.c", 500);
          goto LABEL_x20098;
        }

        v79 = a1[48];
        v80 = sk_value(v76, v75);
        v81 = a1[48];
        *(_DWORD *)(v79 + 180) = v80;
        if ( *(_DWORD *)(v81 + 156) )
        {
          ssl2_return_error(a1, 0);
          v52 = v7;
          v130 = 507;
          goto LABEL_x20394;
        }

        v82 = **(_DWORD **)(*(_DWORD *)(v81 + 152) + 8);
        *(_DWORD *)(v81 + 156) = v82;
        CRYPTO_add_lock(v82 + 16, 1, 3, "s2_clnt.c", 513);
      }

      v44 = a1[48];
      v45 = *(_DWORD *)(v44 + 152);
      if ( v45 && *(_DWORD *)(v44 + 156) == **(_DWORD **)(v45 + 8) )
      {
        v46 = (_DWORD *)a1[21];
        v47 = v46[54];
        v46[34] = v47;
        if ( v47 > 16 )
        {
          ssl2_return_error(a1, 0);
          v52 = v7;
          ERR_put_error(20, 109, 299, "s2_clnt.c", 528);
          goto LABEL_x20098;
        }

        v5 = (int)sub_4B2D8(v46 + 35, v42, v47);

LABEL_x1FB44:
        v48 = a1[27];
        a1[17] = 0;
        if ( v48 )
        {
          v8 = 4224;
          a1[13] = 4224;
        }
        else
        {
          v8 = 4144;
          a1[13] = 4144;
        }

        goto LABEL_x1F838;
      }

      ssl2_return_error(a1, 0);
      v52 = v7;
      v130 = 521;

LABEL_x20394:
      ERR_put_error(20, 109, 68, "s2_clnt.c", v130);
      goto LABEL_x20098;
    }

    goto LABEL_x1FEDC;
  }

  if ( (unsigned int)(v6 - 4144) > 1 )
  {
    goto LABEL_x1F9E4;
  }

  v135 = *(_BYTE **)(a1[15] + 4);
  if ( v6 != 4144 )
  {
    goto LABEL_x1FC96;
  }

  if ( !ssl_cipher_get_evp((int *)a1[48], &v146, &v147, nullptr, nullptr, nullptr) )
  {
    ssl2_return_error(a1, 1);
    v52 = v7;
    ERR_put_error(20, 102, 206, "s2_clnt.c", 612);
    goto LABEL_x20098;
  }

  v89 = (_DWORD *)a1[48];
  *v135 = 2;
  v142 = v135 + 10;
  v138 = (*(int (__fastcall **)(_DWORD, _BYTE *))(a1[2] + 76))(v89[45], v135 + 1);
  v90 = EVP_CIPHER_iv_length(v146);
  v89[1] = v90;
  v91 = &v135[v138 + 1];
  if ( v90 > 8 )
  {
    ssl2_return_error(a1, 0);
    v52 = v7;
    v134 = 628;
    goto LABEL_x20546;
  }

  if ( v90 > 0 && RAND_pseudo_bytes(v89 + 2, v90) <= 0 )
  {
    goto LABEL_x200FC;
  }

  v92 = EVP_CIPHER_key_length(v146);
  v93 = v92;
  v89[4] = v92;
  if ( v92 > 0 )
  {
    if ( v92 > 48 )
    {
      ssl2_return_error(a1, 0);
      v52 = v7;
      v134 = 641;
      goto LABEL_x20546;
    }

    v136 = v92;
    v94 = RAND_bytes(v89 + 5, v92);
    v93 = v136;
    if ( v94 <= 0 )
    {
      goto LABEL_x2035C;
    }
  }

  v95 = v89[45];
  if ( (*(_DWORD *)(v95 + 36) & 2) != 0 )
  {
    v97 = 8;
    v141 = 8;
  }
  else
  {
    v96 = *(_DWORD *)(v95 + 32) & 2;
    if ( !v96 )
    {
      v141 = v93;
      v125 = 0;
      v140 = 0;
      v126 = 0;
      goto LABEL_x20018;
    }

    v97 = 5;
    v141 = 5;
  }

  if ( v93 < v97 )
  {
    ssl2_return_error(a1, 0);
    v52 = v7;
    ERR_put_error(20, 102, 139, "s2_clnt.c", 659);
    goto LABEL_x20098;
  }

  v125 = v93 - v97;
  v126 = v125;
  LOBYTE(v96) = BYTE1(v125);
  v140 = v125;

LABEL_x20018:
  v135[v138 + 1] = v96;
  v91[1] = v126;
  sub_4B2D8(v142, v89 + 5, v140);
  v99 = v89[38];
  if ( *(_DWORD *)(a1[21] + 12) )
  {
    v100 = 2;
  }
  else
  {
    v100 = 1;
  }

  v139 = v100;
  if ( !v99
    || (v101 = **(_DWORD **)(v99 + 8)) == 0
    || (pubkey = (_DWORD *)X509_get_pubkey(v101, v98), (v103 = pubkey) == nullptr) )
  {
    v52 = v7;
    ERR_put_error(20, 188, 192, "s2_clnt.c", 1072);
    goto LABEL_x2007E;
  }

  if ( *pubkey != 6 )
  {
    v52 = v7;
    ERR_put_error(20, 188, 209, "s2_clnt.c", 1076);

LABEL_x20078:
    EVP_PKEY_free(v103);

LABEL_x2007E:
    ssl2_return_error(a1, 0);
    ERR_put_error(20, 102, 208, "s2_clnt.c", 674);
    goto LABEL_x20098;
  }

  v131 = RSA_public_encrypt(v141, (char *)v89 + v125 + 20, &v142[v140], pubkey[5], v139);
  if ( v131 < 0 )
  {
    v52 = v7;
    ERR_put_error(20, 188, 4, "s2_clnt.c", 1083);
    goto LABEL_x20078;
  }

  v137 = v131;
  EVP_PKEY_free(v103);
  if ( !v137 )
  {
    v52 = v7;
    goto LABEL_x2007E;
  }

  v91[3] = v137;
  v91[2] = BYTE1(v137);
  v132 = v89[1];
  v91[5] = v132;
  v91[4] = BYTE1(v132);
  if ( v132 > 8 )
  {
    ssl2_return_error(a1, 0);
    v52 = v7;
    v134 = 689;

LABEL_x20546:
    ERR_put_error(20, 102, 68, "s2_clnt.c", v134);
    goto LABEL_x20098;
  }

  sub_4B2D8(&v142[v140 + v137], v89 + 2, v132);
  a1[13] = 4145;
  a1[17] = v140 + 10 + v137 + v132;
  a1[18] = 0;

LABEL_x1FC96:
  v5 = ssl2_do_write(a1);
  if ( v5 <= 0 )
  {
    goto LABEL_x1FEEC;
  }

  a1[17] = 0;
  v8 = 4224;
  a1[13] = 4224;

LABEL_x1F838:
  if ( v7 && v8 != v6 )
  {
LABEL_x1F83E:
    a1[13] = v6;
    v5 = ((int (__fastcall *)(int *, int, int))v7)(a1, 4097, 1);
    a1[13] = v8;
    goto LABEL_x1F84E;
  }

  while ( 1 )
  {
LABEL_x1F84E:
    v6 = v8;
    if ( v8 <= 4161 )
    {
      goto LABEL_x1F816;
    }

LABEL_x1F854:
    if ( v6 <= 4209 )
    {
      if ( v6 < 4208 )
      {
        if ( v6 < 4176 )
        {
          goto LABEL_x1F9E4;
        }

        if ( v6 > 4179 )
        {
          if ( (unsigned int)(v6 - 4192) > 1 )
          {
            goto LABEL_x1F9E4;
          }

          v61 = a1[17];
          v62 = *(_BYTE **)(a1[15] + 4);
          if ( v6 == 4192 )
          {
            v65 = ssl2_read(a1, &v62[v61], 1 - v61);
            v88 = a1[17];
            if ( v65 >= 1 - v88 )
            {
              v61 = v65 + v88;
              a1[17] = v61;
              a1[13] = 4193;
              if ( *v62 == 5 )
              {
                v62 = *(_BYTE **)(a1[15] + 4);
                goto LABEL_x1FCC8;
              }

              *v62;
              if ( *v62 )
              {
                ssl2_return_error(a1, 0);
                v52 = v7;
                ERR_put_error(20, 110, 212, "s2_clnt.c", 891);
                goto LABEL_x20098;
              }

              ERR_put_error(20, 110, 200, "s2_clnt.c", 893);
              v65 = ssl2_read(a1, &v62[a1[17]], 3 - a1[17]);
            }
          }
          else
          {
LABEL_x1FCC8:
            v63 = *(_DWORD *)(a1[21] + 100) + 1;
            v64 = v63 - v61;
            v65 = ssl2_read(a1, &v62[v61], v63 - v61);
            if ( v64 <= v65 )
            {
              v66 = (void (__fastcall *)(_DWORD, int, _DWORD, _BYTE *, int, int *, int))a1[25];
              if ( v66 )
              {
                v66(0, *a1, 0, v62, v63, a1, a1[26]);
              }

              v5 = CRYPTO_memcmp(v62 + 1, a1[21] + 104, *(_DWORD *)(a1[21] + 100));
              if ( !v5 )
              {
                goto LABEL_x1FA58;
              }

              ssl2_return_error(a1, 0);
              v52 = v7;
              ERR_put_error(20, 110, 136, "s2_clnt.c", 916);

LABEL_x20098:
              v29 = -1;
              goto LABEL_x1FC0E;
            }
          }

          v5 = ssl2_part_read(a1, 110, v65);
          goto LABEL_x1FA52;
        }

LABEL_x1FA12:
        v31 = *(_BYTE **)(a1[15] + 4);
        if ( v6 != 4176 )
        {
          v32 = 4240;
          v33 = v31 + 2;
          if ( v6 != 4240 )
          {
            v32 = v6;
          }

          v34 = a1[17] - 2;
          if ( v6 != 4240 )
          {
LABEL_x1FA3A:
            if ( v32 != 4178 )
            {
LABEL_x1FA4C:
              v5 = ssl2_do_write(a1);
              goto LABEL_x1FA52;
            }

LABEL_x20164:
            v144 = v31;
            EVP_MD_CTX_init(s);
            EVP_DigestInit_ex(s, *(_DWORD *)(a1[57] + 136), 0);
            EVP_DigestUpdate(s, a1[21] + 160, *(_DWORD *)(a1[21] + 156));
            EVP_DigestUpdate(s, v33, v34);
            v116 = i2d_X509(**(_DWORD **)(*(_DWORD *)(a1[48] + 152) + 8), &v144);
            if ( v116 > 0 )
            {
              EVP_DigestUpdate(s, v31, v116);
            }

            v147 = v31 + 6;
            v31[1] = 1;
            *v31 = 8;
            v117 = (_DWORD **)a1[38];
            v144 = v33;
            v145 = i2d_X509(**v117, &v147);
            *v144 = BYTE1(v145);
            v144[1] = v145;
            v118 = *(_DWORD *)a1[38];
            v144 += 2;
            EVP_SignFinal(s, v147, &v145, *(_DWORD *)(v118 + 4));
            EVP_MD_CTX_cleanup(s);
            *v144 = BYTE1(v145);
            v144[1] = v145;
            v119 = v147;
            v120 = v145;
            v121 = v144;
            a1[13] = 4179;
            v122 = &v119[v120];
            a1[18] = 0;
            a1[17] = v122 - v31;
            v147 = v122;
            v144 = v121 + 2;
            goto LABEL_x1FA4C;
          }

LABEL_x200AC:
          v105 = a1[57];
          v146 = 0;
          v147 = nullptr;
          v106 = *(int (__fastcall **)(int *, int *, _BYTE **))(v105 + 116);
          if ( !v106 )
          {
            a1[6] = 1;
            goto LABEL_x202A0;
          }

          v107 = v106(a1, &v146, &v147);
          v108 = v107;
          if ( v107 < 0 )
          {
            v52 = v7;
            a1[6] = 4;
            goto LABEL_x20098;
          }

          a1[6] = 1;
          if ( v107 != 1 )
          {
            goto LABEL_x200D8;
          }

          v123 = v147;
          if ( v147 )
          {
            if ( v146 )
            {
              a1[13] = 4178;
              v108 = SSL_use_certificate(a1);
              if ( v108 )
              {
                v108 = SSL_use_PrivateKey(a1, v147) != 0;
              }

              X509_free(v146);
              EVP_PKEY_free(v147);

LABEL_x200D8:
              if ( v108 )
              {
LABEL_x200E0:
                v32 = a1[13];
                goto LABEL_x1FA3A;
              }

LABEL_x202A0:
              a1[13] = 4177;
              *v31 = 0;
              v144 = v31 + 1;
              v31[1] = 0;
              v144[1] = 2;
              v124 = v144;
              a1[18] = 0;
              a1[17] = 3;
              v144 = v124 + 2;
              goto LABEL_x200E0;
            }
          }
          else
          {
            if ( !v146 )
            {
              goto LABEL_x2028E;
            }

            X509_free(v146);
            v123 = v147;
            if ( !v147 )
            {
              goto LABEL_x2028E;
            }
          }

          EVP_PKEY_free(v123);

LABEL_x2028E:
          ERR_put_error(20, 100, 106, "s2_clnt.c", 806);
          goto LABEL_x202A0;
        }

        v109 = ssl2_read(a1, &v31[a1[17]], 34 - a1[17]);
        v110 = a1[17];
        if ( v109 >= 18 - v110 )
        {
          v111 = (void (__fastcall *)(_DWORD, int, _DWORD, _BYTE *, int, int *, int))a1[25];
          v112 = v109 + v110;
          a1[17] = v112;
          if ( v111 )
          {
            v111(0, *a1, 0, v31, v112, a1, a1[26]);
          }

          if ( v31[1] != 1 )
          {
            ssl2_return_error(a1, 6);
            v52 = v7;
            ERR_put_error(20, 100, 102, "s2_clnt.c", 757);
            goto LABEL_x20098;
          }

          v113 = (_DWORD **)a1[38];
          if ( v113 )
          {
            v114 = *v113;
            if ( *v114 )
            {
              if ( v114[1] )
              {
                v115 = a1[17];
                v33 = v31 + 2;
                a1[13] = 4178;
                v34 = v115 - 2;
                goto LABEL_x20164;
              }
            }
          }

          v104 = a1[17];
          v33 = v31 + 2;
          a1[13] = 4240;
          v34 = v104 - 2;
          goto LABEL_x200AC;
        }

        v5 = ssl2_part_read(a1, 100, v109);

LABEL_x1FA52:
        if ( v5 <= 0 )
        {
          goto LABEL_x1FEEC;
        }

LABEL_x1FA58:
        a1[17] = 0;
        v8 = 4208;
        a1[13] = 4208;
      }
      else
      {
        v9 = *(unsigned __int8 **)(a1[15] + 4);
        if ( v6 != 4208 )
        {
          v10 = a1[17];
          goto LABEL_x1F872;
        }

        v5 = ssl2_read(a1, &v9[a1[17]], 1 - a1[17]);
        v67 = a1[17];
        if ( v5 < 1 - v67 )
        {
          goto LABEL_x200E4;
        }

        v10 = v5 + v67;
        a1[17] = v10;
        v68 = *v9;
        if ( v68 == 7 )
        {
          v8 = 4176;
          a1[13] = 4176;
        }
        else
        {
          if ( v68 == 6 )
          {
            a1[13] = 4209;

LABEL_x1F872:
            v11 = 17 - v10;
            v5 = ssl2_read(a1, &v9[v10], 17 - v10);
            if ( v11 <= v5 )
            {
              v12 = (int (__fastcall *)(_DWORD, int, _DWORD, unsigned __int8 *, int, int *, int))a1[25];
              v13 = v5 + a1[17];
              a1[17] = v13;
              if ( v12 )
              {
                v5 = v12(0, *a1, 0, v9, v13, a1, a1[26]);
              }

              if ( a1[27] )
              {
                if ( (a1[64] & 1) == 0 )
                {
                  v14 = a1[48];
                  v15 = *(_DWORD *)(v14 + 68);
                  if ( v15 > 32 || (v5 = memcmp(v9 + 1, (const void *)(v14 + 72), v15)) != 0 )
                  {
                    ssl2_return_error(a1, 0);
                    v52 = v7;
                    ERR_put_error(20, 108, 231, "s2_clnt.c", 990);
                    goto LABEL_x20098;
                  }
                }
              }
              else
              {
                v83 = (_DWORD *)a1[48];
                v83[17] = 16;
                v85 = *(_DWORD *)(v9 + 1);
                v84 = v9 + 1;
                v86 = v84[1];
                v5 = v84[2];
                v87 = v84[3];
                v83[18] = v85;
                v83[19] = v86;
                v83[20] = v5;
                v83[21] = v87;
              }

              v8 = 3;
              a1[13] = 3;
              goto LABEL_x1F838;
            }

LABEL_x200E4:
            v5 = ssl2_part_read(a1, 108, v5);
            goto LABEL_x1FD98;
          }

          *v9;
          if ( *v9 )
          {
            ssl2_return_error(a1, 0);
            v52 = v7;
            ERR_put_error(20, 108, 212, "s2_clnt.c", 943);
            goto LABEL_x20098;
          }

          ERR_put_error(20, 108, 200, "s2_clnt.c", 945);
          v69 = ssl2_read(a1, &v9[a1[17]], 3 - a1[17]);
          v5 = ssl2_part_read(a1, 110, v69);

LABEL_x1FD98:
          if ( v5 <= 0 )
          {
            goto LABEL_x1FEEC;
          }

          v8 = a1[13];
        }
      }

      goto LABEL_x1F838;
    }

    if ( v6 == 4240 )
    {
      goto LABEL_x1FA12;
    }

    if ( v6 > 4240 )
    {
      break;
    }

    if ( v6 != 4224 )
    {
      goto LABEL_x1F9E4;
    }

    v5 = ssl2_enc_init(a1, 1);
    if ( !v5 )
    {
      goto LABEL_x200FC;
    }

    v8 = 4160;
    *(_DWORD *)(a1[21] + 4) = 0;
    a1[13] = 4160;
    if ( v7 )
    {
      goto LABEL_x1F83E;
    }
  }

  if ( v6 == 16384 || v6 == 20480 )
  {
    goto LABEL_x1FB66;
  }

LABEL_x1F9E4:
  v29 = -1;
  ERR_put_error(20, 123, 255, "s2_clnt.c", 313);
  return v29;
}
