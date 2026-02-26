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
  int v11; // r0
  int v12; // r5
  unsigned int v13; // r11
  size_t v14; // r7
  unsigned int v15; // r6
  unsigned int v16; // r4
  int v17; // r10
  unsigned int v18; // r3
  bool v19; // cc
  unsigned int v20; // r9
  unsigned int result; // r0
  _BYTE *v22; // r3
  size_t v23; // r6
  unsigned int v24; // r4
  int v25; // r5
  char *v26; // r6
  char *v27; // r1
  _BOOL4 v28; // r6
  int v29; // r5
  unsigned int v30; // r4
  unsigned int v31; // r11
  size_t v32; // r1
  int v33; // r5
  char v34; // lr
  size_t v35; // r3
  int v36; // r2
  int v37; // r11
  int v38; // r0
  int v39; // r7
  int v40; // r4
  int v41; // r6
  unsigned int v42; // r4
  char v43; // r12
  int v44; // r4
  unsigned __int8 v45; // r9
  int v46; // r0
  unsigned int v47; // r12
  _BYTE *v48; // r2
  char *v49; // r4
  size_t v50; // lr
  int v51; // r5
  int v52; // r7
  unsigned int v53; // r3
  int v54; // r1
  char *v55; // r5
  int v56; // r1
  int v57; // r7
  int v58; // r1
  int v59; // r7
  int v60; // r1
  int v61; // r7
  int v62; // r1
  int v63; // r7
  int v64; // r1
  int v65; // r7
  int v66; // r1
  int v67; // r7
  int v68; // r1
  _BYTE *v69; // r1
  int v70; // r6
  unsigned int v71; // r3
  unsigned int v72; // r12
  bool v73; // cf
  unsigned int v74; // r5
  unsigned int v75; // r3
  int v76; // r0
  _BYTE *v77; // r6
  int v78; // r3
  unsigned int v79; // r1
  int *v80; // r2
  int v81; // r7
  int v82; // r4
  int v83; // r3
  int v84; // r6
  int v85; // r0
  int v86; // r6
  int v87; // r3
  int v88; // r6
  int v89; // r7
  int v90; // r3
  int *v91; // r0
  int v92; // t1
  size_t v93; // r1
  size_t v94; // r2
  unsigned int v95; // r5
  unsigned int v96; // r3
  unsigned int v97; // lr
  _BYTE *v98; // r1
  unsigned int v99; // r7
  int v100; // r12
  unsigned int v101; // r2
  int v102; // r7
  int v103; // r0
  int v104; // r5
  int v105; // r4
  int v106; // r0
  int v107; // r3
  int v108; // r4
  int *v109; // r0
  int *v110; // r1
  int v111; // t1
  int v112; // r1
  int v113; // r2
  char v114; // r4
  char *v115; // r5
  int v116; // r6
  char *v117; // r1
  unsigned __int8 v118; // [sp+4h] [bp-338h]
  _BYTE *v119; // [sp+4h] [bp-338h]
  int c; // [sp+8h] [bp-334h]
  int ca; // [sp+8h] [bp-334h]
  size_t v122; // [sp+Ch] [bp-330h]
  size_t n; // [sp+10h] [bp-32Ch]
  size_t na; // [sp+10h] [bp-32Ch]
  size_t v125; // [sp+14h] [bp-328h]
  size_t v126; // [sp+18h] [bp-324h]
  unsigned int v127; // [sp+1Ch] [bp-320h]
  int v128; // [sp+20h] [bp-31Ch]
  unsigned int v129; // [sp+24h] [bp-318h]
  unsigned int v130; // [sp+28h] [bp-314h]
  _BYTE *v131; // [sp+2Ch] [bp-310h]
  size_t v132; // [sp+30h] [bp-30Ch]
  size_t v133; // [sp+34h] [bp-308h]
  int (*v134)(); // [sp+38h] [bp-304h]
  int v135; // [sp+3Ch] [bp-300h]
  void (__fastcall *v136)(int, int); // [sp+40h] [bp-2FCh]
  unsigned int v137; // [sp+44h] [bp-2F8h]
  int v138; // [sp+48h] [bp-2F4h]
  int v139; // [sp+4Ch] [bp-2F0h]
  unsigned int v140; // [sp+50h] [bp-2ECh]
  unsigned int v141; // [sp+54h] [bp-2E8h]
  unsigned int v142; // [sp+58h] [bp-2E4h]
  int v143; // [sp+5Ch] [bp-2E0h]
  size_t v144; // [sp+60h] [bp-2DCh]
  int v145; // [sp+64h] [bp-2D8h]
  int v146; // [sp+68h] [bp-2D4h]
  int v147; // [sp+6Ch] [bp-2D0h]
  int v148; // [sp+70h] [bp-2CCh]
  int v149; // [sp+74h] [bp-2C8h]
  size_t v150; // [sp+78h] [bp-2C4h]
  _DWORD *v151; // [sp+7Ch] [bp-2C0h]
  _DWORD *v152; // [sp+80h] [bp-2BCh]
  int v153; // [sp+84h] [bp-2B8h]
  _BYTE v154[4]; // [sp+88h] [bp-2B4h]
  int v155; // [sp+8Ch] [bp-2B0h] BYREF
  _BYTE s[16]; // [sp+90h] [bp-2ACh] BYREF
  _BYTE v157[64]; // [sp+A0h] [bp-29Ch] BYREF
  _BYTE v158[32]; // [sp+E0h] [bp-25Ch] BYREF
  _BYTE v159[96]; // [sp+100h] [bp-23Ch] BYREF
  _DWORD dest[3]; // [sp+160h] [bp-1DCh] BYREF
  char v161; // [sp+16Ch] [bp-1D0h]
  char v162[115]; // [sp+16Dh] [bp-1CFh] BYREF
  _BYTE v163[32]; // [sp+1E0h] [bp-15Ch] BYREF
  char v164; // [sp+200h] [bp-13Ch] BYREF
  _BYTE v165[220]; // [sp+260h] [bp-DCh] BYREF

  v135 = a4;
  v152 = a1;
  v153 = a2;
  v151 = a3;
  v149 = a10;
  if ( a7 >= 1048576 )
  {
    OpenSSLDie("s3_cbc.c", 454, "data_plus_mac_plus_padding_size < 1024 * 1024");
  }

  v10 = EVP_MD_CTX_md(a1);
  v11 = EVP_MD_type(v10);
  if ( v11 == 672 )
  {
    v131 = v165;
    v12 = 512;
    v126 = 51;
    v13 = 32;
    SHA256_Init(v165);
    c = 1;
    v150 = 40;
    v136 = (void (__fastcall *)(int, int))tls1_sha256_final_raw;
    n = 8;
    v125 = 64;
    v134 = SHA256_Transform;
    if ( v149 )
    {
LABEL_x7088:
      v122 = a9 + 11 + v150;
      v127 = v122 + a7;
      v14 = v122;
      v15 = (v125 + n - 1 - v13 + v122 + a7) / v125;
      v128 = 2;
      v16 = v122 - v13 + a6;
      v17 = v16 % v125;
      v138 = v16 / v125;
      v18 = 3;
      v137 = (v16 + n) / v125;
      goto LABEL_x70E6;
    }
  }
  else
  {
    if ( v11 > 672 )
    {
      if ( v11 == 674 )
      {
        v131 = v165;
        v126 = 115;
        SHA512_Init(v165);
        c = 1;
        v150 = 40;
        v12 = 1024;
        v13 = 64;
        n = 16;
        v125 = 128;
        v134 = SHA512_Transform;
        v136 = (void (__fastcall *)(int, int))tls1_sha512_final_raw;
      }

      else if ( v11 < 674 )
      {
        v131 = v165;
        v126 = 115;
        SHA384_Init(v165);
        c = 1;
        v150 = 40;
        v12 = 1024;
        v13 = 48;
        n = 16;
        v125 = 128;
        v134 = SHA512_Transform;
        v136 = (void (__fastcall *)(int, int))tls1_sha512_final_raw;
      }
      else
      {
        if ( v11 != 675 )
        {
LABEL_x7014:
          OpenSSLDie("s3_cbc.c", 514, &byte_230DA4);
        }

        v131 = v165;
        v126 = 51;
        SHA224_Init(v165);
        c = 1;
        v150 = 40;
        v12 = 512;
        v13 = 28;
        n = 8;
        v125 = 64;
        v134 = SHA256_Transform;
        v136 = (void (__fastcall *)(int, int))tls1_sha256_final_raw;
      }
    }

    else if ( v11 == 4 )
    {
      v131 = v165;
      v126 = 51;
      MD5_Init(v165);
      n = 8;
      c = 0;
      v125 = 64;
      v12 = 512;
      v13 = 16;
      v150 = 48;
      v134 = (int (*)())MD5_Transform;
      v136 = (void (__fastcall *)(int, int))tls1_md5_final_raw;
    }
    else
    {
      if ( v11 != 64 )
      {
        goto LABEL_x7014;
      }

      v125 = 64;
      v131 = v165;
      v126 = 51;
      v12 = 512;
      SHA1_Init(v165);
      c = 1;
      v150 = 40;
      v13 = 20;
      n = 8;
      v134 = SHA1_Transform;
      v136 = (void (__fastcall *)(int, int))tls1_sha1_final_raw;
    }

    if ( v149 )
    {
      goto LABEL_x7088;
    }
  }

  v16 = a6 + 13 - v13;
  v122 = 13;
  v127 = a7 + 13;
  v15 = (a7 + 12 + v125 + n - v13) / v125;
  v17 = v16 % v125;
  v14 = n;
  v138 = v16 / v125;
  v18 = 6;
  v137 = (v16 + n) / v125;
  v128 = 6;

