int __fastcall ssl3_send_server_key_exchange(_DWORD *a1)
{
  int v2; // r3
  int v3; // r2
  int v4; // r1
  int v5; // r6
  _DWORD *v6; // r7
  int v7; // r10
  int v8; // r4
  int v9; // r7
  int v10; // r2
  int v11; // r4
  int v12; // r0
  int v13; // r8
  int v14; // r0
  int v15; // r2
  int v16; // r3
  int v17; // r0
  _BYTE *v18; // r1
  int v19; // r3
  int v20; // r2
  int v21; // r3
  char v22; // r9
  int v23; // r1
  int v24; // r3
  int *v25; // r8
  int v26; // r1
  int v27; // r3
  int v28; // r2
  int v29; // r10
  _BYTE *v30; // r11
  int v31; // r2
  _BYTE *v32; // r1
  int v33; // r1
  void *v34; // r7
  int v35; // r3
  int v36; // r11
  int v37; // r2
  int v39; // r8
  int v40; // r0
  int v41; // r3
  _DWORD *v42; // r4
  int v43; // r0
  int key; // r0
  int v45; // r3
  int v46; // r2
  _BYTE *v47; // r2
  bool v48; // cc
  _BYTE *v49; // r1
  _BYTE *v50; // r7
  int v51; // r1
  int v52; // r2
  int v53; // r3
  int v54; // r0
  int v55; // r9
  int v56; // r3
  int v57; // r0
  int v58; // r3
  int v59; // r0
  int v60; // r3
  int v61; // r2
  size_t v62; // r0
  int v63; // r4
  int v64; // r1
  int v65; // r2
  int v66; // r8
  int curve_name; // r0
  int v68; // r0
  int v69; // r0
  bool v70; // zf
  int v71; // r0
  int v72; // r0
  void *v73; // r0
  void *v74; // r0
  int v75; // r6
  int sign_pkey; // r0
  size_t v77; // r0
  int (__fastcall *v78)(_DWORD *, int, int); // r3
  int v79; // r1
  int v80; // r2
  int (__fastcall *v81)(_DWORD *, int, int); // r4
  int v82; // r1
  int v83; // r2
  int v84; // r0
  int v85; // r3
  int v86; // r0
  int (__fastcall *v87)(_DWORD *, int, int); // r3
  int v88; // r1
  int v89; // r2
  int v90; // r2
  int v91; // r3
  int v92; // [sp+8h] [bp-7Ch]
  int v93; // [sp+Ch] [bp-78h]
  void *src; // [sp+10h] [bp-74h]
  int n; // [sp+14h] [bp-70h]
  int v96; // [sp+18h] [bp-6Ch] BYREF
  int v97; // [sp+1Ch] [bp-68h] BYREF
  int v98; // [sp+20h] [bp-64h] BYREF
  int v99; // [sp+24h] [bp-60h]
  int v100; // [sp+28h] [bp-5Ch]
  int v101; // [sp+2Ch] [bp-58h]
  int v102; // [sp+30h] [bp-54h]
  _BYTE v103[8]; // [sp+34h] [bp-50h]
  int v104; // [sp+3Ch] [bp-48h]
  _BYTE s[24]; // [sp+44h] [bp-40h] BYREF
  _BYTE v106[40]; // [sp+5Ch] [bp-28h] BYREF

  v97 = 0;
  EVP_MD_CTX_init(s);
  if ( a1[13] != 8528 )
  {
    goto LABEL_xF1A4;
  }

  v2 = a1[22];
  v102 = 0;
  v101 = 0;
  v3 = *(_DWORD *)(v2 + 836);
  v4 = v2;
  v100 = 0;
  v99 = 0;
  v5 = *(_DWORD *)(v3 + 12);
  v6 = (_DWORD *)a1[38];
  v7 = a1[15];
  if ( (v5 & 1) != 0 )
  {
    v8 = v6[7];
    if ( !v8 )
    {
      v81 = (int (__fastcall *)(_DWORD *, int, int))v6[8];
      if ( !v81 )
      {
        src = nullptr;
        ERR_put_error(20, 155, 172, "s3_srvr.c", 1651);
        v90 = 40;
        goto LABEL_xF768;
      }

      v82 = *(_DWORD *)(v3 + 32) & 2;
      if ( (*(_DWORD *)(v3 + 32) & 8) != 0 )
      {
        v83 = 512;
      }
      else
      {
        v83 = 1024;
      }

      v84 = v81(a1, v82, v83);
      v8 = v84;
      if ( !v84 )
      {
        src = nullptr;
        ERR_put_error(20, 155, 282, "s3_srvr.c", 1642);
        v90 = 40;
        goto LABEL_xF768;
      }

      RSA_up_ref(v84);
      v6[7] = v8;
      v2 = a1[22];
    }

    v9 = *(_DWORD *)(v8 + 16);
    v10 = *(_DWORD *)(v8 + 20);
    *(_DWORD *)(v2 + 880) = 1;
    v99 = v9;
    v100 = v10;
    goto LABEL_xEFD4;
  }

  if ( (v5 & 8) == 0 )
  {
    v22 = v5 & 0x80;
    if ( (v5 & 0x80) == 0 )
    {
      if ( (v5 & 0x100) == 0 )
      {
        if ( (v5 & 0x400) == 0 )
        {
          src = nullptr;
          ERR_put_error(20, 155, 250, "s3_srvr.c", 1862);
          v90 = 40;
          goto LABEL_xF768;
        }

        v9 = a1[106];
        if ( v9 )
        {
          v51 = a1[107];
          if ( v51 )
          {
            v52 = a1[108];
            if ( v52 )
            {
              v53 = a1[109];
              if ( v53 )
              {
                v99 = a1[106];
                v100 = v51;
                v101 = v52;
                v102 = v53;
                v98 = 0;
                goto LABEL_xF2D8;
              }
            }
          }
        }

        ERR_put_error(20, 155, 358, "s3_srvr.c", 1850);

LABEL_xF692:
        v34 = nullptr;
        goto LABEL_xF694;
      }

      n = *(_DWORD *)(v3 + 12) & 0x80;
      src = (void *)n;
      v92 = v2;
      v77 = strlen(*(const char **)(a1[57] + 332));
      v21 = v92;
      v11 = v77 + 2;

LABEL_xF4B0:
      v9 = 0;
      v98 = 0;
      goto LABEL_xF03C;
    }

    v63 = v6[11];
    if ( v6[13] )
    {
      if ( tls1_shared_curve(a1, -2) )
      {
        v63 = EC_KEY_new_by_curve_name();
      }
    }
    else
    {
      if ( v63 )
      {
        goto LABEL_xF3A4;
      }

      v78 = (int (__fastcall *)(_DWORD *, int, int))v6[12];
      if ( !v78 )
      {
LABEL_xF800:
        ERR_put_error(20, 155, 311, "s3_srvr.c", 1727);
        src = nullptr;
        v90 = 40;
        goto LABEL_xF768;
      }

      v79 = *(_DWORD *)(v3 + 32) & 2;
      if ( (*(_DWORD *)(v3 + 32) & 8) != 0 )
      {
        v80 = 512;
      }
      else
      {
        v80 = 1024;
      }

      v63 = v78(a1, v79, v80);
    }

    if ( v63 )
    {
      v4 = a1[22];

LABEL_xF3A4:
      if ( *(_DWORD *)(v4 + 844) )
      {
        v85 = 1733;
        goto LABEL_xF684;
      }

      if ( !*(_DWORD *)(a1[38] + 52) )
      {
        v63 = EC_KEY_dup(v63);
        if ( !v63 )
        {
          v91 = 1745;
          goto LABEL_xF7D8;
        }

        v4 = a1[22];
      }

      *(_DWORD *)(v4 + 844) = v63;
      if ( EC_KEY_get0_public_key(v63) && EC_KEY_get0_private_key(v63) && (a1[64] & 0x80000) == 0
        || EC_KEY_generate_key(v63) )
      {
        v66 = EC_KEY_get0_group(v63, v64, v65);
        if ( v66 && EC_KEY_get0_public_key(v63) && EC_KEY_get0_private_key(v63) )
        {
          if ( (*(_DWORD *)(*(_DWORD *)(a1[22] + 836) + 32) & 2) != 0 && EC_GROUP_get_degree(v66) > 163 )
          {
            ERR_put_error(20, 155, 310, "s3_srvr.c", 1770);
            goto LABEL_xF692;
          }

          curve_name = EC_GROUP_get_curve_name(v66);
          v68 = tls1_ec_nid2curve_id(curve_name);
          v22 = v68;
          if ( !v68 )
          {
            ERR_put_error(20, 155, 315, "s3_srvr.c", 1783);
            goto LABEL_xF692;
          }

          v69 = EC_KEY_get0_public_key(v63);
          v93 = EC_POINT_point2oct(v66, v69, 4, 0, 0, 0);
          src = (void *)CRYPTO_malloc(v93, "s3_srvr.c", 1797);
          v34 = (void *)BN_CTX_new();
          v70 = src == nullptr;
          if ( src )
          {
            v70 = v34 == nullptr;
          }

          if ( v70 )
          {
            ERR_put_error(20, 155, 65, "s3_srvr.c", 1801);
            goto LABEL_xF730;
          }

          v71 = EC_KEY_get0_public_key(v63);
          v72 = EC_POINT_point2oct(v66, v71, 4, src, v93, v34);
          n = v72;
          if ( !v72 )
          {
            ERR_put_error(20, 155, 43, "s3_srvr.c", 1811);
            goto LABEL_xF736;
          }

          BN_CTX_free(v34);
          v21 = a1[22];
          v11 = n + 4;
          v99 = 0;
          v100 = 0;
          v101 = 0;
          v102 = 0;
          goto LABEL_xF4B0;
        }

        v91 = 1763;
      }
      else
      {
        v91 = 1755;
      }

LABEL_xF7D8:
      ERR_put_error(20, 155, 43, "s3_srvr.c", v91);
      goto LABEL_xF692;
    }

    goto LABEL_xF800;
  }

  v39 = v6[9];
  if ( !v39 )
  {
    v87 = (int (__fastcall *)(_DWORD *, int, int))v6[10];
    if ( !v87
      || ((v88 = *(_DWORD *)(v3 + 32) & 2, (*(_DWORD *)(v3 + 32) & 8) != 0) ? (v89 = 512) : (v89 = 1024),
          (v39 = v87(a1, v88, v89)) == 0) )
    {
      ERR_put_error(20, 155, 171, "s3_srvr.c", 1671);
      src = nullptr;
      v90 = 40;
      goto LABEL_xF768;
    }

    v4 = a1[22];
  }

  if ( *(_DWORD *)(v4 + 840) )
  {
    v85 = 1677;

LABEL_xF684:
    ERR_put_error(20, 155, 68, "s3_srvr.c", v85);
    goto LABEL_xF692;
  }

  v40 = DHparams_dup(v39);
  v41 = 1682;
  v42 = (_DWORD *)v40;
  if ( !v40 )
  {
    goto LABEL_xF6C8;
  }

  v43 = *(_DWORD *)(v39 + 20);
  *(_DWORD *)(a1[22] + 840) = v42;
  if ( v43 && *(_DWORD *)(v39 + 24) && (a1[64] & 0x100000) == 0 )
  {
    v42[5] = BN_dup(v43);
    v86 = BN_dup(*(_DWORD *)(v39 + 24));
    v45 = v42[5];
    v42[6] = v86;
    if ( v45 && v86 )
    {
      goto LABEL_xF21C;
    }

    v41 = 1698;
    goto LABEL_xF6C8;
  }

  key = DH_generate_key(v42);
  v41 = 1691;
  if ( !key )
  {
LABEL_xF6C8:
    ERR_put_error(20, 155, 5, "s3_srvr.c", v41);
    goto LABEL_xF692;
  }

  v45 = v42[5];

LABEL_xF21C:
  v9 = v42[2];
  v46 = v42[3];
  v101 = v45;
  v99 = v9;
  v100 = v46;

LABEL_xEFD4:
  v98 = 0;
  if ( v9 )
  {
    v11 = v5 & 0x400;
    if ( (v5 & 0x400) == 0 )
    {
      v12 = v9;
      v13 = 0;
      do
      {
        v14 = BN_num_bits(v12);
        v15 = v98;
        v16 = v14 + 14;
        v17 = v14 + 7;
        if ( v17 < 0 )
        {
          v17 = v16;
        }

        v18 = &v106[v13 + 36];
        v19 = v98 + 1;
        v13 = 4 * (v98 + 1);
        *((_DWORD *)v18 - 19) = v17 >> 3;
        v20 = *(_DWORD *)&v103[4 * v15];
        v98 = v19;
        v11 += v20 + 2;
        if ( v19 > 3 )
        {
          break;
        }

        v12 = *(&v99 + v19);
      }
      while ( v12 );

LABEL_xF02E:
      v21 = a1[22];
      v22 = 0;
      n = 0;
      src = nullptr;
      goto LABEL_xF03C;
    }

LABEL_xF2D8:
    v11 = 0;
    v54 = v9;
    v55 = 0;
    do
    {
      v57 = BN_num_bits(v54);
      v58 = v57 + 14;
      v59 = v57 + 7;
      if ( v59 < 0 )
      {
        v59 = v58;
      }

      v60 = v98;
      v70 = v98 == 2;
      v61 = v98 + 1;
      *(_DWORD *)&v106[v55 - 40] = v59 >> 3;
      if ( v70 )
      {
        v61 = 3;
        v98 = 3;
        v11 += v104 + 1;
      }
      else
      {
        v56 = *(_DWORD *)&v103[4 * v60];
        v98 = v61;
        v11 += v56 + 2;
        if ( v61 > 3 )
        {
          goto LABEL_xF02E;
        }
      }

      v55 = 4 * v61;
      v54 = *(&v99 + v61);
    }
    while ( v54 );

    goto LABEL_xF02E;
  }

  v21 = a1[22];
  v22 = 0;
  n = 0;
  v11 = 0;
  src = nullptr;

LABEL_xF03C:
  v23 = *(_DWORD *)(v21 + 836);
  if ( (*(_DWORD *)(v23 + 16) & 0x404) != 0 )
  {
    v24 = 0;
    v25 = nullptr;
  }

  else if ( (*(_DWORD *)(v23 + 12) & 0x100) != 0 )
  {
    v24 = *(_DWORD *)(v23 + 16) & 0x404;
    v25 = (int *)v24;
  }
  else
  {
    sign_pkey = ssl_get_sign_pkey((int)a1, v23, &v97);
    v25 = (int *)sign_pkey;
    if ( !sign_pkey )
    {
      v90 = 50;
      goto LABEL_xF768;
    }

    v24 = EVP_PKEY_size(sign_pkey);
  }

  if ( !BUF_MEM_grow_clean(v7, v11 + *(_DWORD *)(*(_DWORD *)(a1[2] + 100) + 60) + v24) )
  {
    v34 = nullptr;
    ERR_put_error(20, 155, 7, "s3_srvr.c", 1889);
    goto LABEL_xF730;
  }

  v26 = a1[2];
  v27 = 0;
  v28 = a1[15];
  v98 = 0;
  v29 = *(_DWORD *)(v28 + 4) + *(_DWORD *)(*(_DWORD *)(v26 + 100) + 60);
  v30 = (_BYTE *)v29;
  if ( v9 )
  {
    v31 = v5 & 0x400;
    if ( (v5 & 0x400) != 0 )
    {
      do
      {
        v50 = v30 + 2;
        if ( v27 == 2 )
        {
          *v30 = v104;
          v50 = v30 + 1;
        }
        else
        {
          *v30 = BYTE1(*(_DWORD *)&v103[4 * v27]);
          v30[1] = *(_DWORD *)&v103[4 * v98];
        }

        BN_bn2bin(*(&v99 + v98), v50);
        v27 = v98 + 1;
        v47 = &v106[4 * v98 + 36];
        v48 = v98 + 1 <= 3;
        v49 = &v106[4 * ++v98 + 36];
        v30 = &v50[*((_DWORD *)v47 - 19)];
      }
      while ( v48 && *((_DWORD *)v49 - 23) );
    }
    else
    {
      do
      {
        *v30 = BYTE1(*(_DWORD *)&v103[v31]);
        v30[1] = *(_DWORD *)&v103[4 * v98];
        BN_bn2bin(*(&v99 + v98), v30 + 2);
        v32 = &v106[4 * v98 + 36];
        v31 = 4 * ++v98;
        v30 += *((_DWORD *)v32 - 19) + 2;
      }
      while ( v98 <= 3 && *(int *)((char *)&v99 + v31) );
    }
  }

  if ( (v5 & 0x80) != 0 )
  {
    v30[2] = v22;
    v73 = v30 + 4;
    v30[3] = n;
    *v30 = 3;
    v30[1] = 0;
    v30 += n + 4;
    memcpy(v73, src, n);
    v74 = src;
    src = nullptr;
    CRYPTO_free(v74);
  }

  if ( (v5 & 0x100) != 0 )
  {
    *v30 = (unsigned __int16)strlen(*(const char **)(a1[57] + 332)) >> 8;
    v30[1] = strlen(*(const char **)(a1[57] + 332));
    v62 = strlen(*(const char **)(a1[57] + 332));
    strncpy(v30 + 2, *(const char **)(a1[57] + 332), v62);
    v30 += strlen(*(const char **)(a1[57] + 332)) + 2;
  }

  if ( !v25 )
  {
    v37 = v11;
    v35 = *(_DWORD *)(a1[2] + 100);
    goto LABEL_xF19C;
  }

  if ( *v25 != 6 || (v34 = (void *)(*(_DWORD *)(*(_DWORD *)(a1[2] + 100) + 56) & 2)) != nullptr )
  {
    v33 = v97;
    if ( v97 )
    {
      if ( (*(_DWORD *)(*(_DWORD *)(a1[2] + 100) + 56) & 2) == 0 )
      {
LABEL_xF132:
        EVP_DigestInit_ex(s, v33, 0);
        EVP_DigestUpdate(s, a1[22] + 192, 32);
        EVP_DigestUpdate(s, a1[22] + 160, 32);
        EVP_DigestUpdate(s, v29, v11);
        v34 = (void *)EVP_SignFinal(s, v30 + 2, &v98, v25);
        if ( v34 )
        {
          *v30 = BYTE1(v98);
          v30[1] = v98;
          v35 = *(_DWORD *)(a1[2] + 100);
          v36 = v98 + 2 + v11;
          if ( (*(_DWORD *)(v35 + 56) & 2) != 0 )
          {
            v36 += 2;
          }

          v37 = v36;
          goto LABEL_xF19C;
        }

        ERR_put_error(20, 155, 6, "s3_srvr.c", 1996);
        goto LABEL_xF730;
      }

      if ( tls12_get_sigandhash(v30, v25, v97) )
      {
        v33 = v97;
        v30 += 2;
        goto LABEL_xF132;
      }

      ERR_put_error(20, 155, 68, "s3_srvr.c", 1980);
      v90 = 80;
    }
    else
    {
      ERR_put_error(20, 155, 251, "s3_srvr.c", 2007);
      v90 = 40;
    }

LABEL_xF768:
    v34 = nullptr;
    ssl3_send_alert((int)a1, 2, v90);
    goto LABEL_xF730;
  }

  EVP_MD_CTX_set_flags(s, 8);
  EVP_DigestInit_ex(s, *(_DWORD *)(a1[57] + 140), 0);
  EVP_DigestUpdate(s, a1[22] + 192, 32);
  EVP_DigestUpdate(s, a1[22] + 160, 32);
  EVP_DigestUpdate(s, v29, v11);
  EVP_DigestFinal_ex(s, v106, &v98);
  v75 = v98;
  EVP_MD_CTX_set_flags(s, 8);
  EVP_DigestInit_ex(s, *(_DWORD *)(a1[57] + 144), 0);
  EVP_DigestUpdate(s, a1[22] + 192, 32);
  EVP_DigestUpdate(s, a1[22] + 160, 32);
  EVP_DigestUpdate(s, v29, v11);
  EVP_DigestFinal_ex(s, &v106[v75], &v98);
  if ( RSA_sign(114, v106, v75 + v98, v30 + 2, &v96, v25[5]) > 0 )
  {
    *v30 = BYTE1(v96);
    v30[1] = v96;
    v37 = v11 + v96 + 2;
    v35 = *(_DWORD *)(a1[2] + 100);

LABEL_xF19C:
    (*(void (__fastcall **)(_DWORD *, int, int))(v35 + 64))(a1, 12, v37);

LABEL_xF1A4:
    a1[13] = 8529;
    EVP_MD_CTX_cleanup(s);
    return (*(int (__fastcall **)(_DWORD *))(*(_DWORD *)(a1[2] + 100) + 68))(a1);
  }

  ERR_put_error(20, 155, 4, "s3_srvr.c", 1966);

LABEL_xF730:
  if ( src )
  {
LABEL_xF736:
    CRYPTO_free(src);
  }

LABEL_xF694:
  BN_CTX_free(v34);
  EVP_MD_CTX_cleanup(s);
  a1[13] = 5;
  return -1;
}
