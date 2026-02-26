int __fastcall ssl3_cbc_digest_record(
        int a1,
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
  int v11; // r0
  int v12; // r0
  size_t v13; // r6
  int v14; // r0
  size_t v15; // r10
  int v16; // r9
  int v17; // r11
  int v18; // r6
  size_t v19; // r7
  size_t v20; // r2
  unsigned int v21; // r5
  unsigned int v22; // r4
  int v23; // r8
  unsigned int v24; // r3
  bool v25; // cc
  unsigned int v26; // r3
  int v27; // r5
  int v28; // r2
  unsigned int v29; // r6
  char *v30; // r2
  int v31; // r5
  char *v32; // r4
  char *v33; // r1
  void *v34; // r0
  size_t v35; // r5
  int v36; // r2
  size_t v37; // r6
  int v38; // r12
  int v39; // lr
  int v40; // r12
  int v41; // r3
  int v42; // r1
  int v43; // r2
  int v44; // r2
  _DWORD *v45; // r0
  _BYTE *v46; // r1
  int *v47; // r7
  int v48; // r1
  _BYTE *v49; // r3
  _DWORD *v50; // r2
  unsigned int v51; // r1
  int v52; // r4
  int *v53; // r7
  int v54; // r0
  int v55; // r1
  int v56; // r4
  int v57; // r3
  int v58; // r5
  int v59; // r6
  int v60; // r3
  unsigned int v61; // r4
  int *v62; // r6
  unsigned int v63; // r7
  unsigned int v64; // r7
  int v66; // r5
  int v67; // r0
  unsigned int v68; // r1
  _DWORD *v69; // r2
  size_t v70; // r2
  int v71; // r0
  bool v72; // zf
  size_t v73; // r6
  int v74; // r1
  int v75; // r2
  char v76; // r5
  int v77; // r2
  char *v78; // r2
  int v79; // r6
  char *v80; // r4
  char *v81; // r1
  size_t n; // [sp+0h] [bp-334h]
  size_t v83; // [sp+8h] [bp-32Ch]
  size_t v84; // [sp+Ch] [bp-328h]
  int v85; // [sp+10h] [bp-324h]
  unsigned int v86; // [sp+14h] [bp-320h]
  _DWORD *v87; // [sp+18h] [bp-31Ch]
  int v88; // [sp+1Ch] [bp-318h]
  int *v89; // [sp+20h] [bp-314h]
  unsigned int v90; // [sp+24h] [bp-310h]
  _BYTE *v91; // [sp+28h] [bp-30Ch]
  char *v92; // [sp+2Ch] [bp-308h]
  unsigned int v93; // [sp+30h] [bp-304h]
  unsigned int v94; // [sp+34h] [bp-300h]
  unsigned int v95; // [sp+38h] [bp-2FCh]
  int c; // [sp+3Ch] [bp-2F8h]
  _BYTE *v97; // [sp+40h] [bp-2F4h]
  int (*v98)(); // [sp+44h] [bp-2F0h]
  int v99; // [sp+48h] [bp-2ECh]
  void (__fastcall *v100)(int, int); // [sp+4Ch] [bp-2E8h]
  int *v101; // [sp+50h] [bp-2E4h]
  int v102; // [sp+54h] [bp-2E0h]
  unsigned int v103; // [sp+58h] [bp-2DCh]
  int v104; // [sp+5Ch] [bp-2D8h]
  unsigned int v105; // [sp+60h] [bp-2D4h]
  int v106; // [sp+64h] [bp-2D0h]
  _DWORD *v107; // [sp+68h] [bp-2CCh]
  size_t v108; // [sp+6Ch] [bp-2C8h]
  int v109; // [sp+70h] [bp-2C4h]
  int v110; // [sp+74h] [bp-2C0h]
  int v111; // [sp+78h] [bp-2BCh]
  int v112; // [sp+7Ch] [bp-2B8h]
  _BYTE v113[4]; // [sp+80h] [bp-2B4h] BYREF
  char v114; // [sp+84h] [bp-2B0h] BYREF
  _BYTE s[16]; // [sp+88h] [bp-2ACh] BYREF
  _BYTE v116[64]; // [sp+98h] [bp-29Ch] BYREF
  _BYTE v117[128]; // [sp+D8h] [bp-25Ch] BYREF
  _DWORD v118[3]; // [sp+158h] [bp-1DCh] BYREF
  char v119; // [sp+164h] [bp-1D0h]
  char dest[115]; // [sp+165h] [bp-1CFh] BYREF
  _DWORD v121[32]; // [sp+1D8h] [bp-15Ch] BYREF
  _BYTE v122[220]; // [sp+258h] [bp-DCh] BYREF

  c = a10;
  if ( a7 >= 1048576 )
  {
    return 0;
  }

  v99 = a4;
  v107 = a3;
  v109 = a2;
  v110 = a1;
  v11 = EVP_MD_CTX_md(a1);
  v12 = EVP_MD_type(v11);
  v13 = v12;
  if ( v12 == 672 )
  {
    v97 = v122;
    if ( SHA256_Init(v122) <= 0 )
    {
      return 0;
    }

    v14 = 39;
    v15 = 51;
    v16 = 512;
    v17 = 6;
    v18 = 1;
    v19 = 8;
    v98 = SHA256_Transform;
    v108 = 40;
    n = 64;
    v102 = 32;
    v100 = (void (__fastcall *)(int, int))tls1_sha256_final_raw;
    goto LABEL_x3484;
  }

  if ( v12 <= 672 )
  {
    if ( v12 == 4 )
    {
      v97 = v122;
      if ( MD5_Init(v122) <= 0 )
      {
        return 0;
      }

      v14 = 55;
      v15 = 51;
      v16 = 512;
      v17 = 6;
      v18 = 0;
      v19 = 8;
      v98 = (int (*)())MD5_Transform;
      v108 = 48;
      n = 64;
      v102 = 16;
      v100 = (void (__fastcall *)(int, int))tls1_md5_final_raw;
      goto LABEL_x3484;
    }

    if ( v12 == 64 )
    {
      v97 = v122;
      if ( SHA1_Init(v122) <= 0 )
      {
        return 0;
      }

      v14 = 51;
      n = v13;
      v15 = 51;
      v16 = 512;
      v17 = 6;
      v18 = 1;
      v19 = 8;
      v98 = SHA1_Transform;
      v108 = 40;
      v102 = 20;
      v100 = (void (__fastcall *)(int, int))tls1_sha1_final_raw;
      goto LABEL_x3484;
    }

LABEL_x3788:
    if ( v107 )
    {
      *v107 = 0;
      return 0;
    }

    return 0;
  }

  if ( v12 == 674 )
  {
    v97 = v122;
    if ( SHA512_Init(v122) <= 0 )
    {
      return 0;
    }

    v14 = 79;
    v15 = 115;
    v16 = 1024;
    v17 = 4;
    v18 = 1;
    v19 = 16;
    v98 = SHA512_Transform;
    v108 = 40;
    n = 128;
    v102 = 64;
    v100 = (void (__fastcall *)(int, int))tls1_sha512_final_raw;
    goto LABEL_x3484;
  }

  if ( v12 < 674 )
  {
    v97 = v122;
    if ( SHA384_Init(v122) <= 0 )
    {
      return 0;
    }

    v14 = 95;
    v15 = 115;
    v16 = 1024;
    v17 = 4;
    v18 = 1;
    v19 = 16;
    v98 = SHA512_Transform;
    v108 = 40;
    n = 128;
    v102 = 48;
    v100 = (void (__fastcall *)(int, int))tls1_sha512_final_raw;
    goto LABEL_x3484;
  }

  if ( v12 != 675 )
  {
    goto LABEL_x3788;
  }

  v97 = v122;
  if ( SHA224_Init(v122) <= 0 )
  {
    return 0;
  }

  v14 = 43;
  v15 = 51;
  v16 = 512;
  v17 = 6;
  v18 = 1;
  v19 = 8;
  v98 = SHA256_Transform;
  v108 = 40;
  n = 64;
  v102 = 28;
  v100 = (void (__fastcall *)(int, int))tls1_sha256_final_raw;

LABEL_x3484:
  if ( c )
  {
    v17 = 2;
    v83 = a9 + 11 + v108;
    v90 = a7 + v83;
    v20 = v102;
    v21 = (v14 + a7 + v83) / n;
    v22 = v83 - v102 + a6;
    v23 = v22 % n;
    v104 = v22 / n;
    v24 = 3;
  }
  else
  {
    v90 = a7 + 13;
    v83 = 13;
    v21 = (a7 + 12 + n + v19 - v102) / n;
    v20 = v102;
    v22 = a6 + 13 - v102;
    v23 = v22 % n;
    v104 = v22 / n;
    v24 = v17;
  }

  v103 = (v19 + v22) / n;
  v25 = v21 > v24;
  if ( v21 <= v24 )
  {
    v26 = 0;
    v94 = 0;
  }
  else
  {
    v20 = n;
    v26 = v21 - v17;
    v95 = v21 - v17;
  }

  v27 = 8 * v22;
  if ( v25 )
  {
    v94 = v26 * v20;
  }
  else
  {
    v95 = v26;
  }

  if ( c )
  {
    if ( !v18 )
    {
LABEL_x3506:
      memset(s, v18, v19);
      *(_DWORD *)&v113[v19] = v27;
      goto LABEL_x352E;
    }
  }
  else
  {
    memset(v117, 0, n);
    if ( a9 > 128 )
    {
      return 0;
    }

    memcpy(v117, a8, a9);
    v50 = v117;
    v51 = c;
    do
    {
      ++v51;
      *v50++ ^= 909522486u;
    }
    while ( v51 < ((n - 4) >> 2) + 1 );

    v27 += v16;
    ((void (__fastcall *)(_BYTE *, _BYTE *, _DWORD *))v98)(v97, v117, v50);
    if ( !v18 )
    {
      goto LABEL_x3506;
    }
  }

  memset(s, 0, v19 - 4);
  v49 = &s[v19];
  s[v19 - 4] = HIBYTE(v27);
  *(v49 - 1) = v27;
  *(v49 - 3) = BYTE2(v27);
  *(v49 - 2) = BYTE1(v27);

LABEL_x352E:
  if ( !v94 )
  {
    goto LABEL_x35A4;
  }

  if ( c )
  {
    if ( n < v83 )
    {
      ((void (__fastcall *)(_BYTE *, int, size_t))v98)(v97, v99, v83);
      memcpy(v118, (const void *)(v99 + n), v83 - n);
      memcpy((char *)v118 + v83 - n, src, n - (v83 - n));
      ((void (__fastcall *)(_BYTE *, _DWORD *, int))v98)(v97, v118, v28);
      v29 = v94 / n - 1;
      if ( v29 > 1 )
      {
        v30 = src;
        v31 = 1;
        v32 = &src[n - (v83 - n)];
        do
        {
          v33 = v32;
          ++v31;
          v32 += n;
          ((void (__fastcall *)(_BYTE *, char *, char *))v98)(v97, v33, v30);
        }
        while ( v29 != v31 );
      }

      goto LABEL_x35A4;
    }

    return 0;
  }

  v74 = *(_DWORD *)(v99 + 4);
  v75 = *(_DWORD *)(v99 + 8);
  v76 = *(_BYTE *)(v99 + 12);
  v118[0] = *(_DWORD *)v99;
  v118[1] = v74;
  v118[2] = v75;
  v119 = v76;
  memcpy(dest, src, v15);
  ((void (__fastcall *)(_BYTE *, _DWORD *, int))v98)(v97, v118, v77);
  if ( v94 / n > 1 )
  {
    v78 = src;
    v79 = 1;
    v80 = &src[n - 13];
    do
    {
      v81 = v80;
      ++v79;
      v80 += n;
      ((void (__fastcall *)(_BYTE *, char *, char *))v98)(v97, v81, v78);
    }
    while ( v94 / n != v79 );
  }

LABEL_x35A4:
  v101 = (int *)v116;
  v34 = memset(v116, 0, sizeof(v116));
  v105 = v95 + v17;
  if ( !__CFADD__(v95, v17) )
  {
    v93 = ((unsigned int)(v102 - 4) >> 2) + 1;
    v91 = &s[v19 - n];
    v106 = ~v23;
    v84 = n - v19;
    do
    {
      v35 = 0;
      v36 = (int)(((v103 ^ v95) - 1) & ~(v103 ^ v95)) >> 31;
      v37 = v94;
      v38 = (int)(((v95 ^ v104) - 1) & ~(v95 ^ v104)) >> 31;
      v39 = (unsigned __int8)v38;
      v40 = v38 | ~v36;
      v85 = (unsigned __int8)v36;
      v92 = &src[v94 - v83];
      v88 = ~(unsigned __int8)v36;
      v41 = v106;
      v86 = v99 + v94;
      v87 = v113;
      v89 = (int *)&v114;
      do
      {
        if ( v83 > v37 )
        {
          v42 = *(unsigned __int8 *)(v86 + v35);
        }
        else
        {
          v42 = 0;
          if ( v37 < v90 )
          {
            v42 = (unsigned __int8)v92[v35];
          }
        }

        v111 = v39 & ~((int)((v35 ^ v23 | (v41 + 1) ^ v23) ^ v35) >> 31);
        v112 = ~v111;
        v43 = v40 & ~(v39 & ~((int)((v41 ^ (v23 + 1) | v35 ^ (v23 + 1)) ^ v35) >> 31));
        ++v37;
        ++v41;
        v44 = v43 & (v42 & ~v111 | v111 & 0x80);
        if ( v35 >= v84 )
        {
          v45 = v87;
          v46 = v91;
          v47 = v89;
          *v87 = v85;
          v48 = *v45 & (unsigned __int8)v46[v35];
          *v47 = v88;
          v44 = v44 & *v47 | v48;
        }

        *((_BYTE *)v121 + v35++) = v44;
      }
      while ( n != v35 );

      v52 = (int)v97;
      ((void (__fastcall *)(_BYTE *, _DWORD *, int (*)()))v98)(v97, v121, v98);
      v100(v52, (int)v121);
      v53 = v101;
      v54 = v121[1];
      v55 = (unsigned __int8)v85
          | (unsigned __int16)((unsigned __int8)v85 << 8)
          | ((unsigned __int8)v85 << 16) & 0xFFFFFF
          | ((unsigned __int8)v85 << 24);
      v56 = v121[2];
      v57 = *v101;
      v58 = v121[3];
      v94 += n;
      *v101 = v57 | v121[0] & v55;
      v59 = v53[1];
      v60 = v53[3];
      v53[2] |= v56 & v55;
      v34 = (void *)(v54 & v55 | v59);
      v61 = v93;
      v62 = v53;
      v53[1] = (int)v34;
      v53[3] = v60 | v55 & v58;
      if ( v61 != 4 )
      {
        v53[4] |= v121[4] & v55;
        if ( v61 != 5 )
        {
          v53[5] |= v121[5] & v55;
          if ( v61 != 6 )
          {
            v63 = v93;
            v72 = v93 == 7;
            v62[6] |= v121[6] & v55;
            if ( !v72 )
            {
              v62[7] |= v121[7] & v55;
              if ( v63 != 8 )
              {
                v62[8] |= v121[8] & v55;
                if ( v63 != 9 )
                {
                  v62[9] |= v121[9] & v55;
                  if ( v63 != 10 )
                  {
                    v64 = v93;
                    v72 = v93 == 11;
                    v62[10] |= v121[10] & v55;
                    if ( !v72 )
                    {
                      v62[11] |= v121[11] & v55;
                      if ( v64 != 12 )
                      {
                        v62[12] |= v121[12] & v55;
                        if ( v64 != 13 )
                        {
                          v62[13] |= v121[13] & v55;
                          if ( v64 != 14 )
                          {
                            v62[14] |= v121[14] & v55;
                            if ( v93 == 16 )
                            {
                              v62[15] |= v121[15] & v55;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    while ( v105 >= ++v95 );
  }

  v66 = EVP_MD_CTX_new(v34);
  if ( !v66 )
  {
    goto LABEL_x3AC4;
  }

  v67 = EVP_MD_CTX_md(v110);
  if ( EVP_DigestInit_ex(v66, v67, 0) <= 0 )
  {
    goto LABEL_x3AC4;
  }

  if ( c )
  {
    v73 = v108;
    memset(v117, 92, v108);
    if ( EVP_DigestUpdate(v66, a8, a9) <= 0 )
    {
LABEL_x3AC4:
      EVP_MD_CTX_free(v66);
      return 0;
    }

    v70 = v73;
  }
  else
  {
    v68 = 0;
    v69 = v117;
    do
    {
      ++v68;
      *v69++ ^= 1785358954u;
    }
    while ( v68 < ((n - 4) >> 2) + 1 );

    v70 = n;
  }

  if ( EVP_DigestUpdate(v66, v117, v70) <= 0 || EVP_DigestUpdate(v66, v101, v102) <= 0 )
  {
    goto LABEL_x3AC4;
  }

  v71 = EVP_DigestFinal(v66, v109, v121);
  v72 = v71 == 0;
  if ( v71 )
  {
    v72 = v107 == nullptr;
  }

  if ( !v72 )
  {
    *v107 = v121[0];
  }

  EVP_MD_CTX_free(v66);
  return 1;
}
