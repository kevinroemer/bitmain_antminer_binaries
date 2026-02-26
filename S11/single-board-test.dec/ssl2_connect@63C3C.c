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
  int v98; // r3
  int v99; // r2
  int v100; // r0
  _DWORD *pubkey; // r0
  _DWORD *v102; // r8
  int v103; // r6
  int v104; // r2
  int (__fastcall *v105)(int *, int *, _BYTE **); // r3
  int v106; // r0
  int v107; // r10
  int v108; // r0
  int v109; // r3
  void (__fastcall *v110)(_DWORD, int, _DWORD, _BYTE *, int, int *, int); // r6
  int v111; // r3
  _DWORD **v112; // r3
  _DWORD *v113; // r3
  int v114; // r6
  int v115; // r2
  _DWORD **v116; // r3
  int v117; // r3
  _BYTE *v118; // r1
  int v119; // r3
  _BYTE *v120; // r2
  _BYTE *v121; // r3
  _BYTE *v122; // r0
  _BYTE *v123; // r2
  size_t v124; // r6
  char v125; // r3
  int v126; // r3
  int v127; // r1
  int v128; // r3
  int v129; // r3
  int v130; // r3
  signed int v131; // r8
  void *v132; // r0
  int v133; // r3
  _BYTE *v134; // [sp+10h] [bp-54h]
  int v135; // [sp+18h] [bp-4Ch]
  int v136; // [sp+18h] [bp-4Ch]
  int v137; // [sp+20h] [bp-44h]
  int v138; // [sp+20h] [bp-44h]
  size_t n; // [sp+24h] [bp-40h]
  int v140; // [sp+28h] [bp-3Ch]
  char *dest; // [sp+2Ch] [bp-38h]
  time_t v142; // [sp+34h] [bp-30h] BYREF
  _BYTE *v143; // [sp+38h] [bp-2Ch] BYREF
  int v144; // [sp+3Ch] [bp-28h] BYREF
  int v145; // [sp+40h] [bp-24h] BYREF
  _BYTE *v146; // [sp+44h] [bp-20h] BYREF
  _BYTE s[24]; // [sp+48h] [bp-1Ch] BYREF

  v142 = time(nullptr);
  v2 = RAND_add(&v142, 4);
  ERR_clear_error(v2);
  v3 = _errno_location();
  v4 = (void (__fastcall *)(int *, int, int))a1[52];
  *v3 = 0;
  if ( !v4 )
  {
    v4 = *(void (__fastcall **)(int *, int, int))(a1[57] + 156);
  }

  ++a1[7];
  if ( (SSL_state(a1) & 0x3000) == 0 || (v5 = SSL_state(a1), (v5 & 0x4000) != 0) )
  {
    v5 = SSL_clear(a1);
  }

  v6 = a1[13];
  v7 = v4;
  if ( v6 > 4161 )
  {
    goto LABEL_x3CDC;
  }

LABEL_x3C9E:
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
        goto LABEL_x4096;
      }

      memcpy(v56, (const void *)(v57 + 140), v58);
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
      goto LABEL_x3CC0;
    }

    goto LABEL_x4374;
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
        goto LABEL_x3E3E;
      }

      v18 = (_DWORD *)a1[48];
      if ( v18 && *v18 == *a1 || ssl_get_new_session(a1) )
      {
        *v17 = 1;
        v17[2] = 2;
        v17[1] = 0;
        ciphers = SSL_get_ciphers(a1);
        v20 = ssl_cipher_list_to_bytes(a1, ciphers, v17 + 9, 0);
        v21 = &v17[v20 + 9];
        if ( !v20 )
        {
          v52 = v7;
          ERR_put_error(20, 101, 181, "s2_clnt.c", 562);
          goto LABEL_x4520;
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
          memcpy(&v17[v20 + 9], (const void *)(a1[48] + 72), v22);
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

LABEL_x3E3E:
          v5 = ssl2_do_write(a1);
          if ( v5 > 0 )
          {
            a1[17] = 0;
            v8 = 4128;
            a1[13] = 4128;
            goto LABEL_x3CC0;
          }

          goto LABEL_x4374;
        }

        goto LABEL_x4584;
      }

