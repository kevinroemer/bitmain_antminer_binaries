int __fastcall RSA_padding_check_PKCS1_OAEP_mgf1(
        void *a1,
        int a2,
        const void *a3,
        signed int a4,
        int a5,
        int a6,
        int a7,
        _DWORD *a8,
        _DWORD *a9)
{
  _DWORD *v12; // r7
  int v13; // r0
  bool v14; // cc
  int v15; // r8
  unsigned __int8 *v16; // r9
  int v17; // r7
  unsigned __int8 *v18; // r10
  unsigned __int8 *v20; // r0
  bool v21; // zf
  int v22; // r1
  unsigned __int8 *v23; // lr
  bool v24; // cf
  char v25; // r3
  unsigned int v26; // r2
  int v27; // r4
  unsigned int v28; // r4
  unsigned __int8 *v29; // r3
  int v30; // r12
  int v31; // r9
  char *v32; // r5
  unsigned int v33; // r8
  int v34; // r0
  unsigned int v35; // r1
  int v36; // r6
  int v37; // r2
  int v38; // r0
  char *v39; // r6
  int v40; // r2
  int v41; // r0
  int v42; // r2
  int v43; // r0
  int v44; // r2
  int v45; // r0
  int v46; // r2
  int v47; // r2
  int v48; // r0
  int v49; // r3
  unsigned __int8 *v50; // r2
  char v51; // t1
  int v52; // r0
  unsigned int v53; // r5
  bool v54; // cf
  char v55; // r6
  unsigned int v56; // r12
  int v57; // r6
  unsigned int v58; // r6
  int v59; // r2
  int v60; // lr
  _BYTE *v61; // r3
  unsigned int v62; // r12
  int v63; // r1
  int v64; // r0
  int v65; // r5
  int v66; // r7
  int v67; // r1
  unsigned __int8 *v68; // r1
  int v69; // r0
  int v70; // r7
  int v71; // r0
  int v72; // r7
  int v73; // r0
  int v74; // r7
  int v75; // r0
  int v76; // r7
  int v77; // r0
  int v78; // r7
  int v79; // r0
  int v80; // r4
  unsigned __int8 *v81; // r1
  int v82; // r4
  int v83; // r0
  int v84; // r5
  int v85; // r3
  int v86; // r2
  int v87; // r0
  int v88; // r1
  int v89; // r4
  int v90; // r1
  int v91; // r1
  signed int v92; // r4
  unsigned int v93; // [sp+8h] [bp-A4h]
  int v94; // [sp+8h] [bp-A4h]
  int v96; // [sp+14h] [bp-98h]
  unsigned __int8 *v97; // [sp+18h] [bp-94h]
  int v98; // [sp+1Ch] [bp-90h]
  int v99; // [sp+20h] [bp-8Ch]
  unsigned __int8 *v100; // [sp+24h] [bp-88h]
  _BYTE v101[4]; // [sp+28h] [bp-84h] BYREF
  _BYTE v102[28]; // [sp+2Ch] [bp-80h] BYREF
  char v103; // [sp+48h] [bp-64h] BYREF
  _BYTE v104[68]; // [sp+68h] [bp-44h] BYREF
  _DWORD *v105; // [sp+E0h] [bp+34h]

  if ( !a8 )
  {
    a8 = EVP_sha1();
  }

  v12 = a9;
  if ( !a9 )
  {
    v12 = a8;
  }

  v105 = v12;
  v13 = EVP_MD_size((int)a8);
  v14 = a2 <= 0;
  if ( a2 > 0 )
  {
    v14 = a4 <= 0;
  }

  v15 = v13;
  if ( v14 )
  {
    return -1;
  }

  v16 = nullptr;
  if ( a4 > a5 || (v17 = v13 + 1, a5 < 2 * (v13 + 1)) )
  {
    v18 = nullptr;

LABEL_x6F1A:
    ERR_put_error(4, 161, 121, (int)"rsa_oaep.c", 234);
    goto LABEL_x6F2A;
  }

  v96 = a5 - v13 - 1;
  v18 = CRYPTO_malloc(v96, (int)"rsa_oaep.c", 151);
  v20 = CRYPTO_malloc(a5, (int)"rsa_oaep.c", 152);
  v21 = v18 == nullptr;
  if ( v18 )
  {
    v21 = v20 == nullptr;
  }

  v16 = v20;
  v22 = v21;
  if ( v21 )
  {
    ERR_put_error(4, 161, 65, (int)"rsa_oaep.c", 154);

LABEL_x6F2A:
    v92 = -1;
    if ( !v18 )
    {
      goto LABEL_x6F3A;
    }

    goto LABEL_x6F34;
  }

  memset(v20, v22, a5);
  v97 = &v16[v17];
  sub_4B2D8(&v16[a5 - a4], a3, a4);
  v98 = *v16;
  if ( PKCS1_MGF1((int)v101, v15, (int)&v16[v17], v96, v105) )
  {
    goto LABEL_x72F4;
  }

  if ( v15 > 0 )
  {
    v23 = v16 + 1;
    v24 = v16 + 1 >= v102;
    if ( v16 + 1 < v102 )
    {
      v24 = v101 >= v16 + 5;
    }

    v25 = v24;
    v26 = (unsigned int)v15 >> 2;
    if ( (unsigned int)v15 > 3 )
    {
      v27 = (((unsigned int)(v16 + 1) & 3) == 0) & (unsigned __int8)v25;
    }
    else
    {
      v27 = 0;
    }

    v28 = v27 ^ 1;
    if ( !v26 )
    {
      v28 |= 1u;
    }

    v99 = 4 * v26;
    if ( v28 )
    {
      v49 = 0;

LABEL_x70E8:
      v50 = &v16[v49];
      do
      {
        v51 = *++v50;
        v101[v49++] ^= v51;
      }
      while ( v15 > v49 );

      goto LABEL_x70FC;
    }

    if ( v26 <= 8 )
    {
      v39 = v101;
    }
    else
    {
      v29 = v16 + 33;
      v100 = v16;
      v30 = 0;
      v31 = v15;
      v32 = &v103;
      v33 = (unsigned int)v15 >> 2;
      v93 = v26 - 7;
      do
      {
        v34 = *((_DWORD *)v29 - 8);
        v35 = v30 + 9;
        v36 = *((_DWORD *)v32 - 8);
        v28 = v30 + 8;
        __pld(v32 + 48);
        v23 = v29;
        v30 += 8;
        v37 = v34 ^ v36;
        v38 = *((_DWORD *)v32 - 7);
        *((_DWORD *)v32 - 8) = v37;
        v39 = v32;
        *((_DWORD *)v32 - 7) = *((_DWORD *)v29 - 7) ^ v38;
        v40 = *((_DWORD *)v32 - 5);
        *((_DWORD *)v32 - 6) ^= *((_DWORD *)v29 - 6);
        v41 = *((_DWORD *)v29 - 5) ^ v40;
        v42 = *((_DWORD *)v32 - 4);
        *((_DWORD *)v32 - 5) = v41;
        v43 = *((_DWORD *)v29 - 4) ^ v42;
        v44 = *((_DWORD *)v32 - 3);
        *((_DWORD *)v32 - 4) = v43;
        v45 = *((_DWORD *)v29 - 3) ^ v44;
        v46 = *((_DWORD *)v32 - 2);
        *((_DWORD *)v32 - 3) = v45;
        *((_DWORD *)v32 - 2) = *((_DWORD *)v29 - 2) ^ v46;
        v47 = *((_DWORD *)v29 - 1);
        v29 += 32;
        *((_DWORD *)v32 - 1) ^= v47;
        v32 += 32;
      }
      while ( v35 < v93 );

      v26 = v33;
      v15 = v31;
      v16 = v100;
    }

    v48 = 0;
    do
    {
      ++v28;
      *(_DWORD *)&v39[v48] ^= *(_DWORD *)&v23[v48];
      v48 += 4;
    }
    while ( v26 > v28 );

    v49 = v99;
    if ( v15 != v99 )
    {
      goto LABEL_x70E8;
    }
  }

LABEL_x70FC:
  v52 = PKCS1_MGF1((int)v18, v96, (int)v101, v15, v105);
  if ( v52 )
  {
LABEL_x72F4:
    v92 = -1;
    goto LABEL_x6F34;
  }

  if ( v96 > 0 )
  {
    v53 = (unsigned int)&v16[v15 + 1];
    v54 = v53 >= (unsigned int)(v18 + 4);
    if ( v53 < (unsigned int)(v18 + 4) )
    {
      v54 = v18 >= &v16[v15 + 5];
    }

    v55 = v54;
    v56 = (unsigned int)v96 >> 2;
    if ( (unsigned int)v96 <= 3 )
    {
      v55 = 0;
    }

    if ( (((unsigned __int8)v53 | (unsigned __int8)v18) & 3) != 0 )
    {
      v57 = 0;
    }
    else
    {
      v57 = v55 & 1;
    }

    v58 = v57 ^ 1;
    v94 = 4 * v56;
    if ( !v56 )
    {
      v58 |= 1u;
    }

    if ( v58 )
    {
      v81 = v97;
      v80 = v96;
      do
      {
LABEL_x7248:
        v18[v52] ^= v81[v52];
        ++v52;
      }
      while ( v80 > v52 );

      goto LABEL_x725A;
    }

    if ( v56 <= 8 )
    {
      v68 = v18;
    }
    else
    {
      v59 = (int)&v16[v15 + 33];
      v60 = 0;
      v61 = v18 + 32;
      v62 = v56 - 7;
      do
      {
        v63 = *(_DWORD *)(v59 - 32);
        v64 = *((_DWORD *)v61 - 8);
        v24 = v60 + 9 >= v62;
        v65 = *((_DWORD *)v61 - 7);
        v58 = v60 + 8;
        v66 = *((_DWORD *)v61 - 6);
        __pld(v61 + 48);
        v60 += 8;
        *((_DWORD *)v61 - 8) = v63 ^ v64;
        v67 = *(_DWORD *)(v59 - 28) ^ v65;
        v53 = v59;
        *((_DWORD *)v61 - 7) = v67;
        v68 = v61;
        v69 = *(_DWORD *)(v59 - 24) ^ v66;
        v70 = *((_DWORD *)v61 - 5);
        *((_DWORD *)v61 - 6) = v69;
        v71 = *(_DWORD *)(v59 - 20) ^ v70;
        v72 = *((_DWORD *)v61 - 4);
        *((_DWORD *)v61 - 5) = v71;
        v73 = *(_DWORD *)(v59 - 16) ^ v72;
        v74 = *((_DWORD *)v61 - 3);
        *((_DWORD *)v61 - 4) = v73;
        v75 = *(_DWORD *)(v59 - 12) ^ v74;
        v76 = *((_DWORD *)v61 - 2);
        *((_DWORD *)v61 - 3) = v75;
        v77 = *((_DWORD *)v61 - 1);
        *((_DWORD *)v61 - 2) = *(_DWORD *)(v59 - 8) ^ v76;
        v78 = *(_DWORD *)(v59 - 4);
        v59 += 32;
        *((_DWORD *)v61 - 1) = v78 ^ v77;
        v61 += 32;
      }
      while ( !v24 );

      v56 = (unsigned int)v96 >> 2;
    }

    v79 = 0;
    do
    {
      ++v58;
      *(_DWORD *)&v68[v79] ^= *(_DWORD *)(v53 + v79);
      v79 += 4;
    }
    while ( v56 > v58 );

    v52 = v94;
    v80 = v96;
    if ( v96 != v94 )
    {
      v81 = v97;
      goto LABEL_x7248;
    }
  }

LABEL_x725A:
  v82 = 0;
  if ( !EVP_Digest(a6, a7, (int)v104, nullptr, a8, nullptr) )
  {
    goto LABEL_x72F4;
  }

  v83 = CRYPTO_memcmp((int)v18, (unsigned int)v104, v15);
  v84 = (((v98 - 1) & ~v98) >> 31) & (((v83 - 1) & ~v83) >> 31);
  if ( v15 >= v96 )
  {
    goto LABEL_x6F1A;
  }

  v85 = 0;
  do
  {
    v86 = v18[v15];
    v87 = (((v86 ^ 1) - 1) & ~(v86 ^ 1)) >> 31;
    v88 = v87 & ~v85;
    v85 |= v87;
    v89 = v82 & ~v88;
    v90 = v88 & v15++;
    v82 = v89 | v90;
    v84 &= v85 | (((v86 - 1) & ~v86) >> 31);
  }
  while ( v96 != v15 );

  if ( (v85 & v84) == 0 )
  {
    goto LABEL_x6F1A;
  }

  v91 = v82 + 1;
  v92 = v96 - (v82 + 1);
  if ( a2 < v92 )
  {
    ERR_put_error(4, 161, 109, (int)"rsa_oaep.c", 221);
    goto LABEL_x6F1A;
  }

  sub_4B2D8(a1, &v18[v91], v92);

LABEL_x6F34:
  CRYPTO_free(v18);

LABEL_x6F3A:
  if ( v16 )
  {
    CRYPTO_free(v16);
  }

  return v92;
}
