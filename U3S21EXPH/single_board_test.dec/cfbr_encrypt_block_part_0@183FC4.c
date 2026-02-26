int __fastcall cfbr_encrypt_block_part_0(
        unsigned int a1,
        unsigned int a2,
        int a3,
        int a4,
        _DWORD *a5,
        int a6,
        void (__fastcall *a7)(_DWORD *, _DWORD *, int))
{
  _BYTE *v7; // r10
  int v10; // r1
  int v11; // r2
  int v12; // r3
  int v13; // r4
  int v14; // r3
  unsigned int v15; // r7
  unsigned int v16; // r3
  bool v17; // cf
  char v18; // r1
  char v19; // r1
  bool v20; // cf
  char v21; // r3
  unsigned int v22; // r0
  char v23; // r1
  int v24; // r1
  unsigned int v25; // r1
  unsigned int v26; // r2
  _BYTE *v27; // r3
  _DWORD *v28; // r4
  unsigned int v29; // r0
  int v30; // r5
  int v31; // r6
  unsigned int v32; // r10
  _BYTE *v33; // r9
  _DWORD *v34; // r8
  unsigned int v35; // r12
  int v36; // r6
  int v37; // r6
  int v38; // r6
  int v39; // r6
  int v40; // r6
  int v41; // r6
  int v42; // r6
  int v43; // r11
  unsigned int v44; // r4
  _DWORD *v45; // r5
  _BYTE *v46; // r8
  unsigned int v47; // r2
  int v48; // r3
  unsigned int v49; // r0
  char v50; // r3
  char v51; // r2
  int v52; // r2
  int v53; // r2
  int v54; // r3
  _BYTE *v55; // r2
  int v56; // r7
  int v57; // r8
  int v58; // r6
  int v59; // r5
  int v60; // r4
  int v61; // r0
  int v62; // r11
  int v63; // r9
  int v64; // r12
  int v65; // r8
  int v66; // r6
  int result; // r0
  unsigned int v68; // r3
  bool v69; // cf
  char v70; // r1
  char v71; // r1
  bool v72; // cf
  char v73; // r3
  unsigned int v74; // r0
  char v75; // r1
  int v76; // r1
  unsigned int v77; // r1
  unsigned int v78; // r2
  _DWORD *v79; // r3
  _BYTE *v80; // r4
  unsigned int v81; // r0
  int v82; // r5
  int v83; // r7
  unsigned int v84; // r12
  int v85; // r6
  unsigned int v86; // r10
  _DWORD *v87; // r9
  int v88; // r6
  _BYTE *v89; // r11
  unsigned int v90; // r8
  int v91; // r6
  int v92; // r6
  int v93; // r6
  int v94; // r6
  int v95; // r6
  int v96; // r6
  int v97; // r7
  int v98; // r6
  int v99; // r6
  unsigned int v100; // r6
  _DWORD *v101; // r12
  unsigned int v102; // r8
  unsigned int v103; // r0
  int v104; // r3
  int v105; // r3
  unsigned int v106; // r4
  char *v107; // r1
  char v108; // r2
  _DWORD *v109; // r2
  int v110; // r1
  int v111; // r3
  unsigned int v112; // [sp+0h] [bp-54h]
  int v113; // [sp+0h] [bp-54h]
  unsigned int v114; // [sp+0h] [bp-54h]
  int v116; // [sp+4h] [bp-50h]
  unsigned int v117; // [sp+8h] [bp-4Ch]
  int v118; // [sp+8h] [bp-4Ch]
  unsigned int v119; // [sp+8h] [bp-4Ch]
  int v121; // [sp+Ch] [bp-48h]
  int v122; // [sp+10h] [bp-44h]
  int v123; // [sp+10h] [bp-44h]
  int v124; // [sp+10h] [bp-44h]
  int v125; // [sp+14h] [bp-40h]
  int v126; // [sp+18h] [bp-3Ch]
  unsigned int v127; // [sp+18h] [bp-3Ch]
  unsigned int v128; // [sp+1Ch] [bp-38h]
  unsigned int v129; // [sp+20h] [bp-34h]
  _DWORD v130[4]; // [sp+2Ch] [bp-28h] BYREF
  _BYTE var18[32]; // [sp+3Ch] [bp-18h] BYREF
  _BYTE vars8[28]; // [sp+5Ch] [bp+8h] BYREF

  v7 = a5;
  v10 = a5[1];
  v11 = a5[2];
  v12 = a5[3];
  v13 = a6;
  v130[0] = *a5;
  v130[1] = v10;
  v130[2] = v11;
  v130[3] = v12;
  a7(a5, a5, a4);
  v14 = a3 + 14;
  if ( a3 + 7 >= 0 )
  {
    v14 = a3 + 7;
  }

  v15 = v14 >> 3;
  if ( a6 )
  {
    if ( (int)v15 <= 0 )
    {
      goto LABEL_x41B0;
    }

    v68 = a2 + 4;
    v69 = a2 >= a1 + 4;
    if ( a2 < a1 + 4 )
    {
      v69 = a1 >= v68;
    }

    v70 = v69;
    if ( v15 > 3 )
    {
      v71 = v70 & 1;
    }
    else
    {
      v71 = 0;
    }

    v72 = (unsigned int)a5 >= v68;
    if ( (unsigned int)a5 < v68 )
    {
      v72 = a2 >= (unsigned int)(a5 + 1);
    }

    v73 = v72;
    v74 = v15 >> 2;
    v75 = v71 & v73;
    if ( (((unsigned __int8)(a2 | a1) | (unsigned __int8)a5) & 3) != 0 )
    {
      v76 = 0;
    }
    else
    {
      v76 = v75 & 1;
    }

    v119 = v15 >> 2;
    v77 = v76 ^ 1;
    v124 = 4 * (v15 >> 2);
    if ( !v74 )
    {
      v77 |= 1u;
    }

    if ( v77 )
    {
      v106 = a1;
      v105 = 0;
    }
    else
    {
      v114 = v74 - 7;
      if ( v74 <= 8 )
      {
        v100 = a2;
        v101 = a5;
        v102 = a1;
        v89 = var18;
      }
      else
      {
        v78 = a1 + 32;
        v79 = a5 + 8;
        v80 = vars8;
        v81 = a2 + 32;
        v82 = 0;
        v127 = v15;
        v128 = a2;
        do
        {
          v83 = *(v79 - 8);
          v84 = v82 + 9;
          v85 = *(_DWORD *)(v78 - 32);
          v77 = v82 + 8;
          __pld((void *)(v78 + 36));
          __pld(v79 + 9);
          v86 = v78;
          v87 = v79;
          v88 = v85 ^ v83;
          v89 = v80;
          *((_DWORD *)v80 - 8) = v88;
          v90 = v81;
          *(_DWORD *)(v81 - 32) = v88;
          v82 += 8;
          v91 = *(_DWORD *)(v78 - 28) ^ *(v79 - 7);
          *((_DWORD *)v80 - 7) = v91;
          *(_DWORD *)(v81 - 28) = v91;
          v92 = *(v79 - 6) ^ *(_DWORD *)(v78 - 24);
          *((_DWORD *)v80 - 6) = v92;
          *(_DWORD *)(v81 - 24) = v92;
          v93 = *(_DWORD *)(v78 - 20) ^ *(v79 - 5);
          *((_DWORD *)v80 - 5) = v93;
          *(_DWORD *)(v81 - 20) = v93;
          v94 = *(_DWORD *)(v78 - 16) ^ *(v79 - 4);
          *((_DWORD *)v80 - 4) = v94;
          *(_DWORD *)(v81 - 16) = v94;
          v95 = *(_DWORD *)(v78 - 12) ^ *(v79 - 3);
          *((_DWORD *)v80 - 3) = v95;
          *(_DWORD *)(v81 - 12) = v95;
          v96 = *(_DWORD *)(v78 - 8) ^ *(v79 - 2);
          *((_DWORD *)v80 - 2) = v96;
          *(_DWORD *)(v81 - 8) = v96;
          v97 = *(_DWORD *)(v78 - 4);
          v78 += 32;
          v98 = *(v79 - 1);
          v79 += 8;
          v99 = v98 ^ v97;
          *((_DWORD *)v80 - 1) = v99;
          v80 += 32;
          *(_DWORD *)(v81 - 4) = v99;
          v81 += 32;
        }
        while ( v114 > v84 );

        v100 = v90;
        v101 = v87;
        v102 = v86;
        v15 = v127;
        a2 = v128;
        v7 = a5;
      }

      v103 = 0;
      do
      {
        ++v77;
        v104 = v101[v103 / 4] ^ *(_DWORD *)(v102 + v103);
        *(_DWORD *)&v89[v103] = v104;
        *(_DWORD *)(v100 + v103) = v104;
        v103 += 4;
      }
      while ( v119 > v77 );

      v105 = v124;
      if ( v15 == v124 )
      {
        goto LABEL_x41B0;
      }

      v106 = a1;
    }

    do
    {
      v107 = (char *)v130 + v105;
      v108 = *(_BYTE *)(v106 + v105) ^ v7[v105];
      *(_BYTE *)(a2 + v105++) = v108;
      v107[16] = v108;
    }
    while ( (int)v15 > v105 );

    goto LABEL_x41B0;
  }

  if ( (int)v15 <= 0 )
  {
    goto LABEL_x41B0;
  }

  v16 = a2 + 4;
  v17 = a2 >= a1 + 4;
  if ( a2 < a1 + 4 )
  {
    v17 = a1 >= v16;
  }

  v18 = v17;
  if ( v15 > 3 )
  {
    v19 = v18 & 1;
  }
  else
  {
    v19 = 0;
  }

  v20 = (unsigned int)a5 >= v16;
  if ( (unsigned int)a5 < v16 )
  {
    v20 = a2 >= (unsigned int)(a5 + 1);
  }

  v21 = v20;
  v22 = v15 >> 2;
  v23 = v19 & v21;
  if ( (((unsigned __int8)(a2 | a1) | (unsigned __int8)a5) & 3) != 0 )
  {
    v24 = 0;
  }
  else
  {
    v24 = v23 & 1;
  }

  v25 = v24 ^ 1;
  if ( !v22 )
  {
    v25 |= 1u;
  }

  if ( v25 )
  {
    v49 = a1;
    do
    {
LABEL_x4194:
      v50 = *(_BYTE *)(v49 + v13);
      v51 = v7[v13];
      *((_BYTE *)&v130[4] + v13) = v50;
      *(_BYTE *)(a2 + v13++) = v50 ^ v51;
    }
    while ( (int)v15 > v13 );

    goto LABEL_x41B0;
  }

  v117 = v22 - 7;
  if ( v22 <= 8 )
  {
    v35 = a2;
    v45 = a5;
    v44 = a1;
    v46 = var18;
  }
  else
  {
    v26 = a1 + 32;
    v27 = vars8;
    v28 = a5 + 8;
    v29 = a2 + 32;
    v30 = 0;
    v129 = a2;
    do
    {
      v31 = *(_DWORD *)(v26 - 32);
      v25 = v30 + 8;
      __pld((void *)(v26 + 36));
      v112 = v30 + 9;
      __pld(v27 + 36);
      *((_DWORD *)v27 - 8) = v31;
      v32 = v26;
      v33 = v27;
      v34 = v28;
      v35 = v29;
      v30 += 8;
      *(_DWORD *)(v29 - 32) = v31 ^ *(v28 - 8);
      v36 = *(_DWORD *)(v26 - 28);
      *((_DWORD *)v27 - 7) = v36;
      *(_DWORD *)(v29 - 28) = v36 ^ *(v28 - 7);
      v37 = *(_DWORD *)(v26 - 24);
      *((_DWORD *)v27 - 6) = v37;
      *(_DWORD *)(v29 - 24) = v37 ^ *(v28 - 6);
      v38 = *(_DWORD *)(v26 - 20);
      *((_DWORD *)v27 - 5) = v38;
      *(_DWORD *)(v29 - 20) = v38 ^ *(v28 - 5);
      v39 = *(_DWORD *)(v26 - 16);
      *((_DWORD *)v27 - 4) = v39;
      *(_DWORD *)(v29 - 16) = v39 ^ *(v28 - 4);
      v40 = *(_DWORD *)(v26 - 12);
      *((_DWORD *)v27 - 3) = v40;
      *(_DWORD *)(v29 - 12) = v40 ^ *(v28 - 3);
      v41 = *(_DWORD *)(v26 - 8);
      *((_DWORD *)v27 - 2) = v41;
      *(_DWORD *)(v29 - 8) = v41 ^ *(v28 - 2);
      v42 = *(_DWORD *)(v26 - 4);
      v26 += 32;
      *((_DWORD *)v27 - 1) = v42;
      v27 += 32;
      v43 = *(v28 - 1);
      v28 += 8;
      *(_DWORD *)(v29 - 4) = v42 ^ v43;
      v29 += 32;
    }
    while ( v112 < v117 );

    v44 = v32;
    v45 = v34;
    v46 = v33;
    v7 = a5;
    a2 = v129;
  }

  v47 = 0;
  do
  {
    v48 = *(_DWORD *)(v44 + v47);
    ++v25;
    *(_DWORD *)&v46[v47] = v48;
    *(_DWORD *)(v35 + v47) = v48 ^ v45[v47 / 4];
    v47 += 4;
  }
  while ( v15 >> 2 > v25 );

  v13 = 4 * (v15 >> 2);
  if ( v15 != v13 )
  {
    v49 = a1;
    goto LABEL_x4194;
  }

LABEL_x41B0:
  v52 = a3 & ~(a3 >> 31);
  if ( a3 < 0 )
  {
    v52 = a3 + 7;
  }

  v53 = v52 >> 3;
  v54 = a3 % 8;
  if ( a3 % 8 )
  {
    v55 = &var18[v53 + 20];
    v56 = (unsigned __int8)*(v55 - 34);
    v57 = (unsigned __int8)*(v55 - 35);
    v58 = (unsigned __int8)*(v55 - 33);
    v116 = (unsigned __int8)*(v55 - 29);
    v59 = (unsigned __int8)*(v55 - 32);
    v60 = (unsigned __int8)*(v55 - 31);
    v121 = (unsigned __int8)*(v55 - 28);
    v61 = (unsigned __int8)*(v55 - 30);
    v62 = (unsigned __int8)*(v55 - 26);
    v113 = (unsigned __int8)*(v55 - 27);
    *v7 = (v57 >> (8 - v54)) | ((unsigned __int8)*(v55 - 36) << v54);
    v63 = (unsigned __int8)*(v55 - 21);
    v64 = (unsigned __int8)*(v55 - 25);
    v122 = (v57 << v54) | (v56 >> (8 - v54));
    LOBYTE(v56) = (v56 << v54) | (v58 >> (8 - v54));
    v65 = (unsigned __int8)*(v55 - 23);
    v126 = v58 << v54;
    v66 = (unsigned __int8)*(v55 - 24);
    v7[2] = v56;
    v118 = v66;
    v125 = (unsigned __int8)*(v55 - 22);
    LOBYTE(v66) = v122;
    v123 = (int)(unsigned __int8)*(v55 - 20) >> (8 - v54);
    v7[1] = v66;
    v7[3] = v126 | (v59 >> (8 - v54));
    v7[4] = (v59 << v54) | (v60 >> (8 - v54));
    v7[5] = (v60 << v54) | (v61 >> (8 - v54));
    v7[6] = (v61 << v54) | (v116 >> (8 - v54));
    v7[8] = (v121 << v54) | (v113 >> (8 - v54));
    v7[7] = (v121 >> (8 - v54)) | (v116 << v54);
    v7[9] = (v62 >> (8 - v54)) | (v113 << v54);
    result = v62 << v54;
    v7[12] = (v65 >> (8 - v54)) | ((_BYTE)v118 << v54);
    v7[10] = ((_BYTE)v62 << v54) | (v64 >> (8 - v54));
    v7[11] = (v64 << v54) | (v118 >> (8 - v54));
    v7[13] = ((_BYTE)v65 << v54) | (v125 >> (8 - v54));
    v7[14] = (v63 >> (8 - v54)) | ((_BYTE)v125 << v54);
    v7[15] = ((_BYTE)v63 << v54) | v123;
  }
  else
  {
    v109 = (_DWORD *)((char *)v130 + v53);
    result = v109[1];
    v110 = v109[2];
    v111 = v109[3];
    *(_DWORD *)v7 = *v109;
    *((_DWORD *)v7 + 1) = result;
    *((_DWORD *)v7 + 2) = v110;
    *((_DWORD *)v7 + 3) = v111;
  }

  return result;
}