LABEL_x47E4:
      v52 = v7;
      ssl2_return_error(a1, 0);
      goto LABEL_x4520;
    }

    if ( v6 != 4096 && v6 != 4099 )
    {
      v52 = v7;
      if ( v6 != 3 )
      {
        goto LABEL_x3E6C;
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

      goto LABEL_x4096;
    }

LABEL_x3FEE:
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
        goto LABEL_x3CC0;
      }

      v52 = v7;
      if ( v49 != a1[15] )
      {
        v132 = (void *)v49;
        v29 = -1;
        --a1[7];
        BUF_MEM_free(v132);

LABEL_x409C:
        if ( v52 )
        {
          v52(a1, 4098, v29);
        }

        return v29;
      }

      goto LABEL_x4520;
    }

LABEL_x4584:
    v52 = v7;
    goto LABEL_x4520;
  }

  if ( v6 < 4128 )
  {
    goto LABEL_x3E6C;
  }

  if ( v6 <= 4129 )
  {
    v35 = *(_BYTE **)(a1[15] + 4);
    if ( v6 == 4128 )
    {
      v40 = ssl2_read(a1, &v35[a1[17]], 11 - a1[17]);
      if ( v40 < 11 - a1[17] )
      {
LABEL_x4364:
        v5 = ssl2_part_read(a1, 109, v40);
        if ( v5 > 0 )
        {
          goto LABEL_x3FCC;
        }

LABEL_x4374:
        v52 = v7;
        v29 = v5;

LABEL_x4096:
        --a1[7];
        goto LABEL_x409C;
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

        goto LABEL_x4520;
      }

      v126 = (unsigned __int8)v35[1];
      v36 = (_DWORD *)a1[21];
      v127 = *a1;
      if ( v35[1] )
      {
        v126 = 1;
      }

      a1[27] = v126;
      v36[55] = (unsigned __int8)v35[2];
      v128 = (unsigned __int8)v35[4] | ((unsigned __int8)v35[3] << 8);
      if ( v128 < v127 )
      {
        *a1 = v128;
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
      goto LABEL_x4520;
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
          goto LABEL_x4520;
        }

        if ( v43[55] )
        {
          v52 = v7;
          ERR_put_error(20, 109, 217, "s2_clnt.c", 412);
          goto LABEL_x4520;
        }

        if ( v43[57] )
        {
          v52 = v7;
          ERR_put_error(20, 109, 218, "s2_clnt.c", 417);
          goto LABEL_x4520;
        }
      }
      else
      {
        if ( *(_DWORD *)(a1[48] + 68) && !ssl_get_new_session(a1) )
        {
          goto LABEL_x47E4;
        }

        if ( ssl2_set_certificate(a1, *(_DWORD *)(a1[21] + 220), *(_DWORD *)(a1[21] + 224), (int)(v35 + 11)) <= 0 )
        {
          v52 = v7;
          ssl2_return_error(a1, 4);
          goto LABEL_x4520;
        }

        v70 = a1[21];
        v71 = *(_DWORD *)(v70 + 228);
        v72 = &v42[*(_DWORD *)(v70 + 224)];
        if ( !v71 )
        {
          ssl2_return_error(a1, 1);
          v52 = v7;
          ERR_put_error(20, 109, 184, "s2_clnt.c", 449);
          goto LABEL_x4520;
        }

        v73 = ssl_bytes_to_cipher_list(a1, v72, v71, a1[48] + 188);
        v74 = v73;
        v42 = &v72[*(_DWORD *)(a1[21] + 228)];
        if ( !v73 )
        {
          ssl2_return_error(a1, 0);
          v52 = v7;
          ERR_put_error(20, 109, 65, "s2_clnt.c", 465);
          goto LABEL_x4520;
        }

        v75 = 0;
        sk_set_cmp_func(v73, ssl_cipher_ptr_id_cmp);
        v76 = SSL_get_ciphers(a1);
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
          goto LABEL_x4520;
        }

        v79 = a1[48];
        v80 = sk_value(v76, v75);
        v81 = a1[48];
        *(_DWORD *)(v79 + 180) = v80;
        if ( *(_DWORD *)(v81 + 156) )
        {
          ssl2_return_error(a1, 0);
          v52 = v7;
          v129 = 507;
          goto LABEL_x481C;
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
          goto LABEL_x4520;
        }

        v5 = (int)memcpy(v46 + 35, v42, v47);

LABEL_x3FCC:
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

        goto LABEL_x3CC0;
      }

      ssl2_return_error(a1, 0);
      v52 = v7;
      v129 = 521;