LABEL_x70E6:
  v19 = v15 > v18;
  v20 = 8 * v16;
  if ( v15 <= v18 )
  {
    v15 = 0;
  }
  else
  {
    v14 = v128;
  }

  if ( v19 )
  {
    v18 = v125;
  }
  else
  {
    v130 = v15;
  }

  if ( v19 )
  {
    v129 = v15 - v14;
    v18 *= v15 - v14;
  }
  else
  {
    v129 = v15;
  }

  if ( v19 )
  {
    v130 = v18;
  }

  if ( !v149 )
  {
    memset(v158, 0, v125);
    v20 += v12;
    if ( a9 > 128 )
    {
      OpenSSLDie("s3_cbc.c", 618, "mac_secret_length <= sizeof(hmac_pad)");
    }

    memcpy(v158, a8, a9);
    v132 = v125;
    v95 = v125 >> 2;
    v96 = 4 * (v125 >> 2);
    if ( !(v125 >> 2) )
    {
      goto LABEL_111;
    }

    v97 = v95 - 7;
    if ( v95 <= 8 )
    {
      v101 = 0;
      v109 = (int *)v158;
    }
    else
    {
      v98 = v159;
      v99 = 0;
      v100 = 4 * v95;
      v133 = v125 >> 2;
      do
      {
        v101 = v99 + 8;
        v73 = v99 + 9 >= v97;
        v102 = *((_DWORD *)v98 - 6);
        v103 = *((_DWORD *)v98 - 7) ^ 0x36363636;
        v104 = *((_DWORD *)v98 - 5);
        v105 = *((_DWORD *)v98 - 4) ^ 0x36363636;
        *((_DWORD *)v98 - 8) ^= 909522486u;
        *((_DWORD *)v98 - 7) = v103;
        v106 = *((_DWORD *)v98 - 2);
        v107 = *((_DWORD *)v98 - 3);
        __pld(v98 + 68);
        *((_DWORD *)v98 - 4) = v105;
        v108 = *((_DWORD *)v98 - 1);
        *((_DWORD *)v98 - 6) = v102 ^ 0x36363636;
        *((_DWORD *)v98 - 5) = v104 ^ 0x36363636;
        *((_DWORD *)v98 - 2) = v106 ^ 0x36363636;
        *((_DWORD *)v98 - 1) = v108 ^ 0x36363636;
        v99 = v101;
        *((_DWORD *)v98 - 3) = v107 ^ 0x36363636;
        v109 = (int *)v98;
        v98 += 32;
      }
      while ( !v73 );

      v95 = v133;
      v96 = v100;
    }

    v110 = v109 - 1;
    do
    {
      v111 = v110[1];
      ++v110;
      ++v101;
      *v109++ = v111 ^ 0x36363636;
    }
    while ( v95 > v101 );

    if ( v132 != v96 )
    {
LABEL_111:
      do
      {
        v158[v96++] ^= 54u;
      }
      while ( v125 > v96 );
    }

    ((void (__fastcall *)(_BYTE *, _BYTE *))v134)(v131, v158);
  }

  if ( c )
  {
    memset(s, 0, n - 4);
    result = HIBYTE(v20);
    s[n - 4] = HIBYTE(v20);
    v22 = &s[n];
    *(v22 - 1) = v20;
    *(v22 - 3) = BYTE2(v20);
    *(v22 - 2) = BYTE1(v20);
  }
  else
  {
    memset(s, 0, n);
    result = HIBYTE(v20);
    *(_DWORD *)&v154[n] = v20;
  }

  if ( v130 )
  {
    if ( v149 )
    {
      if ( v125 >= v122 )
      {
        return result;
      }

      ((void (__fastcall *)(_BYTE *, int))v134)(v131, v135);
      v23 = v125 - (v122 - v125);
      memcpy(dest, (const void *)(v135 + v125), v122 - v125);
      memcpy((char *)dest + v122 - v125, src, v23);
      ((void (__fastcall *)(_BYTE *, _DWORD *))v134)(v131, dest);
      v24 = v130 / v125 - 1;
      if ( v24 > 1 )
      {
        v25 = 1;
        v26 = &src[v23];
        do
        {
          v27 = v26;
          ++v25;
          v26 += v125;
          ((void (__fastcall *)(_BYTE *, char *))v134)(v131, v27);
        }
        while ( v25 != v24 );
      }
    }
    else
    {
      v112 = *(_DWORD *)(v135 + 4);
      v113 = *(_DWORD *)(v135 + 8);
      v114 = *(_BYTE *)(v135 + 12);
      dest[0] = *(_DWORD *)v135;
      dest[1] = v112;
      dest[2] = v113;
      v161 = v114;
      memcpy(v162, src, v126);
      ((void (__fastcall *)(_BYTE *, _DWORD *))v134)(v131, dest);
      if ( v130 / v125 > 1 )
      {
        v115 = &src[v125 - 13];
        v116 = 1;
        do
        {
          v117 = v115;
          ++v116;
          v115 += v125;
          ((void (__fastcall *)(_BYTE *, char *))v134)(v131, v117);
        }
        while ( v116 != v130 / v125 );
      }
    }
  }

  memset(v157, 0, sizeof(v157));
  v142 = v129 + v128;
  if ( !__CFADD__(v129, v128) )
  {
    v140 = v13;
    v28 = v13 >> 2 == 0;
    v144 = v125;
    v146 = -v17;
    v29 = 4 * (v13 >> 2);
    v30 = v130;
    v148 = (v13 >> 2) - 7;
    v126 = (size_t)&s[n - v125 + v17];
    v141 = v13;
    v31 = v13 >> 2;
    v147 = v17;
    v139 = 4 * v31;
    if ( v28 )
    {
      v29 = 0;
    }

    v132 = v28;
    v145 = v29;
    na = v125 - n;
    v143 = v17 + 1;
    do
    {
      v32 = v130;
      v33 = (unsigned __int8)((int)(((v129 ^ v138) - 1) & ~(v129 ^ v138)) >> 31);
      v34 = ~(unsigned __int8)((int)(((v129 ^ v137) - 1) & ~(v129 ^ v137)) >> 31);
      v133 = v31;
      v128 = (int)&src[v30 - v122];
      v35 = 0;
      v36 = v146;
      v37 = (unsigned __int8)~((int)(((v129 ^ v137) - 1) & ~(v129 ^ v137)) >> 31) | v33;
      ca = v135 + v130;
      v38 = v147;
      v39 = v143;
      v118 = (int)(((v129 ^ v137) - 1) & ~(v129 ^ v137)) >> 31;
      do
      {
        if ( v32 < v122 )
        {
          v40 = v33 & ~((int)((v35 ^ v38 | v38 ^ v36) ^ v35) >> 31);
          v41 = *(unsigned __int8 *)(ca + v35) & ~v40;
        }
        else
        {
          v44 = (v38 ^ v36 | v35 ^ v38) ^ v35;
          v41 = 0;
          if ( v32 < v127 )
          {
            v40 = v33 & ~(v44 >> 31);
            v41 = *(unsigned __int8 *)(v128 + v35) & ~v40;
          }

          else if ( v44 < 0 )
          {
            v40 = 0;
          }
          else
          {
            v40 = v33;
          }
        }

        ++v32;
        v42 = v37 & ~(v33 & ~((int)(((v36 - 1) ^ v39 | v35 ^ v39) ^ v35) >> 31)) & (v41 | v40 & 0xFFFFFF80);
        v43 = v42 & v34;
        if ( v35 >= na )
        {
          LOBYTE(v42) = *(_BYTE *)(v126 + v36);
        }

        ++v36;
        if ( v35 >= na )
        {
          LOBYTE(v42) = v43 | v42 & v118;
        }

        v163[v35++] = v42;
      }
      while ( v125 > v35 );

      v31 = v133;
      v45 = v118;
      ((void (__fastcall *)(_BYTE *, _BYTE *))v134)(v131, v163);
      v136((int)v131, (int)v163);
      if ( v132 )
      {
        goto LABEL_x7598;
      }

      v46 = v118 | (unsigned __int16)(v118 << 8) | (v118 << 16) & 0xFFFFFF | (v118 << 24);
      if ( v31 <= 8 )
      {
        v53 = v132;
        v55 = v163;
        v69 = v157;
      }
      else
      {
        v47 = v148;
        v48 = &v157[32];
        v49 = &v164;
        v50 = v132;
        v128 = v31;
        do
        {
          v51 = *((_DWORD *)v48 - 8);
          v19 = v47 > v50 + 9;
          v52 = *((_DWORD *)v48 - 7);
          v53 = v50 + 8;
          v54 = v46 & *((_DWORD *)v49 - 8);
          __pld(v48 + 44);
          __pld(v49 + 44);
          *((_DWORD *)v48 - 8) = v54 | v51;
          v50 += 8;
          v55 = v49;
          v119 = v48;
          v56 = v46 & *((_DWORD *)v49 - 7) | v52;
          v57 = *((_DWORD *)v48 - 6);
          *((_DWORD *)v48 - 7) = v56;
          v58 = v46 & *((_DWORD *)v49 - 6) | v57;
          v59 = *((_DWORD *)v48 - 5);
          *((_DWORD *)v48 - 6) = v58;
          v60 = v46 & *((_DWORD *)v49 - 5) | v59;
          v61 = *((_DWORD *)v48 - 4);
          *((_DWORD *)v48 - 5) = v60;
          v62 = v46 & *((_DWORD *)v49 - 4) | v61;
          v63 = *((_DWORD *)v48 - 3);
          *((_DWORD *)v48 - 4) = v62;
          v64 = v46 & *((_DWORD *)v49 - 3) | v63;
          v65 = *((_DWORD *)v48 - 2);
          *((_DWORD *)v48 - 3) = v64;
          v66 = v46 & *((_DWORD *)v49 - 2) | v65;
          v67 = *((_DWORD *)v48 - 1);
          *((_DWORD *)v48 - 2) = v66;
          v68 = *((_DWORD *)v49 - 1);
          v49 += 32;
          *((_DWORD *)v48 - 1) = v46 & v68 | v67;
          v48 += 32;
        }
        while ( v19 );

        v31 = v128;
        v69 = v119;
      }

      v70 = 0;
      do
      {
        ++v53;
        *(_DWORD *)&v69[v70] |= v46 & *(_DWORD *)&v55[v70];
        v70 += 4;
      }
      while ( v31 > v53 );

      if ( v140 != v139 )
      {
LABEL_x7598:
        v71 = v145;
        v72 = v141;
        do
        {
          v157[v71] |= v45 & v163[v71];
          ++v71;
        }
        while ( v72 > v71 );
      }

      v73 = v142 >= ++v129;
      v30 = v130 + v144;
      v130 += v144;
    }
    while ( v73 );

    v13 = v141;
  }

  EVP_MD_CTX_init(v163);
  EVP_DigestInit_ex(v163, *v152, 0);
  if ( v149 )
  {
    memset(v158, 92, v150);
    EVP_DigestUpdate(v163, a8, a9);
    v94 = v150;
    goto LABEL_x76D0;
  }

  v74 = v125 >> 2;
  v75 = 4 * (v125 >> 2);
  if ( v125 >> 2 )
  {
    if ( v74 <= 8 )
    {
      v79 = v149;
      v80 = (int *)v158;
    }
    else
    {
      v76 = v149;
      v77 = v159;
      do
      {
        v78 = *((_DWORD *)v77 - 8);
        v79 = v76 + 8;
        v80 = (int *)v77;
        v81 = *((_DWORD *)v77 - 7);
        __pld(v77 + 68);
        v82 = *((_DWORD *)v77 - 6);
        *((_DWORD *)v77 - 8) = v78 ^ 0x6A6A6A6A;
        v73 = v76 + 9 >= v74 - 7;
        v83 = *((_DWORD *)v77 - 4);
        v84 = *((_DWORD *)v77 - 5);
        *(v80 - 7) = v81 ^ 0x6A6A6A6A;
        *(v80 - 6) = v82 ^ 0x6A6A6A6A;
        v85 = v84 ^ 0x6A6A6A6A;
        v86 = v83 ^ 0x6A6A6A6A;
        v87 = *(v80 - 3);
        *(v80 - 4) = v86;
        v88 = *(v80 - 1);
        v89 = v87 ^ 0x6A6A6A6A;
        v90 = *(v80 - 2);
        *(v80 - 5) = v85;
        *(v80 - 3) = v89;
        *(v80 - 1) = v88 ^ 0x6A6A6A6A;
        *(v80 - 2) = v90 ^ 0x6A6A6A6A;
        v77 = v80 + 8;
        v76 = v79;
      }
      while ( !v73 );

      v75 = 4 * (v125 >> 2);
    }

    v91 = v80 - 1;
    do
    {
      v92 = v91[1];
      ++v91;
      ++v79;
      *v80++ = v92 ^ 0x6A6A6A6A;
    }
    while ( v74 > v79 );

    if ( v75 == v125 )
    {
      goto LABEL_x76C6;
    }

    v93 = v125;
  }
  else
  {
    v93 = v125;
  }

  do
  {
    v158[v75++] ^= 106u;
  }
  while ( v93 > v75 );

LABEL_x76C6:
  v94 = v125;

LABEL_x76D0:
  EVP_DigestUpdate(v163, v158, v94);
  EVP_DigestUpdate(v163, v157, v13);
  EVP_DigestFinal(v163, v153, &v155);
  if ( v151 )
  {
    *v151 = v155;
  }

  return EVP_MD_CTX_cleanup(v163);
}
