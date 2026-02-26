int __fastcall CRYPTO_gcm128_encrypt(int a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  _DWORD *v4; // r7
  unsigned __int64 v7; // r4
  void (__fastcall *v8)(int, int, int); // r9
  int v9; // r11
  int v10; // r3
  int v11; // r2
  int v12; // r3
  int v13; // r4
  char *v14; // r0
  _BYTE *v15; // r1
  unsigned int v16; // r6
  int v17; // r2
  char v18; // r12
  char v19; // t1
  char v20; // r7
  char v21; // r3
  char v22; // r10
  char v23; // r5
  int v24; // r5
  int v25; // r6
  int v26; // r5
  int v27; // r4
  char v28; // r6
  char v29; // r2
  int v30; // r3
  char v31; // r7
  char v32; // r3
  char v33; // r2
  _DWORD *v34; // r4
  int v35; // r10
  _DWORD *v36; // r6
  int v37; // r2
  _DWORD *v38; // r6
  unsigned int v39; // r12
  unsigned int v40; // r5
  unsigned int v41; // r1
  int v42; // r4
  int v43; // r1
  int v44; // r3
  unsigned int v45; // r2
  unsigned int v46; // r3
  unsigned int v47; // r12
  unsigned int v48; // r0
  bool v49; // cf
  char v50; // r6
  unsigned int v51; // r1
  bool v52; // cf
  char v53; // r2
  char v54; // r0
  bool v55; // cf
  char v56; // r0
  char v57; // r3
  char v58; // r3
  int v59; // r4
  unsigned int v60; // r9
  int v61; // r3
  int v62; // r3
  int v63; // r7
  int v64; // r4
  unsigned int v65; // r3
  unsigned int v66; // r6
  int v67; // r9
  _BYTE *v68; // r2
  int v69; // r0
  unsigned int v70; // r11
  int v71; // r7
  int v72; // r1
  int v73; // r0
  _BYTE *v74; // r7
  int v75; // r0
  int v76; // r1
  int v77; // r5
  int v78; // r1
  int v79; // r5
  int v80; // r1
  int v81; // r0
  int v82; // r1
  int v83; // r0
  int v84; // r1
  int v85; // r0
  int v86; // r1
  int v87; // r5
  int v88; // r1
  int v89; // r0
  int v90; // r5
  unsigned int v91; // r3
  unsigned int v92; // r5
  int v94; // r4
  int v95; // r3
  int v96; // r2
  int v97; // r1
  int v98; // r3
  char v99; // r0
  char v100; // r2
  unsigned int v101; // [sp+0h] [bp-24h]
  unsigned int v102; // [sp+4h] [bp-20h]
  int v104; // [sp+Ch] [bp-18h]
  int v105; // [sp+Ch] [bp-18h]
  unsigned int v106; // [sp+Ch] [bp-18h]
  unsigned int v107; // [sp+Ch] [bp-18h]
  int v108; // [sp+14h] [bp-10h]
  int v109; // [sp+14h] [bp-10h]
  unsigned int v110; // [sp+14h] [bp-10h]
  int v111; // [sp+18h] [bp-Ch]
  unsigned int v112; // [sp+18h] [bp-Ch]
  unsigned int v113; // [sp+1Ch] [bp-8h]

  LOBYTE(v4) = 15;
  v102 = a4;
  v7 = *(_QWORD *)(a1 + 56) + a4;
  v8 = *(void (__fastcall **)(int, int, int))(a1 + 368);
  v9 = *(_DWORD *)(a1 + 372);
  if ( v7 > 68719476704LL )
  {
    return -1;
  }

  v10 = *(_DWORD *)(a1 + 364);
  *(_QWORD *)(a1 + 56) = v7;
  if ( v10 )
  {
    gcm_gmult_4bit((_BYTE *)(a1 + 64), a1 + 96);
    *(_DWORD *)(a1 + 364) = 0;
  }

  v11 = *(unsigned __int8 *)(a1 + 12);
  v12 = *(_DWORD *)(a1 + 360);
  v104 = v11;
  v13 = *(unsigned __int8 *)(a1 + 13);
  v108 = *(unsigned __int8 *)(a1 + 14);
  v111 = *(unsigned __int8 *)(a1 + 15);
  if ( v12 )
  {
    if ( !v102 )
    {
      goto LABEL_x45DC;
    }

    v14 = (char *)a2;
    v15 = (_BYTE *)a3;
    v16 = v102;
    do
    {
      v17 = a1 + v12;
      v19 = *v14++;
      v18 = v19;
      v20 = *(_BYTE *)(a1 + v12 + 16);
      v21 = v12 + 1;
      v22 = *(_BYTE *)(v17 + 64);
      v23 = v21 & 0xF;
      if ( (v21 & 0xF) != 0 )
      {
        v23 = 1;
      }

      --v16;
      LOBYTE(v4) = v18 ^ v20;
      if ( v16 )
      {
        v24 = v23 & 1;
      }
      else
      {
        v24 = 0;
      }

      *v15++ = (_BYTE)v4;
      v12 = v21 & 0xF;
      *(_BYTE *)(v17 + 64) = (unsigned __int8)v4 ^ v22;
      a3 = (unsigned int)v15;
    }
    while ( v24 );

    a2 = (unsigned int)v14;
    v102 = v16;
    if ( v12 )
    {
LABEL_x45DC:
      *(_DWORD *)(a1 + 360) = v12;
      return 0;
    }

    gcm_gmult_4bit((_BYTE *)(a1 + 64), a1 + 96);
    v11 = v104;
  }

  v105 = (v13 << 16) | (v11 << 24) | v111 | (v108 << 8);
  if ( !((a3 | a2) << 30) )
  {
    if ( v102 > 3071 )
    {
      v34 = (_DWORD *)a3;
      do
      {
        v35 = v105;
        v36 = v34 + 768;
        v4 = (_DWORD *)a2;
        do
        {
          ++v35;
          v8(a1, a1 + 16, v9);
          *(_BYTE *)(a1 + 15) = v35;
          *(_BYTE *)(a1 + 14) = BYTE1(v35);
          *(_BYTE *)(a1 + 12) = HIBYTE(v35);
          *(_BYTE *)(a1 + 13) = BYTE2(v35);
          *v34 = *(_DWORD *)(a1 + 16) ^ *v4;
          v34[1] = *(_DWORD *)(a1 + 20) ^ v4[1];
          v34[2] = *(_DWORD *)(a1 + 24) ^ v4[2];
          v37 = v4[3];
          v4 += 4;
          v34[3] = *(_DWORD *)(a1 + 28) ^ v37;
          v34 += 4;
        }
        while ( v34 != v36 );

        v102 -= 3072;
        v105 += 192;
        a2 += 3072;
        gcm_ghash_4bit((_BYTE *)(a1 + 64), a1 + 96, (_BYTE *)v34 - 3072, 3072);
      }
      while ( v102 > 3071 );

      a3 = (unsigned int)v34;
    }

    v109 = v102 & 0xFF0;
    if ( (v102 & 0xFFFFFFF0) != 0 )
    {
      if ( v102 > 15 )
      {
        v38 = (_DWORD *)a2;
        v39 = (v102 - 16) >> 4;
        v4 = (_DWORD *)a3;
        v40 = v105 + 1;
        v106 = v105 + 1 + v39;
        do
        {
          v101 = v39;
          v8(a1, a1 + 16, v9);
          v41 = HIWORD(v40);
          *(_BYTE *)(a1 + 15) = v40;
          *(_BYTE *)(a1 + 14) = BYTE1(v40);
          v42 = v40;
          *(_BYTE *)(a1 + 12) = HIBYTE(v40);
          ++v40;
          *(_BYTE *)(a1 + 13) = v41;
          v39 = v101;
          *v4 = *(_DWORD *)(a1 + 16) ^ *v38;
          v4[1] = v38[1] ^ *(_DWORD *)(a1 + 20);
          v4[2] = v38[2] ^ *(_DWORD *)(a1 + 24);
          v43 = v38[3];
          v38 += 4;
          v4[3] = v43 ^ *(_DWORD *)(a1 + 28);
          v4 += 4;
        }
        while ( v42 != v106 );

        v44 = 16 * (v101 + 1);
        v105 = v42;
        a3 += v44;
        a2 += v44;
        v102 &= 15u;
      }

      gcm_ghash_4bit((_BYTE *)(a1 + 64), a1 + 96, (_BYTE *)(a3 - v109), v109);
    }

    if ( !v102 )
    {
      goto LABEL_x4832;
    }

    v8(a1, a1 + 16, v9);
    v45 = a1 + 68;
    v46 = a3 + 4;
    v47 = a1 + 64;
    if ( a3 < a1 + 68 )
    {
      LOBYTE(v4) = 0;
    }

    v48 = a2 + 4;
    if ( a3 >= a1 + 68 )
    {
      LOBYTE(v4) = 1;
    }

    if ( v46 <= v47 )
    {
      LOBYTE(v4) = (unsigned __int8)v4 | 1;
    }

    v49 = a3 >= v48;
    if ( a3 < v48 )
    {
      v49 = a2 >= v46;
    }

    v50 = v49;
    v51 = a1 + 16;
    v52 = a2 >= v45;
    if ( a2 < v45 )
    {
      v52 = v47 >= v48;
    }

    v53 = v52;
    if ( v102 > 3 )
    {
      v54 = (unsigned __int8)v4 & v50 & 1;
    }
    else
    {
      v54 = 0;
    }

    v55 = a3 >= a1 + 20;
    if ( a3 < a1 + 20 )
    {
      v55 = v51 >= v46;
    }

    v56 = v54 & v53;
    v57 = v55;
    v58 = v57 & v56;
    v59 = v105 + 1;
    v60 = v102 >> 2;
    if ( ((a3 | a2) & 3) != 0 )
    {
      v61 = 0;
    }
    else
    {
      v61 = v58 & 1;
    }

    v62 = v61 ^ 1;
    *(_BYTE *)(a1 + 15) = v59;
    v63 = 4 * v60;
    *(_BYTE *)(a1 + 12) = HIBYTE(v59);
    if ( !v60 )
    {
      v62 |= 1u;
    }

    *(_BYTE *)(a1 + 13) = BYTE2(v59);
    v107 = v102 - 1;
    *(_BYTE *)(a1 + 14) = BYTE1(v59);
    if ( v62 )
    {
      v63 = 0;
    }
    else
    {
      v112 = v60 - 7;
      if ( v60 <= 8 )
      {
        v92 = a2;
        v70 = 0;
        v110 = a3;
      }
      else
      {
        v64 = 0;
        v65 = a1 + 96;
        v66 = a3 + 32;
        v67 = 4 * v60;
        v68 = (_BYTE *)(a2 + 32);
        do
        {
          v69 = *((_DWORD *)v68 - 8);
          v70 = v64 + 8;
          v71 = *(_DWORD *)(v65 - 80);
          v72 = *(_DWORD *)(v65 - 32);
          __pld((void *)(v65 + 24));
          v113 = v64 + 9;
          __pld(v68 + 24);
          v73 = v69 ^ v71;
          v110 = v66;
          *(_DWORD *)(v66 - 32) = v73;
          *(_DWORD *)(v65 - 32) = v72 ^ v73;
          v47 = v65;
          v74 = v68;
          v64 += 8;
          v75 = *(_DWORD *)(v65 - 76) ^ *((_DWORD *)v68 - 7);
          v76 = v75 ^ *(_DWORD *)(v65 - 28);
          *(_DWORD *)(v66 - 28) = v75;
          *(_DWORD *)(v65 - 28) = v76;
          v77 = *((_DWORD *)v68 - 6) ^ *(_DWORD *)(v65 - 72);
          v78 = *(_DWORD *)(v65 - 24) ^ v77;
          *(_DWORD *)(v66 - 24) = v77;
          *(_DWORD *)(v65 - 24) = v78;
          v79 = *((_DWORD *)v68 - 5) ^ *(_DWORD *)(v65 - 68);
          v80 = *(_DWORD *)(v65 - 20) ^ v79;
          *(_DWORD *)(v66 - 20) = v79;
          *(_DWORD *)(v65 - 20) = v80;
          v81 = *((_DWORD *)v68 - 4) ^ *(_DWORD *)(v65 - 64);
          v82 = v81 ^ *(_DWORD *)(v65 - 16);
          *(_DWORD *)(v66 - 16) = v81;
          *(_DWORD *)(v65 - 16) = v82;
          v83 = *((_DWORD *)v68 - 3) ^ *(_DWORD *)(v65 - 60);
          v84 = v83 ^ *(_DWORD *)(v65 - 12);
          *(_DWORD *)(v66 - 12) = v83;
          *(_DWORD *)(v65 - 12) = v84;
          v85 = *((_DWORD *)v68 - 2) ^ *(_DWORD *)(v65 - 56);
          v86 = v85 ^ *(_DWORD *)(v65 - 8);
          *(_DWORD *)(v66 - 8) = v85;
          v87 = *(_DWORD *)(v65 - 52);
          *(_DWORD *)(v65 - 8) = v86;
          v88 = *((_DWORD *)v68 - 1);
          v68 += 32;
          v89 = v87 ^ v88;
          v90 = *(_DWORD *)(v65 - 4);
          *(_DWORD *)(v66 - 4) = v89;
          v66 += 32;
          *(_DWORD *)(v65 - 4) = v89 ^ v90;
          v51 = v65 - 48;
          v65 += 32;
        }
        while ( v112 > v113 );

        v91 = (unsigned int)v74;
        v63 = v67;
        v92 = v91;
        v60 = v102 >> 2;
      }

      v94 = 0;
      do
      {
        ++v70;
        v95 = *(_DWORD *)(v92 + v94) ^ *(_DWORD *)(v51 + v94);
        v96 = v95 ^ *(_DWORD *)(v47 + v94);
        *(_DWORD *)(v110 + v94) = v95;
        *(_DWORD *)(v47 + v94) = v96;
        v94 += 4;
      }
      while ( v60 > v70 );

      v107 -= v63;
      if ( v102 == v63 )
      {
        goto LABEL_x4832;
      }
    }

    v97 = v63 + v107 + 1;
    do
    {
      v98 = a1 + v63;
      v99 = *(_BYTE *)(a1 + v63 + 64);
      v100 = *(_BYTE *)(a2 + v63) ^ *(_BYTE *)(a1 + v63 + 16);
      *(_BYTE *)(a3 + v63++) = v100;
      *(_BYTE *)(v98 + 64) = v100 ^ v99;
    }
    while ( v63 != v97 );

LABEL_x4832:
    *(_DWORD *)(a1 + 360) = v102;
    return 0;
  }

  v25 = v102;
  if ( v102 )
  {
    v26 = 0;
    v25 = 0;
    v27 = (v13 << 16) | (v11 << 24) | v111 | (v108 << 8);
    do
    {
      while ( 1 )
      {
        v30 = a1 + v25;
        v31 = v25 + 1;
        if ( v25 )
        {
          break;
        }

        ++v27;
        ((void (__fastcall *)(int, int, int, int))v8)(a1, a1 + 16, v9, v30);
        *(_BYTE *)(a1 + 15) = v27;
        *(_BYTE *)(a1 + 13) = BYTE2(v27);
        v25 = 1;
        *(_BYTE *)(a1 + 14) = BYTE1(v27);
        *(_BYTE *)(a1 + 12) = HIBYTE(v27);
        v32 = *(_BYTE *)(a1 + 16) ^ *(_BYTE *)(a2 + v26);
        v33 = *(_BYTE *)(a1 + 64) ^ v32;
        *(_BYTE *)(a3 + v26) = v32;
        *(_BYTE *)(a1 + 64) = v33;
        if ( ++v26 == v102 )
        {
          goto LABEL_x46B0;
        }
      }

      v28 = *(_BYTE *)(v30 + 16) ^ *(_BYTE *)(a2 + v26);
      v29 = *(_BYTE *)(v30 + 64) ^ v28;
      *(_BYTE *)(a3 + v26) = v28;
      v25 = v31 & 0xF;
      *(_BYTE *)(v30 + 64) = v29;
      if ( (v31 & 0xF) == 0 )
      {
        gcm_gmult_4bit((_BYTE *)(a1 + 64), a1 + 96);
      }

      ++v26;
    }
    while ( v26 != v102 );
  }

LABEL_x46B0:
  *(_DWORD *)(a1 + 360) = v25;
  return 0;
}