LABEL_x481C:
      ERR_put_error(20, 109, 68, "s2_clnt.c", v129);
      goto LABEL_x4520;
    }

    goto LABEL_x4364;
  }

  if ( (unsigned int)(v6 - 4144) > 1 )
  {
    goto LABEL_x3E6C;
  }

  v134 = *(_BYTE **)(a1[15] + 4);
  if ( v6 != 4144 )
  {
    goto LABEL_x411E;
  }

  if ( !ssl_cipher_get_evp(a1[48], &v145, &v146, 0, 0, 0) )
  {
    ssl2_return_error(a1, 1);
    v52 = v7;
    ERR_put_error(20, 102, 206, "s2_clnt.c", 612);
    goto LABEL_x4520;
  }

  v89 = (_DWORD *)a1[48];
  *v134 = 2;
  dest = v134 + 10;
  v137 = (*(int (__fastcall **)(_DWORD, _BYTE *))(a1[2] + 76))(v89[45], v134 + 1);
  v90 = EVP_CIPHER_iv_length(v145);
  v89[1] = v90;
  v91 = &v134[v137 + 1];
  if ( v90 > 8 )
  {
    ssl2_return_error(a1, 0);
    v52 = v7;
    v133 = 628;
    goto LABEL_x49CE;
  }

  if ( v90 > 0 && RAND_pseudo_bytes(v89 + 2, v90) <= 0 )
  {
    goto LABEL_x4584;
  }

  v92 = EVP_CIPHER_key_length(v145);
  v93 = v92;
  v89[4] = v92;
  if ( v92 > 0 )
  {
    if ( v92 > 48 )
    {
      ssl2_return_error(a1, 0);
      v52 = v7;
      v133 = 641;
      goto LABEL_x49CE;
    }

    v135 = v92;
    v94 = RAND_bytes(v89 + 5, v92);
    v93 = v135;
    if ( v94 <= 0 )
    {
      goto LABEL_x47E4;
    }
  }

  v95 = v89[45];
  if ( (*(_DWORD *)(v95 + 36) & 2) != 0 )
  {
    v97 = 8;
    v140 = 8;
  }
  else
  {
    v96 = *(_DWORD *)(v95 + 32) & 2;
    if ( !v96 )
    {
      v140 = v93;
      v124 = 0;
      n = 0;
      v125 = 0;
      goto LABEL_x44A0;
    }

    v97 = 5;
    v140 = 5;
  }

  if ( v93 < v97 )
  {
    ssl2_return_error(a1, 0);
    v52 = v7;
    ERR_put_error(20, 102, 139, "s2_clnt.c", 659);
    goto LABEL_x4520;
  }

  v124 = v93 - v97;
  v125 = v124;
  LOBYTE(v96) = BYTE1(v124);
  n = v124;

LABEL_x44A0:
  v134[v137 + 1] = v96;
  v91[1] = v125;
  memcpy(dest, v89 + 5, n);
  v98 = v89[38];
  if ( *(_DWORD *)(a1[21] + 12) )
  {
    v99 = 2;
  }
  else
  {
    v99 = 1;
  }

  v138 = v99;
  if ( !v98
    || (v100 = **(_DWORD **)(v98 + 8)) == 0
    || (pubkey = (_DWORD *)X509_get_pubkey(v100), (v102 = pubkey) == nullptr) )
  {
    v52 = v7;
    ERR_put_error(20, 188, 192, "s2_clnt.c", 1072);
    goto LABEL_x4506;
  }

  if ( *pubkey != 6 )
  {
    v52 = v7;
    ERR_put_error(20, 188, 209, "s2_clnt.c", 1076);

LABEL_x4500:
    EVP_PKEY_free(v102);

LABEL_x4506:
    ssl2_return_error(a1, 0);
    ERR_put_error(20, 102, 208, "s2_clnt.c", 674);
    goto LABEL_x4520;
  }

  v130 = RSA_public_encrypt(v140, (char *)v89 + v124 + 20, &dest[n], pubkey[5], v138);
  if ( v130 < 0 )
  {
    v52 = v7;
    ERR_put_error(20, 188, 4, "s2_clnt.c", 1083);
    goto LABEL_x4500;
  }

  v136 = v130;
  EVP_PKEY_free(v102);
  if ( !v136 )
  {
    v52 = v7;
    goto LABEL_x4506;
  }

  v91[3] = v136;
  v91[2] = BYTE1(v136);
  v131 = v89[1];
  v91[5] = v131;
  v91[4] = BYTE1(v131);
  if ( v131 > 8 )
  {
    ssl2_return_error(a1, 0);
    v52 = v7;
    v133 = 689;

LABEL_x49CE:
    ERR_put_error(20, 102, 68, "s2_clnt.c", v133);
    goto LABEL_x4520;
  }

  memcpy(&dest[n + v136], v89 + 2, v131);
  a1[13] = 4145;
  a1[17] = n + 10 + v136 + v131;
  a1[18] = 0;

