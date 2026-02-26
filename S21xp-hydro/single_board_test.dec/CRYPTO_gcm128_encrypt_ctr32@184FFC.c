int __fastcall CRYPTO_gcm128_encrypt_ctr32(
        int a1,
        char *a2,
        unsigned int a3,
        unsigned int a4,
        void (__fastcall *a5)(_DWORD, _DWORD))
{
  _BYTE *v5; // r8
  unsigned int v6; // r9
  unsigned __int64 v8; // r4
  int v10; // r3
  int v11; // r5
  int v12; // r2
  int v13; // r4
  char *v14; // r0
  _BYTE *v15; // r1
  _BYTE *v16; // r3
  char v17; // r12
  char v18; // t1
  char v19; // r6
  char v20; // r2
  char v21; // r7
  char v22; // r5
  char v23; // r6
  int v24; // r5
  int v25; // r7
  _BYTE *v26; // r5
  int v27; // r3
  _BYTE *v28; // r4
  _BYTE *v29; // r8
  int v30; // r10
  _BYTE *v31; // r2
  unsigned int v32; // r4
  int v33; // r7
  char *v34; // r2
  unsigned int v35; // r3
  unsigned int v36; // r0
  bool v37; // r6
  bool v38; // cf
  char v39; // r5
  _BYTE *v40; // r1
  char v41; // r4
  unsigned int v42; // r6
  bool v43; // cf
  char v44; // r0
  char v45; // r2
  char v46; // r2
  bool v47; // cf
  char v48; // r3
  char v49; // r3
  int v50; // r3
  int v51; // r3
  int v52; // r5
  unsigned int v53; // r2
  unsigned int v54; // r12
  char *v55; // r0
  unsigned int v56; // r3
  int v57; // r4
  _BYTE *v58; // r6
  _BYTE *v59; // r3
  unsigned int v60; // r7
  unsigned int v61; // r11
  int v62; // r1
  int v63; // r0
  bool v64; // cc
  int v65; // r2
  int v66; // r1
  _BYTE *v67; // r10
  char *v68; // r8
  unsigned int v69; // r9
  int v70; // r1
  int v71; // r2
  int v72; // r1
  int v73; // r2
  int v74; // r1
  int v75; // r2
  int v76; // r1
  int v77; // r2
  int v78; // r1
  int v79; // r2
  int v80; // r1
  int v81; // r2
  int v82; // r0
  int v83; // r1
  int v84; // r2
  int v85; // r4
  unsigned int v86; // r7
  int v87; // r2
  int v88; // r5
  int v89; // r5
  int v90; // r4
  _BYTE *v91; // r3
  char v92; // r1
  char v93; // r2
  _BYTE *v94; // r2
  int v96; // [sp+Ch] [bp-20h]
  unsigned int v97; // [sp+Ch] [bp-20h]
  int v98; // [sp+Ch] [bp-20h]
  _BYTE *v99; // [sp+10h] [bp-1Ch]
  int v100; // [sp+14h] [bp-18h]
  unsigned int v101; // [sp+14h] [bp-18h]
  int v102; // [sp+18h] [bp-14h]
  _BYTE *v103; // [sp+18h] [bp-14h]
  int v104; // [sp+1Ch] [bp-10h]
  char *v105; // [sp+1Ch] [bp-10h]
  unsigned int v106; // [sp+20h] [bp-Ch]
  unsigned int v107; // [sp+24h] [bp-8h]

  v5 = (_BYTE *)a1;
  v6 = a4;
  v8 = *(_QWORD *)(a1 + 56) + a4;
  v96 = *(_DWORD *)(a1 + 372);
  if ( v8 > 68719476704LL )
  {
    return -1;
  }

  v10 = *(_DWORD *)(a1 + 364);
  *(_QWORD *)(a1 + 56) = v8;
  if ( v10 )
  {
    gcm_gmult_4bit((_BYTE *)(a1 + 64), a1 + 96);
    *((_DWORD *)v5 + 91) = 0;
  }

  v11 = (unsigned __int8)v5[14];
  v12 = *((_DWORD *)v5 + 90);
  v100 = (unsigned __int8)v5[12];
  v13 = (unsigned __int8)v5[13];
  v102 = v11;
  v104 = (unsigned __int8)v5[15];
  if ( v12 )
  {
    if ( !v6 )
    {
      goto LABEL_x509C;
    }

    v14 = a2;
    v15 = (_BYTE *)a3;
    do
    {
      v16 = &v5[v12];
      v18 = *v14++;
      v17 = v18;
      v19 = v5[v12 + 16];
      v20 = v12 + 1;
      v21 = v16[64];
      v22 = v20 & 0xF;
      if ( (v20 & 0xF) != 0 )
      {
        v22 = 1;
      }

      --v6;
      v23 = v17 ^ v19;
      if ( v6 )
      {
        v24 = v22 & 1;
      }
      else
      {
        v24 = 0;
      }

      *v15++ = v23;
      v12 = v20 & 0xF;
      v16[64] = v21 ^ v23;
      a3 = (unsigned int)v15;
      a2 = v14;
    }
    while ( v24 );

    if ( v12 )
    {
LABEL_x509C:
      *((_DWORD *)v5 + 90) = v12;
      return 0;
    }

    gcm_gmult_4bit(v5 + 64, (int)(v5 + 96));
    v11 = v102;
  }

  v25 = (v13 << 16) | (v100 << 24) | v104 | (v11 << 8);
  if ( v6 > 3071 )
  {
    v26 = v5 + 64;
    v27 = (int)(v5 + 96);
    v28 = v5;
    v29 = (_BYTE *)a3;
    v30 = v27;
    do
    {
      v25 += 192;
      v6 -= 3072;
      ((void (__fastcall *)(char *, _BYTE *, int, int, _BYTE *))a5)(a2, v29, 192, v96, v28);
      v28[15] = v25;
      v28[12] = HIBYTE(v25);
      v28[13] = BYTE2(v25);
      v31 = v29;
      v28[14] = BYTE1(v25);
      a2 += 3072;
      v29 += 3072;
      gcm_ghash_4bit(v26, v30, v31, 3072);
    }
    while ( v6 > 3071 );

    a3 = (unsigned int)v29;
    v5 = v28;
  }

  v32 = v6 & 0xFF0;
  if ( (v6 & 0xFFFFFFF0) != 0 )
  {
    v25 += v32 >> 4;
    v6 -= v32;
    a5(a2, a3);
    v5[15] = v25;
    v5[12] = HIBYTE(v25);
    v94 = (_BYTE *)a3;
    v5[13] = BYTE2(v25);
    v5[14] = BYTE1(v25);
    a2 += v32;
    a3 += v32;
    gcm_ghash_4bit(v5 + 64, (int)(v5 + 96), v94, v32);
    if ( !v6 )
    {
      goto LABEL_x5128;
    }
  }

  else if ( !v6 )
  {
    goto LABEL_x5128;
  }

  v33 = v25 + 1;
  (*((void (__fastcall **)(_BYTE *, _BYTE *, int))v5 + 92))(v5, v5 + 16, v96);
  v34 = v5 + 68;
  v99 = v5 + 64;
  v35 = a3 + 4;
  v36 = (unsigned int)(a2 + 4);
  v37 = a3 >= (unsigned int)(v5 + 68);
  v5[15] = v33;
  if ( a3 + 4 <= (unsigned int)(v5 + 64) )
  {
    v37 = 1;
  }

  v38 = a3 >= v36;
  if ( a3 < v36 )
  {
    v38 = (unsigned int)a2 >= v35;
  }

  v39 = v38;
  v40 = v5 + 16;
  v41 = v37 & v39;
  v42 = v6 >> 2;
  v43 = a2 >= v34;
  if ( a2 < v34 )
  {
    v43 = (unsigned int)v99 >= v36;
  }

  v97 = v6 >> 2;
  v44 = v43;
  if ( v6 > 3 )
  {
    v45 = v41 & 1;
  }
  else
  {
    v45 = 0;
  }

  v46 = v45 & v44;
  v47 = a3 >= (unsigned int)(v5 + 20);
  if ( a3 < (unsigned int)(v5 + 20) )
  {
    v47 = (unsigned int)v40 >= v35;
  }

  v48 = v47;
  v49 = v46 & v48;
  if ( (((unsigned __int8)a2 | (unsigned __int8)a3) & 3) != 0 )
  {
    v50 = 0;
  }
  else
  {
    v50 = v49 & 1;
  }

  v51 = v50 ^ 1;
  v5[13] = BYTE2(v33);
  if ( !v42 )
  {
    v51 |= 1u;
  }

  v52 = 4 * v42;
  v5[12] = HIBYTE(v33);
  v101 = v6 - 1;
  v5[14] = BYTE1(v33);
  if ( v51 )
  {
    v89 = 0;
  }
  else
  {
    v53 = v42 - 7;
    if ( v42 > 8 )
    {
      v57 = 0;
      v58 = a2 + 32;
      v105 = a2;
      v59 = v5 + 96;
      v60 = a3 + 32;
      v61 = v53;
      v103 = v5;
      v106 = a3;
      v107 = v6;
      do
      {
        v62 = *((_DWORD *)v58 - 8);
        v63 = *((_DWORD *)v59 - 20);
        v64 = v61 > v57 + 9;
        v65 = *((_DWORD *)v59 - 8);
        v54 = v57 + 8;
        __pld(v59 + 24);
        __pld(v58 + 24);
        v66 = v62 ^ v63;
        v67 = v59;
        *(_DWORD *)(v60 - 32) = v66;
        *((_DWORD *)v59 - 8) = v66 ^ v65;
        v68 = v58;
        v69 = v60;
        v57 += 8;
        v70 = *((_DWORD *)v59 - 19) ^ *((_DWORD *)v58 - 7);
        v71 = v70 ^ *((_DWORD *)v59 - 7);
        *(_DWORD *)(v60 - 28) = v70;
        *((_DWORD *)v59 - 7) = v71;
        v72 = *((_DWORD *)v58 - 6) ^ *((_DWORD *)v59 - 18);
        v73 = v72 ^ *((_DWORD *)v59 - 6);
        *(_DWORD *)(v60 - 24) = v72;
        *((_DWORD *)v59 - 6) = v73;
        v74 = *((_DWORD *)v58 - 5) ^ *((_DWORD *)v59 - 17);
        v75 = v74 ^ *((_DWORD *)v59 - 5);
        *(_DWORD *)(v60 - 20) = v74;
        *((_DWORD *)v59 - 5) = v75;
        v76 = *((_DWORD *)v58 - 4) ^ *((_DWORD *)v59 - 16);
        v77 = v76 ^ *((_DWORD *)v59 - 4);
        *(_DWORD *)(v60 - 16) = v76;
        *((_DWORD *)v59 - 4) = v77;
        v78 = *((_DWORD *)v59 - 15) ^ *((_DWORD *)v58 - 3);
        v79 = v78 ^ *((_DWORD *)v59 - 3);
        *(_DWORD *)(v60 - 12) = v78;
        *((_DWORD *)v59 - 3) = v79;
        v80 = *((_DWORD *)v59 - 14) ^ *((_DWORD *)v58 - 2);
        v81 = v80 ^ *((_DWORD *)v59 - 2);
        *(_DWORD *)(v60 - 8) = v80;
        *((_DWORD *)v59 - 2) = v81;
        v82 = *((_DWORD *)v58 - 1);
        v58 += 32;
        v83 = *((_DWORD *)v59 - 13) ^ v82;
        v84 = v83 ^ *((_DWORD *)v59 - 1);
        *(_DWORD *)(v60 - 4) = v83;
        *((_DWORD *)v59 - 1) = v84;
        v40 = v59 - 48;
        v60 += 32;
        v59 += 32;
      }
      while ( v64 );

      v55 = v68;
      v99 = v67;
      v56 = v69;
      v5 = v103;
      a2 = v105;
      a3 = v106;
      v6 = v107;
    }
    else
    {
      v54 = 0;
      v55 = a2;
      v56 = a3;
    }

    v85 = 0;
    v86 = v97;
    v98 = v52;
    do
    {
      ++v54;
      v87 = *(_DWORD *)&v55[v85] ^ *(_DWORD *)&v40[v85];
      v88 = *(_DWORD *)&v99[v85];
      *(_DWORD *)(v56 + v85) = v87;
      *(_DWORD *)&v99[v85] = v87 ^ v88;
      v85 += 4;
    }
    while ( v86 > v54 );

    v89 = v98;
    v101 -= v98;
    if ( v6 == v98 )
    {
      goto LABEL_x5128;
    }
  }

  v90 = v89 + v101 + 1;
  do
  {
    v91 = &v5[v89];
    v92 = v5[v89 + 64];
    v93 = a2[v89] ^ v5[v89 + 16];
    *(_BYTE *)(a3 + v89++) = v93;
    v91[64] = v93 ^ v92;
  }
  while ( v89 != v90 );

LABEL_x5128:
  *((_DWORD *)v5 + 90) = v6;
  return 0;
}
