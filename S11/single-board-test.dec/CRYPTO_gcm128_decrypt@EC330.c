int __fastcall CRYPTO_gcm128_decrypt(int a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  unsigned __int64 v6; // r4
  void (__fastcall *v7)(int, int, int); // r9
  int v8; // r11
  int v9; // r3
  int v10; // r3
  int v11; // r4
  int v12; // r5
  int v13; // r12
  int v14; // r7
  int v15; // r2
  char v16; // r0
  char v17; // t1
  unsigned __int8 v18; // r1
  char v19; // r6
  bool v20; // r1
  bool v21; // zf
  char v22; // r6
  int v23; // r1
  int v24; // r5
  int v25; // r4
  int v26; // r6
  char v27; // r2
  int v28; // r3
  char v29; // r7
  char v30; // r3
  unsigned int v31; // r4
  unsigned int v32; // r5
  int v33; // r10
  unsigned int v34; // r6
  _DWORD *v35; // r7
  int v36; // r2
  unsigned int v37; // r9
  unsigned int v38; // r1
  unsigned int v39; // r7
  unsigned int v40; // r3
  bool v41; // cc
  char v42; // r0
  bool v43; // cc
  char v44; // r1
  char v45; // r0
  bool v46; // r1
  unsigned int v47; // r2
  char v48; // r0
  bool v49; // cf
  char v50; // r1
  char v51; // r3
  char v52; // r3
  unsigned int v53; // r6
  int v54; // r3
  unsigned int v55; // r11
  unsigned int v56; // r0
  unsigned int v57; // r1
  unsigned int v58; // r2
  int v59; // r3
  int v60; // r6
  unsigned int v61; // r12
  unsigned int v62; // r2
  unsigned int v63; // r3
  unsigned int v64; // r5
  int v65; // r7
  int v66; // r0
  int v67; // r1
  unsigned int v68; // r4
  int v69; // r7
  unsigned int v70; // r12
  int v71; // r1
  int v72; // r7
  int v73; // r1
  int v74; // r7
  int v75; // r1
  int v76; // r7
  int v77; // r1
  int v78; // r7
  int v79; // r1
  int v80; // r7
  int v81; // r1
  int v82; // r1
  int v83; // r6
  unsigned int v84; // r12
  _DWORD *v85; // r7
  _DWORD *v86; // r5
  int v87; // r3
  unsigned int v88; // r4
  unsigned int v89; // r1
  int v90; // r6
  int v91; // r1
  int v92; // r3
  int v93; // r1
  char v94; // r2
  char v95; // r0
  char v96; // r2
  int v98; // r2
  int v99; // r3
  int v100; // [sp+8h] [bp-24h]
  unsigned int v101; // [sp+8h] [bp-24h]
  unsigned int v102; // [sp+Ch] [bp-20h]
  int v104; // [sp+14h] [bp-18h]
  int v105; // [sp+14h] [bp-18h]
  int v106; // [sp+14h] [bp-18h]
  unsigned int v107; // [sp+14h] [bp-18h]
  unsigned int v108; // [sp+18h] [bp-14h]
  unsigned int v109; // [sp+18h] [bp-14h]
  unsigned int v110; // [sp+1Ch] [bp-10h]

  v102 = a4;
  v6 = *(_QWORD *)(a1 + 56) + a4;
  v7 = *(void (__fastcall **)(int, int, int))(a1 + 368);
  v8 = *(_DWORD *)(a1 + 372);
  if ( v6 > 68719476704LL )
  {
    return -1;
  }

  v9 = *(_DWORD *)(a1 + 364);
  *(_QWORD *)(a1 + 56) = v6;
  if ( v9 )
  {
    gcm_gmult_4bit((_BYTE *)(a1 + 64), a1 + 96);
    *(_DWORD *)(a1 + 364) = 0;
  }

  v10 = *(_DWORD *)(a1 + 360);
  v11 = *(unsigned __int8 *)(a1 + 12);
  v12 = *(unsigned __int8 *)(a1 + 13);
  v13 = *(unsigned __int8 *)(a1 + 14);
  v14 = *(unsigned __int8 *)(a1 + 15);
  if ( v10 )
  {
    if ( !v102 )
    {
      goto LABEL_xC3D8;
    }

    v104 = *(unsigned __int8 *)(a1 + 12);
    do
    {
      v15 = a1 + v10;
      v17 = *(_BYTE *)a2++;
      v16 = v17;
      v18 = (v10 + 1) & 0xF;
      v19 = *(_BYTE *)(a1 + v10 + 16);
      v10 = v18;
      v20 = v18 != 0;
      v21 = v102-- == 1;
      v22 = v17 ^ v19;
      v23 = !v21 && v20;
      *(_BYTE *)a3++ = v22;
      *(_BYTE *)(v15 + 64) ^= v16;
    }
    while ( v23 );

    v11 = v104;
    if ( v10 )
    {
LABEL_xC3D8:
      *(_DWORD *)(a1 + 360) = v10;
      return 0;
    }

    v100 = v13;
    gcm_gmult_4bit((_BYTE *)(a1 + 64), a1 + 96);
    v13 = v100;
  }

  v105 = (v12 << 16) | (v11 << 24) | v14 | (v13 << 8);
  if ( !((a3 | a2) << 30) )
  {
    v31 = v102;
    if ( v102 > 3071 )
    {
      v32 = a2;
      do
      {
        gcm_ghash_4bit((_BYTE *)(a1 + 64), a1 + 96, (_BYTE *)v32, 3072);
        v33 = v105;
        v34 = v32 + 3072;
        v35 = (_DWORD *)a3;
        do
        {
          ++v33;
          v7(a1, a1 + 16, v8);
          *(_BYTE *)(a1 + 15) = v33;
          *(_BYTE *)(a1 + 14) = BYTE1(v33);
          *(_BYTE *)(a1 + 12) = HIBYTE(v33);
          *(_BYTE *)(a1 + 13) = BYTE2(v33);
          *v35 = *(_DWORD *)(a1 + 16) ^ *(_DWORD *)v32;
          v35[1] = *(_DWORD *)(a1 + 20) ^ *(_DWORD *)(v32 + 4);
          v35[2] = *(_DWORD *)(a1 + 24) ^ *(_DWORD *)(v32 + 8);
          v36 = *(_DWORD *)(v32 + 12);
          v32 += 16;
          v35[3] = v36 ^ *(_DWORD *)(a1 + 28);
          v35 += 4;
        }
        while ( v32 != v34 );

        v102 -= 3072;
        v105 += 192;
        a3 += 3072;
      }
      while ( v102 > 3071 );

      v31 = v102;
      a2 = v32;
    }

    if ( (v31 & 0xFFFFFFF0) != 0 )
    {
      v108 = a1 + 64;
      gcm_ghash_4bit((_BYTE *)(a1 + 64), a1 + 96, (_BYTE *)a2, v31 & 0xFFFFFFF0);
      if ( v31 <= 15 )
      {
        goto LABEL_xC598;
      }

      v84 = (v31 - 16) >> 4;
      v85 = (_DWORD *)a3;
      v86 = (_DWORD *)a2;
      v87 = v105 + 1;
      v107 = v105 + 1 + v84;
      v88 = v87;
      do
      {
        v101 = v84;
        v7(a1, a1 + 16, v8);
        v89 = HIWORD(v88);
        *(_BYTE *)(a1 + 15) = v88;
        *(_BYTE *)(a1 + 14) = BYTE1(v88);
        v90 = v88;
        *(_BYTE *)(a1 + 12) = HIBYTE(v88);
        ++v88;
        *(_BYTE *)(a1 + 13) = v89;
        v84 = v101;
        *v85 = *(_DWORD *)(a1 + 16) ^ *v86;
        v85[1] = v86[1] ^ *(_DWORD *)(a1 + 20);
        v85[2] = v86[2] ^ *(_DWORD *)(a1 + 24);
        v91 = v86[3];
        v86 += 4;
        v85[3] = v91 ^ *(_DWORD *)(a1 + 28);
        v85 += 4;
      }
      while ( v90 != v107 );

      v92 = 16 * (v101 + 1);
      v105 = v90;
      v102 &= 15u;
      a3 += v92;
      a2 += v92;
    }

    if ( !v102 )
    {
      goto LABEL_xC582;
    }

    v108 = a1 + 64;

LABEL_xC598:
    v7(a1, a1 + 16, v8);
    v37 = v108;
    v38 = a2 + 4;
    v39 = a1 + 16;
    v40 = a3 + 4;
    v41 = a1 + 68 > a2;
    if ( a1 + 68 > a2 )
    {
      v41 = v38 > v108;
    }

    v42 = !v41;
    v43 = v38 > a3;
    if ( v38 > a3 )
    {
      v43 = v40 > a2;
    }

    v44 = !v43;
    v45 = v42 & v44;
    v46 = v108 >= v40 || a1 + 68 <= a3;
    v47 = a1 + 20;
    if ( v102 > 3 )
    {
      v48 = v45 & 1;
    }
    else
    {
      v48 = 0;
    }

    v49 = a3 >= v47;
    if ( a3 < v47 )
    {
      v49 = a1 + 16 >= v40;
    }

    v50 = v48 & v46;
    v51 = v49;
    v52 = v51 & v50;
    v53 = v105 + 1;
    if ( ((a3 | a2) & 3) != 0 )
    {
      v54 = 0;
    }
    else
    {
      v54 = v52 & 1;
    }

    v55 = v102 >> 2;
    v56 = HIBYTE(v53);
    v57 = HIWORD(v53);
    v58 = v53 >> 8;
    *(_BYTE *)(a1 + 15) = v53;
    v59 = v54 ^ 1;
    v60 = 4 * (v102 >> 2);
    if ( !(v102 >> 2) )
    {
      v59 |= 1u;
    }

    *(_BYTE *)(a1 + 12) = v56;
    *(_BYTE *)(a1 + 13) = v57;
    v61 = v102 - 1;
    *(_BYTE *)(a1 + 14) = v58;
    if ( v59 )
    {
      v60 = 0;
    }
    else
    {
      if ( v55 <= 8 )
      {
        v68 = 0;
        v109 = a2;
        v110 = a3;
      }
      else
      {
        v62 = a2 + 32;
        v106 = 0;
        v63 = a1 + 96;
        v64 = a3 + 32;
        do
        {
          v65 = *(_DWORD *)(v62 - 32);
          __pld((void *)(v62 + 24));
          v66 = *(_DWORD *)(v63 - 32);
          __pld((void *)(v63 + 24));
          v67 = *(_DWORD *)(v63 - 80);
          v37 = v63;
          v109 = v62;
          *(_DWORD *)(v63 - 32) = v66 ^ v65;
          *(_DWORD *)(v64 - 32) = v67 ^ v65;
          v68 = v106 + 8;
          v69 = *(_DWORD *)(v62 - 28);
          v70 = v106 + 9;
          v71 = *(_DWORD *)(v63 - 76);
          v110 = v64;
          v106 += 8;
          *(_DWORD *)(v63 - 28) ^= v69;
          *(_DWORD *)(v64 - 28) = v71 ^ v69;
          v72 = *(_DWORD *)(v62 - 24);
          v73 = *(_DWORD *)(v63 - 72) ^ v72;
          *(_DWORD *)(v63 - 24) ^= v72;
          *(_DWORD *)(v64 - 24) = v73;
          v74 = *(_DWORD *)(v62 - 20);
          v75 = *(_DWORD *)(v63 - 68) ^ v74;
          *(_DWORD *)(v63 - 20) ^= v74;
          *(_DWORD *)(v64 - 20) = v75;
          v76 = *(_DWORD *)(v62 - 16);
          v77 = *(_DWORD *)(v63 - 64) ^ v76;
          *(_DWORD *)(v63 - 16) ^= v76;
          *(_DWORD *)(v64 - 16) = v77;
          v78 = *(_DWORD *)(v62 - 12);
          v79 = *(_DWORD *)(v63 - 60) ^ v78;
          *(_DWORD *)(v63 - 12) ^= v78;
          *(_DWORD *)(v64 - 12) = v79;
          v80 = *(_DWORD *)(v62 - 8);
          v81 = *(_DWORD *)(v63 - 56) ^ v80;
          *(_DWORD *)(v63 - 8) ^= v80;
          *(_DWORD *)(v64 - 8) = v81;
          v39 = v63 - 48;
          v82 = *(_DWORD *)(v62 - 4);
          v62 += 32;
          v83 = *(_DWORD *)(v63 - 52);
          *(_DWORD *)(v63 - 4) ^= v82;
          v63 += 32;
          *(_DWORD *)(v64 - 4) = v82 ^ v83;
          v64 += 32;
        }
        while ( v55 - 7 > v70 );

        v61 = v102 - 1;
        v60 = 4 * (v102 >> 2);
      }

      v98 = 0;
      do
      {
        v99 = *(_DWORD *)(v109 + v98);
        ++v68;
        *(_DWORD *)(v37 + v98) ^= v99;
        *(_DWORD *)(v110 + v98) = v99 ^ *(_DWORD *)(v39 + v98);
        v98 += 4;
      }
      while ( v55 > v68 );

      v61 -= v60;
      if ( v60 == v102 )
      {
        goto LABEL_xC582;
      }
    }

    v93 = v60 + v61 + 1;
    do
    {
      v94 = *(_BYTE *)(a2 + v60);
      v95 = *(_BYTE *)(a1 + v60 + 64) ^ v94;
      v96 = v94 ^ *(_BYTE *)(a1 + v60 + 16);
      *(_BYTE *)(a1 + v60 + 64) = v95;
      *(_BYTE *)(a3 + v60++) = v96;
    }
    while ( v60 != v93 );

LABEL_xC582:
    *(_DWORD *)(a1 + 360) = v102;
    return 0;
  }

  v24 = v102;
  if ( v102 )
  {
    v25 = 0;
    v24 = 0;
    v26 = v105;
    do
    {
      while ( 1 )
      {
        v28 = a1 + v24;
        v29 = v24 + 1;
        if ( v24 )
        {
          break;
        }

        ++v26;
        ((void (__fastcall *)(int, int, int, int))v7)(a1, a1 + 16, v8, v28);
        *(_BYTE *)(a1 + 15) = v26;
        *(_BYTE *)(a1 + 13) = BYTE2(v26);
        v24 = 1;
        *(_BYTE *)(a1 + 12) = HIBYTE(v26);
        *(_BYTE *)(a1 + 14) = BYTE1(v26);
        v30 = *(_BYTE *)(a2 + v25);
        *(_BYTE *)(a3 + v25++) = *(_BYTE *)(a1 + 16) ^ v30;
        *(_BYTE *)(a1 + 64) ^= v30;
        if ( v25 == v102 )
        {
          goto LABEL_xC4B4;
        }
      }

      v27 = *(_BYTE *)(a2 + v25);
      *(_BYTE *)(a3 + v25) = *(_BYTE *)(v28 + 16) ^ v27;
      v24 = v29 & 0xF;
      *(_BYTE *)(v28 + 64) ^= v27;
      if ( (v29 & 0xF) == 0 )
      {
        gcm_gmult_4bit((_BYTE *)(a1 + 64), a1 + 96);
      }

      ++v25;
    }
    while ( v25 != v102 );
  }

LABEL_xC4B4:
  *(_DWORD *)(a1 + 360) = v24;
  return 0;
}