LABEL_x411E:
  v5 = ssl2_do_write(a1);
  if ( v5 <= 0 )
  {
    goto LABEL_x4374;
  }

  a1[17] = 0;
  v8 = 4224;
  a1[13] = 4224;

LABEL_x3CC0:
  if ( v7 && v8 != v6 )
  {
LABEL_x3CC6:
    a1[13] = v6;
    v5 = ((int (__fastcall *)(int *, int, int))v7)(a1, 4097, 1);
    a1[13] = v8;
    goto LABEL_x3CD6;
  }

  while ( 1 )
  {
LABEL_x3CD6:
    v6 = v8;
    if ( v8 <= 4161 )
    {
      goto LABEL_x3C9E;
    }

LABEL_x3CDC:
    if ( v6 <= 4209 )
    {
      if ( v6 < 4208 )
      {
        if ( v6 < 4176 )
        {
          goto LABEL_x3E6C;
        }

        if ( v6 > 4179 )
        {
          if ( (unsigned int)(v6 - 4192) > 1 )
          {
            goto LABEL_x3E6C;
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
                goto LABEL_x4150;
              }

              *v62;
              if ( *v62 )
              {
                ssl2_return_error(a1, 0);
                v52 = v7;
                ERR_put_error(20, 110, 212, "s2_clnt.c", 891);
                goto LABEL_x4520;
              }

              ERR_put_error(20, 110, 200, "s2_clnt.c", 893);
              v65 = ssl2_read(a1, &v62[a1[17]], 3 - a1[17]);
            }
          }
          else
          {
LABEL_x4150:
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
                goto LABEL_x3EE0;
              }

              ssl2_return_error(a1, 0);
              v52 = v7;
              ERR_put_error(20, 110, 136, "s2_clnt.c", 916);

LABEL_x4520:
              v29 = -1;
              goto LABEL_x4096;
            }
          }

          v5 = ssl2_part_read(a1, 110, v65);
          goto LABEL_x3EDA;
        }

LABEL_x3E9A:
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
LABEL_x3EC2:
            if ( v32 != 4178 )
            {
LABEL_x3ED4:
              v5 = ssl2_do_write(a1);
              goto LABEL_x3EDA;
            }

LABEL_x45EC:
            v143 = v31;
            EVP_MD_CTX_init(s);
            EVP_DigestInit_ex(s, *(_DWORD *)(a1[57] + 136), 0);
            EVP_DigestUpdate(s, a1[21] + 160, *(_DWORD *)(a1[21] + 156));
            EVP_DigestUpdate(s, v33, v34);
            v115 = i2d_X509(**(_DWORD **)(*(_DWORD *)(a1[48] + 152) + 8), &v143);
            if ( v115 > 0 )
            {
              EVP_DigestUpdate(s, v31, v115);
            }

            v146 = v31 + 6;
            v31[1] = 1;
            *v31 = 8;
            v116 = (_DWORD **)a1[38];
            v143 = v33;
            v144 = i2d_X509(**v116, &v146);
            *v143 = BYTE1(v144);
            v143[1] = v144;
            v117 = *(_DWORD *)a1[38];
            v143 += 2;
            EVP_SignFinal(s, v146, &v144, *(_DWORD *)(v117 + 4));
            EVP_MD_CTX_cleanup(s);
            *v143 = BYTE1(v144);
            v143[1] = v144;
            v118 = v146;
            v119 = v144;
            v120 = v143;
            a1[13] = 4179;
            v121 = &v118[v119];
            a1[18] = 0;
            a1[17] = v121 - v31;
            v146 = v121;
            v143 = v120 + 2;
            goto LABEL_x3ED4;
          }

