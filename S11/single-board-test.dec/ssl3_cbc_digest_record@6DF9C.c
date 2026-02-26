unsigned int __fastcall ssl3_cbc_digest_record(
        _DWORD *a1,
        int a2,
        _DWORD *a3,
        int a4,
        char *src,
        int a6,
        unsigned int a7,
        void *a8,
        size_t a9,
        unsigned __int8 a10)
{
  int v10; // r0
  int v11; // r1
  int v12; // r0
  int v13; // r5
  unsigned int v14; // r11
  size_t v15; // r7
  unsigned int v16; // r6
  unsigned int v17; // r4
  int v18; // r10
  unsigned int v19; // r3
  bool v20; // cc
  unsigned int v21; // r9
  unsigned int result; // r0
  _BYTE *v23; // r3
  size_t v24; // r6
  unsigned int v25; // r4
  int v26; // r5
  char *v27; // r6
  char *v28; // r1
  _BOOL4 v29; // r6
  int v30; // r5
  unsigned int v31; // r4
  unsigned int v32; // r11
  size_t v33; // r1
  int v34; // r5
  char v35; // lr
  size_t v36; // r3
  int v37; // r2
  int v38; // r11
  int v39; // r0
  int v40; // r7
  int v41; // r4
  int v42; // r6
  unsigned int v43; // r4
  char v44; // r12
  int v45; // r4
  unsigned __int8 v46; // r9
  int v47; // r0
  unsigned int v48; // r12
  _BYTE *v49; // r2
  char *v50; // r4
  size_t v51; // lr
  int v52; // r5
  int v53; // r7
  unsigned int v54; // r3
  int v55; // r1
  char *v56; // r5
  int v57; // r1
  int v58; // r7
  int v59; // r1
  int v60; // r7
  int v61; // r1
  int v62; // r7
  int v63; // r1
  int v64; // r7
  int v65; // r1
  int v66; // r7
  int v67; // r1
  int v68; // r7
  int v69; // r1
  _BYTE *v70; // r1
  int v71; // r6
  unsigned int v72; // r3
  unsigned int v73; // r12
  bool v74; // cf
  unsigned int v75; // r5
  unsigned int v76; // r3
  int v77; // r0
  _BYTE *v78; // r6
  int v79; // r3
  unsigned int v80; // r1
  int *v81; // r2
  int v82; // r7
  int v83; // r4
  int v84; // r3
  int v85; // r6
  int v86; // r0
  int v87; // r6
  int v88; // r3
  int v89; // r6
  int v90; // r7
  int v91; // r3
  int *v92; // r0
  int v93; // t1
  size_t v94; // r1
  size_t v95; // r2
  unsigned int v96; // r5
  unsigned int v97; // r3
  unsigned int v98; // lr
  _BYTE *v99; // r1
  unsigned int v100; // r7
  int v101; // r12
  unsigned int v102; // r2
  int v103; // r7
  int v104; // r0
  int v105; // r5
  int v106; // r4
  int v107; // r0
  int v108; // r3
  int v109; // r4
  int *v110; // r0
  int *v111; // r1
  int v112; // t1
  int v113; // r1
  int v114; // r2
  char v115; // r4
  char *v116; // r5
  int v117; // r6
  char *v118; // r1
  unsigned __int8 v119; // [sp+4h] [bp-338h]
  _BYTE *v120; // [sp+4h] [bp-338h]
  int c; // [sp+8h] [bp-334h]
  int ca; // [sp+8h] [bp-334h]
  size_t v123; // [sp+Ch] [bp-330h]
  size_t n; // [sp+10h] [bp-32Ch]
  size_t na; // [sp+10h] [bp-32Ch]
  size_t v126; // [sp+14h] [bp-328h]
  size_t v127; // [sp+18h] [bp-324h]
  unsigned int v128; // [sp+1Ch] [bp-320h]
  int v129; // [sp+20h] [bp-31Ch]
  unsigned int v130; // [sp+24h] [bp-318h]
  unsigned int v131; // [sp+28h] [bp-314h]
  _BYTE *v132; // [sp+2Ch] [bp-310h]
  size_t v133; // [sp+30h] [bp-30Ch]
  size_t v134; // [sp+34h] [bp-308h]
  int (*v135)(); // [sp+38h] [bp-304h]
  int v136; // [sp+3Ch] [bp-300h]
  void (__fastcall *v137)(int, int); // [sp+40h] [bp-2FCh]
  unsigned int v138; // [sp+44h] [bp-2F8h]
  int v139; // [sp+48h] [bp-2F4h]
  int v140; // [sp+4Ch] [bp-2F0h]
  unsigned int v141; // [sp+50h] [bp-2ECh]
  unsigned int v142; // [sp+54h] [bp-2E8h]
  unsigned int v143; // [sp+58h] [bp-2E4h]
  int v144; // [sp+5Ch] [bp-2E0h]
  size_t v145; // [sp+60h] [bp-2DCh]
  int v146; // [sp+64h] [bp-2D8h]
  int v147; // [sp+68h] [bp-2D4h]
  int v148; // [sp+6Ch] [bp-2D0h]
  int v149; // [sp+70h] [bp-2CCh]
  int v150; // [sp+74h] [bp-2C8h]
  size_t v151; // [sp+78h] [bp-2C4h]
  _DWORD *v152; // [sp+7Ch] [bp-2C0h]
  _DWORD *v153; // [sp+80h] [bp-2BCh]
  int v154; // [sp+84h] [bp-2B8h]
  _BYTE v155[4]; // [sp+88h] [bp-2B4h]
  int v156; // [sp+8Ch] [bp-2B0h] BYREF
  _BYTE s[16]; // [sp+90h] [bp-2ACh] BYREF
  _BYTE v158[64]; // [sp+A0h] [bp-29Ch] BYREF
  _BYTE v159[32]; // [sp+E0h] [bp-25Ch] BYREF
  _BYTE v160[96]; // [sp+100h] [bp-23Ch] BYREF
  _DWORD dest[3]; // [sp+160h] [bp-1DCh] BYREF
  char v162; // [sp+16Ch] [bp-1D0h]
  char v163[115]; // [sp+16Dh] [bp-1CFh] BYREF
  _BYTE v164[32]; // [sp+1E0h] [bp-15Ch] BYREF
  char v165; // [sp+200h] [bp-13Ch] BYREF
  _BYTE v166[220]; // [sp+260h] [bp-DCh] BYREF

  v136 = a4;
  v153 = a1;
  v154 = a2;
  v152 = a3;
  v150 = a10;
  if ( a7 >= 1048576 )
  {
    OpenSSLDie("s3_cbc.c", 454, "data_plus_mac_plus_padding_size < 1024 * 1024");
  }

  v10 = EVP_MD_CTX_md(a1);
  v12 = EVP_MD_type(v10, v11);
  if ( v12 == 672 )
  {
    v132 = v166;
    v13 = 512;
    v127 = 51;
    v14 = 32;
    SHA256_Init(v166);
    c = 1;
    v151 = 40;
    v137 = (void (__fastcall *)(int, int))tls1_sha256_final_raw;
    n = 8;
    v126 = 64;
    v135 = SHA256_Transform;
    if ( v150 )
    {
LABEL_xE050:
      v123 = a9 + 11 + v151;
      v128 = v123 + a7;
      v15 = v123;
      v16 = (v126 + n - 1 - v14 + v123 + a7) / v126;
      v129 = 2;
      v17 = v123 - v14 + a6;
      v18 = v17 % v126;
      v139 = v17 / v126;
      v19 = 3;
      v138 = (v17 + n) / v126;
      goto LABEL_xE0AE;
    }
  }
  else
  {
    if ( v12 > 672 )
    {
      if ( v12 == 674 )
      {
        v132 = v166;
        v127 = 115;
        SHA512_Init(v166);
        c = 1;
        v151 = 40;
        v13 = 1024;
        v14 = 64;
        n = 16;
        v126 = 128;
        v135 = SHA512_Transform;
        v137 = (void (__fastcall *)(int, int))tls1_sha512_final_raw;
      }

      else if ( v12 < 674 )
      {
        v132 = v166;
        v127 = 115;
        SHA384_Init(v166);
        c = 1;
        v151 = 40;
        v13 = 1024;
        v14 = 48;
        n = 16;
        v126 = 128;
        v135 = SHA512_Transform;
        v137 = (void (__fastcall *)(int, int))tls1_sha512_final_raw;
      }
      else
      {
        if ( v12 != 675 )
        {
LABEL_xDFDC:
          OpenSSLDie("s3_cbc.c", 514, &byte_142EC4);
        }

        v132 = v166;
        v127 = 51;
        SHA224_Init(v166);
        c = 1;
        v151 = 40;
        v13 = 512;
        v14 = 28;
        n = 8;
        v126 = 64;
        v135 = SHA256_Transform;
        v137 = (void (__fastcall *)(int, int))tls1_sha256_final_raw;
      }
    }

    else if ( v12 == 4 )
    {
      v132 = v166;
      v127 = 51;
      MD5_Init(v166);
      n = 8;
      c = 0;
      v126 = 64;
      v13 = 512;
      v14 = 16;
      v151 = 48;
      v135 = (int (*)())MD5_Transform;
      v137 = (void (__fastcall *)(int, int))tls1_md5_final_raw;
    }
    else
    {
      if ( v12 != 64 )
      {
        goto LABEL_xDFDC;
      }

      v126 = 64;
      v132 = v166;
      v127 = 51;
      v13 = 512;
      SHA1_Init(v166);
      c = 1;
      v151 = 40;
      v14 = 20;
      n = 8;
      v135 = SHA1_Transform;
      v137 = (void (__fastcall *)(int, int))tls1_sha1_final_raw;
    }

    if ( v150 )
    {
      goto LABEL_xE050;
    }
  }

  v17 = a6 + 13 - v14;
  v123 = 13;
  v128 = a7 + 13;
  v16 = (a7 + 12 + v126 + n - v14) / v126;
  v18 = v17 % v126;
  v15 = n;
  v139 = v17 / v126;
  v19 = 6;
  v138 = (v17 + n) / v126;
  v129 = 6;

LABEL_xE0AE:
  v20 = v16 > v19;
  v21 = 8 * v17;
  if ( v16 <= v19 )
  {
    v16 = 0;
  }
  else
  {
    v15 = v129;
  }

  if ( v20 )
  {
    v19 = v126;
  }
  else
  {
    v131 = v16;
  }

  if ( v20 )
  {
    v130 = v16 - v15;
    v19 *= v16 - v15;
  }
  else
  {
    v130 = v16;
  }

  if ( v20 )
  {
    v131 = v19;
  }

  if ( !v150 )
  {
    memset(v159, 0, v126);
    v21 += v13;
    if ( a9 > 128 )
    {
      OpenSSLDie("s3_cbc.c", 618, "mac_secret_length <= sizeof(hmac_pad)");
    }

    memcpy(v159, a8, a9);
    v133 = v126;
    v96 = v126 >> 2;
    v97 = 4 * (v126 >> 2);
    if ( !(v126 >> 2) )
    {
      goto LABEL_111;
    }

    v98 = v96 - 7;
    if ( v96 <= 8 )
    {
      v102 = 0;
      v110 = (int *)v159;
    }
    else
    {
      v99 = v160;
      v100 = 0;
      v101 = 4 * v96;
      v134 = v126 >> 2;
      do
      {
        v102 = v100 + 8;
        v74 = v100 + 9 >= v98;
        v103 = *((_DWORD *)v99 - 6);
        v104 = *((_DWORD *)v99 - 7) ^ 0x36363636;
        v105 = *((_DWORD *)v99 - 5);
        v106 = *((_DWORD *)v99 - 4) ^ 0x36363636;
        *((_DWORD *)v99 - 8) ^= 909522486u;
        *((_DWORD *)v99 - 7) = v104;
        v107 = *((_DWORD *)v99 - 2);
        v108 = *((_DWORD *)v99 - 3);
        __pld(v99 + 68);
        *((_DWORD *)v99 - 4) = v106;
        v109 = *((_DWORD *)v99 - 1);
        *((_DWORD *)v99 - 6) = v103 ^ 0x36363636;
        *((_DWORD *)v99 - 5) = v105 ^ 0x36363636;
        *((_DWORD *)v99 - 2) = v107 ^ 0x36363636;
        *((_DWORD *)v99 - 1) = v109 ^ 0x36363636;
        v100 = v102;
        *((_DWORD *)v99 - 3) = v108 ^ 0x36363636;
        v110 = (int *)v99;
        v99 += 32;
      }
      while ( !v74 );

      v96 = v134;
      v97 = v101;
    }

    v111 = v110 - 1;
    do
    {
      v112 = v111[1];
      ++v111;
      ++v102;
      *v110++ = v112 ^ 0x36363636;
    }
    while ( v96 > v102 );

    if ( v133 != v97 )
    {
LABEL_111:
      do
      {
        v159[v97++] ^= 54u;
      }
      while ( v126 > v97 );
    }

    ((void (__fastcall *)(_BYTE *, _BYTE *))v135)(v132, v159);
  }

  if ( c )
  {
    memset(s, 0, n - 4);
    result = HIBYTE(v21);
    s[n - 4] = HIBYTE(v21);
    v23 = &s[n];
    *(v23 - 1) = v21;
    *(v23 - 3) = BYTE2(v21);
    *(v23 - 2) = BYTE1(v21);
  }
  else
  {
    memset(s, 0, n);
    result = HIBYTE(v21);
    *(_DWORD *)&v155[n] = v21;
  }

  if ( v131 )
  {
    if ( v150 )
    {
      if ( v126 >= v123 )
      {
        return result;
      }

      ((void (__fastcall *)(_BYTE *, int))v135)(v132, v136);
      v24 = v126 - (v123 - v126);
      memcpy(dest, (const void *)(v136 + v126), v123 - v126);
      memcpy((char *)dest + v123 - v126, src, v24);
      ((void (__fastcall *)(_BYTE *, _DWORD *))v135)(v132, dest);
      v25 = v131 / v126 - 1;
      if ( v25 > 1 )
      {
        v26 = 1;
        v27 = &src[v24];
        do
        {
          v28 = v27;
          ++v26;
          v27 += v126;
          ((void (__fastcall *)(_BYTE *, char *))v135)(v132, v28);
        }
        while ( v26 != v25 );
      }
    }
    else
    {
      v113 = *(_DWORD *)(v136 + 4);
      v114 = *(_DWORD *)(v136 + 8);
      v115 = *(_BYTE *)(v136 + 12);
      dest[0] = *(_DWORD *)v136;
      dest[1] = v113;
      dest[2] = v114;
      v162 = v115;
      memcpy(v163, src, v127);
      ((void (__fastcall *)(_BYTE *, _DWORD *))v135)(v132, dest);
      if ( v131 / v126 > 1 )
      {
        v116 = &src[v126 - 13];
        v117 = 1;
        do
        {
          v118 = v116;
          ++v117;
          v116 += v126;
          ((void (__fastcall *)(_BYTE *, char *))v135)(v132, v118);
        }
        while ( v117 != v131 / v126 );
      }
    }
  }

  memset(v158, 0, sizeof(v158));
  v143 = v130 + v129;
  if ( !__CFADD__(v130, v129) )
  {
    v141 = v14;
    v29 = v14 >> 2 == 0;
    v145 = v126;
    v147 = -v18;
    v30 = 4 * (v14 >> 2);
    v31 = v131;
    v149 = (v14 >> 2) - 7;
    v127 = (size_t)&s[n - v126 + v18];
    v142 = v14;
    v32 = v14 >> 2;
    v148 = v18;
    v140 = 4 * v32;
    if ( v29 )
    {
      v30 = 0;
    }

    v133 = v29;
    v146 = v30;
    na = v126 - n;
    v144 = v18 + 1;
    do
    {
      v33 = v131;
      v34 = (unsigned __int8)((int)(((v130 ^ v139) - 1) & ~(v130 ^ v139)) >> 31);
      v35 = ~(unsigned __int8)((int)(((v130 ^ v138) - 1) & ~(v130 ^ v138)) >> 31);
      v134 = v32;
      v129 = (int)&src[v31 - v123];
      v36 = 0;
      v37 = v147;
      v38 = (unsigned __int8)~((int)(((v130 ^ v138) - 1) & ~(v130 ^ v138)) >> 31) | v34;
      ca = v136 + v131;
      v39 = v148;
      v40 = v144;
      v119 = (int)(((v130 ^ v138) - 1) & ~(v130 ^ v138)) >> 31;
      do
      {
        if ( v33 < v123 )
        {
          v41 = v34 & ~((int)((v36 ^ v39 | v39 ^ v37) ^ v36) >> 31);
          v42 = *(unsigned __int8 *)(ca + v36) & ~v41;
        }
        else
        {
          v45 = (v39 ^ v37 | v36 ^ v39) ^ v36;
          v42 = 0;
          if ( v33 < v128 )
          {
            v41 = v34 & ~(v45 >> 31);
            v42 = *(unsigned __int8 *)(v129 + v36) & ~v41;
          }

          else if ( v45 < 0 )
          {
            v41 = 0;
          }
          else
          {
            v41 = v34;
          }
        }

        ++v33;
        v43 = v38 & ~(v34 & ~((int)(((v37 - 1) ^ v40 | v36 ^ v40) ^ v36) >> 31)) & (v42 | v41 & 0xFFFFFF80);
        v44 = v43 & v35;
        if ( v36 >= na )
        {
          LOBYTE(v43) = *(_BYTE *)(v127 + v37);
        }

        ++v37;
        if ( v36 >= na )
        {
          LOBYTE(v43) = v44 | v43 & v119;
        }

        v164[v36++] = v43;
      }
      while ( v126 > v36 );

      v32 = v134;
      v46 = v119;
      ((void (__fastcall *)(_BYTE *, _BYTE *))v135)(v132, v164);
      v137((int)v132, (int)v164);
      if ( v133 )
      {
        goto LABEL_xE560;
      }

      v47 = v119 | (unsigned __int16)(v119 << 8) | (v119 << 16) & 0xFFFFFF | (v119 << 24);
      if ( v32 <= 8 )
      {
        v54 = v133;
        v56 = v164;
        v70 = v158;
      }
      else
      {
        v48 = v149;
        v49 = &v158[32];
        v50 = &v165;
        v51 = v133;
        v129 = v32;
        do
        {
          v52 = *((_DWORD *)v49 - 8);
          v20 = v48 > v51 + 9;
          v53 = *((_DWORD *)v49 - 7);
          v54 = v51 + 8;
          v55 = v47 & *((_DWORD *)v50 - 8);
          __pld(v49 + 44);
          __pld(v50 + 44);
          *((_DWORD *)v49 - 8) = v55 | v52;
          v51 += 8;
          v56 = v50;
          v120 = v49;
          v57 = v47 & *((_DWORD *)v50 - 7) | v53;
          v58 = *((_DWORD *)v49 - 6);
          *((_DWORD *)v49 - 7) = v57;
          v59 = v47 & *((_DWORD *)v50 - 6) | v58;
          v60 = *((_DWORD *)v49 - 5);
          *((_DWORD *)v49 - 6) = v59;
          v61 = v47 & *((_DWORD *)v50 - 5) | v60;
          v62 = *((_DWORD *)v49 - 4);
          *((_DWORD *)v49 - 5) = v61;
          v63 = v47 & *((_DWORD *)v50 - 4) | v62;
          v64 = *((_DWORD *)v49 - 3);
          *((_DWORD *)v49 - 4) = v63;
          v65 = v47 & *((_DWORD *)v50 - 3) | v64;
          v66 = *((_DWORD *)v49 - 2);
          *((_DWORD *)v49 - 3) = v65;
          v67 = v47 & *((_DWORD *)v50 - 2) | v66;
          v68 = *((_DWORD *)v49 - 1);
          *((_DWORD *)v49 - 2) = v67;
          v69 = *((_DWORD *)v50 - 1);
          v50 += 32;
          *((_DWORD *)v49 - 1) = v47 & v69 | v68;
          v49 += 32;
        }
        while ( v20 );

        v32 = v129;
        v70 = v120;
      }

      v71 = 0;
      do
      {
        ++v54;
        *(_DWORD *)&v70[v71] |= v47 & *(_DWORD *)&v56[v71];
        v71 += 4;
      }
      while ( v32 > v54 );

      if ( v141 != v140 )
      {
LABEL_xE560:
        v72 = v146;
        v73 = v142;
        do
        {
          v158[v72] |= v46 & v164[v72];
          ++v72;
        }
        while ( v73 > v72 );
      }

      v74 = v143 >= ++v130;
      v31 = v131 + v145;
      v131 += v145;
    }
    while ( v74 );

    v14 = v142;
  }

  EVP_MD_CTX_init(v164);
  EVP_DigestInit_ex(v164, *v153, 0);
  if ( v150 )
  {
    memset(v159, 92, v151);
    EVP_DigestUpdate(v164, a8, a9);
    v95 = v151;
    goto LABEL_xE698;
  }

  v75 = v126 >> 2;
  v76 = 4 * (v126 >> 2);
  if ( v126 >> 2 )
  {
    if ( v75 <= 8 )
    {
      v80 = v150;
      v81 = (int *)v159;
    }
    else
    {
      v77 = v150;
      v78 = v160;
      do
      {
        v79 = *((_DWORD *)v78 - 8);
        v80 = v77 + 8;
        v81 = (int *)v78;
        v82 = *((_DWORD *)v78 - 7);
        __pld(v78 + 68);
        v83 = *((_DWORD *)v78 - 6);
        *((_DWORD *)v78 - 8) = v79 ^ 0x6A6A6A6A;
        v74 = v77 + 9 >= v75 - 7;
        v84 = *((_DWORD *)v78 - 4);
        v85 = *((_DWORD *)v78 - 5);
        *(v81 - 7) = v82 ^ 0x6A6A6A6A;
        *(v81 - 6) = v83 ^ 0x6A6A6A6A;
        v86 = v85 ^ 0x6A6A6A6A;
        v87 = v84 ^ 0x6A6A6A6A;
        v88 = *(v81 - 3);
        *(v81 - 4) = v87;
        v89 = *(v81 - 1);
        v90 = v88 ^ 0x6A6A6A6A;
        v91 = *(v81 - 2);
        *(v81 - 5) = v86;
        *(v81 - 3) = v90;
        *(v81 - 1) = v89 ^ 0x6A6A6A6A;
        *(v81 - 2) = v91 ^ 0x6A6A6A6A;
        v78 = v81 + 8;
        v77 = v80;
      }
      while ( !v74 );

      v76 = 4 * (v126 >> 2);
    }

    v92 = v81 - 1;
    do
    {
      v93 = v92[1];
      ++v92;
      ++v80;
      *v81++ = v93 ^ 0x6A6A6A6A;
    }
    while ( v75 > v80 );

    if ( v76 == v126 )
    {
      goto LABEL_xE68E;
    }

    v94 = v126;
  }
  else
  {
    v94 = v126;
  }

  do
  {
    v159[v76++] ^= 106u;
  }
  while ( v94 > v76 );

LABEL_xE68E:
  v95 = v126;

LABEL_xE698:
  EVP_DigestUpdate(v164, v159, v95);
  EVP_DigestUpdate(v164, v158, v14);
  EVP_DigestFinal(v164, v154, &v156);
  if ( v152 )
  {
    *v152 = v156;
  }

  return EVP_MD_CTX_cleanup(v164);
}
