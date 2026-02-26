int __fastcall CRYPTO_ccm128_encrypt_ccm64(
        char *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        void (__fastcall *a5)(unsigned int, unsigned int, unsigned int, int, char *, char *))
{
  char *v6; // r4
  char v8; // r8
  int v9; // r2
  int v10; // r11
  int v11; // r3
  int v12; // r1
  int v13; // r3
  __int64 v14; // r2
  bool v15; // cf
  unsigned int v16; // r10
  unsigned int v17; // r12
  unsigned int v18; // r3
  unsigned int v19; // r9
  bool v20; // cc
  char v21; // r3
  unsigned int v22; // r0
  unsigned int v23; // r8
  int v24; // r5
  unsigned int v25; // lr
  unsigned int v26; // r1
  unsigned int v27; // r3
  unsigned int v28; // r10
  unsigned int v29; // r2
  unsigned int v30; // r9
  char *v31; // r8
  int v32; // r0
  int v33; // r4
  int v34; // r7
  int v35; // r0
  int v36; // r4
  int v37; // r7
  int v38; // r4
  int v39; // r7
  int v40; // r4
  int v41; // r7
  int v42; // r4
  int v43; // r7
  int v44; // r4
  int v45; // r4
  int v46; // r5
  unsigned int v47; // r3
  char *v48; // r2
  char v49; // r1
  char v50; // r0
  unsigned int v51; // r3
  bool v52; // cf
  char v53; // r1
  bool v54; // cc
  char v55; // r2
  char v56; // r2
  int v57; // r2
  int v58; // r6
  char *v59; // r3
  unsigned int v60; // r0
  unsigned int v61; // r11
  unsigned int v62; // r1
  unsigned int v63; // r9
  char *v64; // r10
  int v65; // r5
  int v66; // r4
  unsigned int v67; // r2
  _QWORD *v68; // r12
  unsigned int v69; // lr
  unsigned int v70; // r8
  int v71; // r5
  int v72; // r4
  unsigned int v73; // r5
  int v74; // r0
  unsigned int v75; // r1
  unsigned int v76; // r12
  unsigned int v77; // r5
  int v78; // r3
  unsigned int v79; // r12
  unsigned int v80; // r6
  int v81; // r8
  char *v82; // r5
  int v83; // r7
  char *v84; // r2
  unsigned int v85; // r1
  __int64 v87; // r2
  __int64 v88; // r8
  unsigned int v89; // r6
  unsigned int v90; // r1
  unsigned int v91; // r2
  unsigned int v92; // r1
  unsigned int v93; // r3
  unsigned int v94; // r3
  unsigned int v95; // r3
  unsigned int v96; // r3
  unsigned int v97; // r3
  unsigned int v98; // r3
  unsigned int v99; // r3
  unsigned int v100; // r3
  unsigned int v101; // [sp+Ch] [bp-48h]
  unsigned int v102; // [sp+10h] [bp-44h]
  int v103; // [sp+14h] [bp-40h]
  char v104; // [sp+18h] [bp-3Ch]
  int v106; // [sp+20h] [bp-34h]
  void (__fastcall *v107)(unsigned int, unsigned int, int); // [sp+24h] [bp-30h]
  _BOOL4 v108; // [sp+28h] [bp-2Ch]
  unsigned int v109; // [sp+28h] [bp-2Ch]
  bool v110; // [sp+2Ch] [bp-28h]
  unsigned int v111; // [sp+30h] [bp-24h]
  unsigned int v112; // [sp+34h] [bp-20h]
  unsigned int v113; // [sp+38h] [bp-1Ch]
  int v114; // [sp+3Ch] [bp-18h]
  _QWORD var14[4]; // [sp+40h] [bp-14h] BYREF
  char varsC; // [sp+60h] [bp+Ch] BYREF

  v6 = a1;
  v104 = *a1;
  v8 = *a1;
  v107 = *((void (__fastcall **)(unsigned int, unsigned int, int))a1 + 10);
  v106 = *((_DWORD *)a1 + 11);
  if ( (*a1 & 0x40) == 0 )
  {
    (*((void (__fastcall **)(char *, char *))a1 + 10))(a1, a1 + 16);
    v8 = v104;
    ++*((_QWORD *)v6 + 4);
  }

  v9 = 0;
  *v6 = v8 & 7;
  v10 = 15 - (v8 & 7);
  if ( (v8 & 7) != 0 )
  {
    v11 = 15 - (v8 & 7);
    do
    {
      v12 = (unsigned __int8)v6[v11];
      v6[v11++] = 0;
      v9 = (v9 | v12) << 8;
    }
    while ( v11 != 15 );
  }

  v13 = (unsigned __int8)v6[15];
  v6[15] = 1;
  if ( (v9 | v13) != a4 )
  {
    return -1;
  }

  v14 = *((_QWORD *)v6 + 4) + (((a4 + 15) >> 3) | 1);
  v15 = HIDWORD(v14) >= 536870912;
  if ( HIDWORD(v14) == 536870912 )
  {
    v15 = (_DWORD)v14 != 0;
  }

  *((_QWORD *)v6 + 4) = v14;
  if ( v15 )
  {
    return -2;
  }

  if ( a4 >> 4 )
  {
    v89 = 16 * (a4 >> 4);
    a5(a2, a3, a4 >> 4, v106, v6, v6 + 16);
    v16 = a4 - v89;
    v17 = (unsigned int)(v6 + 16);
    if ( a4 == v89 )
    {
      goto LABEL_x6672;
    }

    v90 = (unsigned __int8)(a4 >> 4) + (unsigned __int8)v6[15];
    v6[15] = v90;
    if ( (v90 >> 8) | (v89 >> 12) )
    {
      v91 = (unsigned __int8)v6[14] + (unsigned __int8)(v89 >> 12) + (v90 >> 8);
      v6[14] = v91;
      if ( (v91 >> 8) | (v89 >> 20) )
      {
        v92 = (unsigned __int8)v6[13] + (unsigned __int8)(v89 >> 20) + (v91 >> 8);
        v6[13] = v92;
        if ( (v92 >> 8) | (v89 >> 28) )
        {
          v93 = (v89 >> 28) + (unsigned __int8)v6[12] + (v92 >> 8);
          v6[12] = v93;
          v94 = v93 >> 8;
          if ( v94 )
          {
            v95 = v94 + (unsigned __int8)v6[11];
            v6[11] = v95;
            v96 = v95 >> 8;
            if ( v96 )
            {
              v97 = v96 + (unsigned __int8)v6[10];
              v6[10] = v97;
              v98 = v97 >> 8;
              if ( v98 )
              {
                v99 = v98 + (unsigned __int8)v6[9];
                v6[9] = v99;
                v100 = v99 >> 8;
                if ( v100 )
                {
                  v6[8] += v100;
                }
              }
            }
          }
        }
      }
    }

    a2 += v89;
    a3 += v89;
  }
  else
  {
    v16 = a4;
    v17 = (unsigned int)(v6 + 16);
    if ( !a4 )
    {
      goto LABEL_x6672;
    }
  }

  if ( v16 )
  {
    v18 = v16;
  }
  else
  {
    v18 = 1;
  }

  v19 = v18 >> 2;
  v111 = v18;
  v110 = v16 > 3;
  v20 = (unsigned int)(v6 + 20) > a2;
  if ( (unsigned int)(v6 + 20) > a2 )
  {
    v20 = a2 + 4 > v17;
  }

  v21 = !v20;
  v108 = v19 == 0;
  v112 = a2 + 4;
  v22 = v17;
  v23 = 4 * v19;
  v24 = v108 || !(((a2 & 3) == 0) & (unsigned __int8)v21 & v110);
  if ( v24 )
  {
    v47 = 0;
  }
  else
  {
    if ( v19 > 8 )
    {
      v113 = v16;
      v27 = (unsigned int)(v6 + 48);
      v114 = 4 * v19;
      v28 = v19;
      v29 = a2 + 32;
      v30 = v19 - 7;
      v31 = v6;
      v101 = a2;
      do
      {
        v32 = *(_DWORD *)(v29 - 32);
        v33 = *(_DWORD *)(v27 - 32);
        v15 = v24 + 9 >= v30;
        v34 = *(_DWORD *)(v27 - 28);
        v26 = v24 + 8;
        __pld((void *)(v27 + 48));
        v25 = v29;
        v35 = v32 ^ v33;
        v36 = *(_DWORD *)(v27 - 24);
        *(_DWORD *)(v27 - 32) = v35;
        v24 += 8;
        *(_DWORD *)(v27 - 28) = *(_DWORD *)(v29 - 28) ^ v34;
        v22 = v27;
        v37 = *(_DWORD *)(v29 - 24) ^ v36;
        v38 = *(_DWORD *)(v27 - 20);
        *(_DWORD *)(v27 - 24) = v37;
        v39 = *(_DWORD *)(v29 - 20) ^ v38;
        v40 = *(_DWORD *)(v27 - 16);
        *(_DWORD *)(v27 - 20) = v39;
        v41 = *(_DWORD *)(v29 - 16) ^ v40;
        v42 = *(_DWORD *)(v27 - 12);
        *(_DWORD *)(v27 - 16) = v41;
        v43 = *(_DWORD *)(v29 - 12) ^ v42;
        v44 = *(_DWORD *)(v27 - 8);
        *(_DWORD *)(v27 - 12) = v43;
        *(_DWORD *)(v27 - 8) = *(_DWORD *)(v29 - 8) ^ v44;
        v45 = *(_DWORD *)(v29 - 4);
        v29 += 32;
        *(_DWORD *)(v27 - 4) ^= v45;
        v27 += 32;
      }
      while ( !v15 );

      v19 = v28;
      v6 = v31;
      v16 = v113;
      v23 = v114;
      a2 = v101;
    }
    else
    {
      v25 = a2;
      v26 = v19 == 0 || !(((a2 & 3) == 0) & (unsigned __int8)v21 & (v16 > 3));
    }

    v46 = 0;
    do
    {
      ++v26;
      *(_DWORD *)(v22 + v46) ^= *(_DWORD *)(v25 + v46);
      v46 += 4;
    }
    while ( v19 > v26 );

    if ( v111 == v23 )
    {
      goto LABEL_x64F6;
    }

    v47 = v23;
  }

  do
  {
    v48 = &v6[v47];
    v49 = *(_BYTE *)(a2 + v47);
    v50 = v6[v47++ + 16];
    v48[16] = v50 ^ v49;
  }
  while ( v16 > v47 );

LABEL_x64F6:
  v107(v17, v17, v106);
  v107((unsigned int)v6, (unsigned int)var14, v106);
  v51 = a3 + 4;
  v52 = a3 >= v112;
  if ( a3 < v112 )
  {
    v52 = a2 >= v51;
  }

  v53 = v52;
  v54 = (unsigned int)var14 + 4 > a3;
  if ( (unsigned int)var14 + 4 > a3 )
  {
    v54 = v51 > (unsigned int)var14;
  }

  v55 = !v54;
  v56 = v55 & v53 & v110;
  if ( ((a3 | a2) & 3) != 0 )
  {
    v57 = 0;
  }
  else
  {
    v57 = v56 & 1;
  }

  if ( v108 | v57 ^ 1 )
  {
    v23 = 0;
    v75 = a3;
  }
  else
  {
    if ( v19 <= 8 )
    {
      v67 = v108 | v57 ^ 1;
      v73 = a3;
      v69 = a2;
      v68 = var14;
    }
    else
    {
      v58 = v108 | v57 ^ 1;
      v102 = v16;
      v59 = &varsC;
      v103 = v10;
      v60 = a2 + 32;
      v61 = v19;
      v62 = a3 + 32;
      v63 = v19 - 7;
      v64 = v6;
      v109 = v23;
      do
      {
        v65 = *(_DWORD *)(v60 - 32);
        v66 = *((_DWORD *)v59 - 8);
        v20 = v63 > v58 + 9;
        v67 = v58 + 8;
        __pld(v59 + 48);
        v68 = v59;
        v69 = v60;
        v70 = v62;
        *(_DWORD *)(v62 - 32) = v65 ^ v66;
        v58 += 8;
        *(_DWORD *)(v62 - 28) = *(_DWORD *)(v60 - 28) ^ *((_DWORD *)v59 - 7);
        *(_DWORD *)(v62 - 24) = *(_DWORD *)(v60 - 24) ^ *((_DWORD *)v59 - 6);
        *(_DWORD *)(v62 - 20) = *(_DWORD *)(v60 - 20) ^ *((_DWORD *)v59 - 5);
        *(_DWORD *)(v62 - 16) = *(_DWORD *)(v60 - 16) ^ *((_DWORD *)v59 - 4);
        *(_DWORD *)(v62 - 12) = *((_DWORD *)v59 - 3) ^ *(_DWORD *)(v60 - 12);
        *(_DWORD *)(v62 - 8) = *(_DWORD *)(v60 - 8) ^ *((_DWORD *)v59 - 2);
        v71 = *(_DWORD *)(v60 - 4);
        v60 += 32;
        v72 = *((_DWORD *)v59 - 1);
        v59 += 32;
        *(_DWORD *)(v62 - 4) = v71 ^ v72;
        v62 += 32;
      }
      while ( v20 );

      v19 = v61;
      v73 = v70;
      v6 = v64;
      v10 = v103;
      v23 = v109;
      v16 = v102;
    }

    v74 = 0;
    do
    {
      ++v67;
      *(_DWORD *)(v73 + v74) = *(_DWORD *)(v69 + v74) ^ *(_DWORD *)((char *)v68 + v74);
      v74 += 4;
    }
    while ( v19 > v67 );

    if ( v111 == v23 )
    {
      goto LABEL_x6672;
    }

    v75 = a3;
  }

  do
  {
    *(_BYTE *)(v75 + v23) = *((_BYTE *)var14 + v23) ^ *(_BYTE *)(a2 + v23);
    ++v23;
  }
  while ( v16 > v23 );

LABEL_x6672:
  v76 = 16 - v10;
  v77 = -(int)&v6[v10] & 3;
  v78 = v10;
  if ( v77 >= 16 - v10 )
  {
    v77 = 16 - v10;
  }

  if ( v76 <= 3 )
  {
    v77 = 16 - v10;
  }

  if ( !v77 )
  {
    goto LABEL_x66A8;
  }

  do
  {
    v6[v78++] = 0;
  }
  while ( v77 > v78 - v10 );

  if ( v76 != v77 )
  {
LABEL_x66A8:
    v79 = v76 - v77;
    v80 = v79 >> 2;
    v81 = 4 * (v79 >> 2);
    if ( !(v79 >> 2) )
    {
      goto LABEL_89;
    }

    v82 = &v6[v77 + v10];
    if ( v80 <= 8 )
    {
      v85 = 0;
    }
    else
    {
      v83 = 0;
      v84 = v82 + 32;
      do
      {
        v85 = v83 + 8;
        v20 = v80 - 7 > v83 + 9;
        __pld(v84 + 128);
        *((_DWORD *)v84 - 8) = 0;
        v82 = v84;
        *((_DWORD *)v84 - 7) = 0;
        v83 += 8;
        *((_DWORD *)v84 - 6) = 0;
        *((_DWORD *)v84 - 5) = 0;
        *((_DWORD *)v84 - 4) = 0;
        *((_DWORD *)v84 - 3) = 0;
        *((_DWORD *)v84 - 2) = 0;
        *((_DWORD *)v84 - 1) = 0;
        v84 += 32;
      }
      while ( v20 );
    }

    do
    {
      ++v85;
      *(_DWORD *)v82 = 0;
      v82 += 4;
    }
    while ( v80 > v85 );

    v78 += v81;
    if ( v79 != v81 )
    {
LABEL_89:
      do
      {
        v6[v78++] = 0;
      }
      while ( v78 != 16 );
    }
  }

  ((void (__fastcall *)(char *, _QWORD *, int, int))v107)(v6, var14, v106, v78);
  v87 = var14[0] ^ *((_QWORD *)v6 + 2);
  v88 = *((_QWORD *)v6 + 3) ^ var14[1];
  *v6 = v104;
  *((_QWORD *)v6 + 2) = v87;
  *((_QWORD *)v6 + 3) = v88;
  return 0;
}