LABEL_x4534:
          v104 = a1[57];
          v145 = 0;
          v146 = nullptr;
          v105 = *(int (__fastcall **)(int *, int *, _BYTE **))(v104 + 116);
          if ( !v105 )
          {
            a1[6] = 1;
            goto LABEL_x4728;
          }

          v106 = v105(a1, &v145, &v146);
          v107 = v106;
          if ( v106 < 0 )
          {
            v52 = v7;
            a1[6] = 4;
            goto LABEL_x4520;
          }

          a1[6] = 1;
          if ( v106 != 1 )
          {
            goto LABEL_x4560;
          }

          v122 = v146;
          if ( v146 )
          {
            if ( v145 )
            {
              a1[13] = 4178;
              v107 = SSL_use_certificate(a1);
              if ( v107 )
              {
                v107 = SSL_use_PrivateKey(a1, v146) != 0;
              }

              X509_free(v145);
              EVP_PKEY_free(v146);

LABEL_x4560:
              if ( v107 )
              {
LABEL_x4568:
                v32 = a1[13];
                goto LABEL_x3EC2;
              }

LABEL_x4728:
              a1[13] = 4177;
              *v31 = 0;
              v143 = v31 + 1;
              v31[1] = 0;
              v143[1] = 2;
              v123 = v143;
              a1[18] = 0;
              a1[17] = 3;
              v143 = v123 + 2;
              goto LABEL_x4568;
            }
          }
          else
          {
            if ( !v145 )
            {
              goto LABEL_x4716;
            }

            X509_free(v145);
            v122 = v146;
            if ( !v146 )
            {
              goto LABEL_x4716;
            }
          }

          EVP_PKEY_free(v122);

LABEL_x4716:
          ERR_put_error(20, 100, 106, "s2_clnt.c", 806);
          goto LABEL_x4728;
        }

        v108 = ssl2_read(a1, &v31[a1[17]], 34 - a1[17]);
        v109 = a1[17];
        if ( v108 >= 18 - v109 )
        {
          v110 = (void (__fastcall *)(_DWORD, int, _DWORD, _BYTE *, int, int *, int))a1[25];
          v111 = v108 + v109;
          a1[17] = v111;
          if ( v110 )
          {
            v110(0, *a1, 0, v31, v111, a1, a1[26]);
          }

          if ( v31[1] != 1 )
          {
            ssl2_return_error(a1, 6);
            v52 = v7;
            ERR_put_error(20, 100, 102, "s2_clnt.c", 757);
            goto LABEL_x4520;
          }

          v112 = (_DWORD **)a1[38];
          if ( v112 )
          {
            v113 = *v112;
            if ( *v113 )
            {
              if ( v113[1] )
              {
                v114 = a1[17];
                v33 = v31 + 2;
                a1[13] = 4178;
                v34 = v114 - 2;
                goto LABEL_x45EC;
              }
            }
          }

          v103 = a1[17];
          v33 = v31 + 2;
          a1[13] = 4240;
          v34 = v103 - 2;
          goto LABEL_x4534;
        }

        v5 = ssl2_part_read(a1, 100, v108);

LABEL_x3EDA:
        if ( v5 <= 0 )
        {
          goto LABEL_x4374;
        }

LABEL_x3EE0:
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
          goto LABEL_x3CFA;
        }

        v5 = ssl2_read(a1, &v9[a1[17]], 1 - a1[17]);
        v67 = a1[17];
        if ( v5 < 1 - v67 )
        {
          goto LABEL_x456C;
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

LABEL_x3CFA:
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
                    goto LABEL_x4520;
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
              goto LABEL_x3CC0;
            }

LABEL_x456C:
            v5 = ssl2_part_read(a1, 108, v5);
            goto LABEL_x4220;
          }

          *v9;
          if ( *v9 )
          {
            ssl2_return_error(a1, 0);
            v52 = v7;
            ERR_put_error(20, 108, 212, "s2_clnt.c", 943);
            goto LABEL_x4520;
          }

          ERR_put_error(20, 108, 200, "s2_clnt.c", 945);
          v69 = ssl2_read(a1, &v9[a1[17]], 3 - a1[17]);
          v5 = ssl2_part_read(a1, 110, v69);

LABEL_x4220:
          if ( v5 <= 0 )
          {
            goto LABEL_x4374;
          }

          v8 = a1[13];
        }
      }

      goto LABEL_x3CC0;
    }

    if ( v6 == 4240 )
    {
      goto LABEL_x3E9A;
    }

    if ( v6 > 4240 )
    {
      break;
    }

    if ( v6 != 4224 )
    {
      goto LABEL_x3E6C;
    }

    v5 = ssl2_enc_init(a1, 1);
    if ( !v5 )
    {
      goto LABEL_x4584;
    }

    v8 = 4160;
    *(_DWORD *)(a1[21] + 4) = 0;
    a1[13] = 4160;
    if ( v7 )
    {
      goto LABEL_x3CC6;
    }
  }

  if ( v6 == 16384 || v6 == 20480 )
  {
    goto LABEL_x3FEE;
  }

LABEL_x3E6C:
  v29 = -1;
  ERR_put_error(20, 123, 255, "s2_clnt.c", 313);
  return v29;
}
