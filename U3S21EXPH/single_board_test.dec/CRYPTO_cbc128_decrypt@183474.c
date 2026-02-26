unsigned int __fastcall CRYPTO_cbc128_decrypt(
        unsigned int result,
        unsigned int a2,
        unsigned int a3,
        int a4,
        unsigned int a5,
        void (__fastcall *a6)(_DWORD *, _DWORD *, int))
{
  unsigned int v6; // r5
  unsigned int *v8; // r4
  _BYTE *v9; // r10
  _BYTE *v10; // r11
  _BYTE *v11; // r6
  _BYTE *v12; // r7
  unsigned int v13; // r5
  char v14; // r3
  char v15; // r0
  char v16; // r1
  char v17; // r3
  char v18; // r0
  char v19; // r1
  char v20; // r3
  char v21; // r0
  char v22; // r1
  char v23; // r3
  char v24; // r0
  char v25; // r1
  char v26; // r3
  char v27; // r1
  unsigned int v28; // r7
  unsigned int v29; // r3
  int v30; // r10
  unsigned int *v31; // r3
  unsigned int v32; // r10
  unsigned int v33; // r1
  unsigned int v34; // r2
  unsigned int v35; // r3
  unsigned int v36; // r3
  char v37; // r2
  _BOOL4 v38; // r2
  unsigned int v39; // r1
  _DWORD *v40; // r2
  bool v41; // cf
  char v42; // r7
  unsigned int v43; // r6
  unsigned int v44; // r5
  int v45; // r7
  unsigned int v46; // r7
  int v47; // r12
  unsigned int v48; // r1
  int v49; // t1
  _DWORD *v50; // r7
  _DWORD *v51; // r10
  _BYTE *v52; // r11
  _DWORD *v53; // r6
  unsigned int v54; // r4
  int v55; // r2
  int v56; // r3
  int v57; // r2
  unsigned int v58; // r10
  unsigned int v59; // r7
  _DWORD *v60; // r5
  int v61; // r1
  int v62; // r2
  int v63; // r3
  int v64; // r1
  int v65; // r3
  int v66; // r2
  int v67; // r3
  int v68; // r1
  int v69; // r3
  int v70; // r2
  unsigned int v71; // r10
  unsigned int v72; // r7
  _BYTE *v73; // r5
  char v74; // r2
  char v75; // r1
  char v76; // r3
  char v77; // r2
  char v78; // r1
  char v79; // r3
  char v80; // r1
  char v81; // r3
  char v82; // r1
  char v83; // r2
  char v84; // r1
  char v85; // r2
  char v86; // r1
  char v87; // r3
  char v88; // r1
  char v89; // r3
  char v90; // r1
  char v91; // r2
  char v92; // r1
  char v93; // r2
  char v94; // r1
  char v95; // r3
  char v96; // r1
  char v97; // r3
  char v98; // r1
  char v99; // r2
  char v100; // r3
  char v101; // r1
  char v102; // r2
  char v103; // r1
  char v104; // r2
  char v105; // r1
  char v106; // r3
  char v107; // r1
  char v108; // r3
  char v109; // r1
  char v110; // r2
  char v111; // r1
  char v112; // r2
  char v113; // r1
  char v114; // r3
  char v115; // r1
  char v116; // r3
  char v117; // r1
  char v118; // r2
  char v119; // r1
  char v120; // r2
  char v121; // r1
  char v122; // r3
  char v123; // r1
  char v124; // r3
  char v125; // r1
  char v126; // r2
  char v127; // r3
  char v128; // r1
  char v129; // r2
  char v130; // r1
  char v131; // r3
  unsigned int v132; // [sp+4h] [bp-20h]
  int v135; // [sp+10h] [bp-14h] BYREF
  int v136; // [sp+14h] [bp-10h]
  int v137; // [sp+18h] [bp-Ch]
  int v138; // [sp+1Ch] [bp-8h]

  v6 = a2;
  v132 = result;
  v8 = (unsigned int *)a5;
  if ( result != a2 )
  {
    if ( (a2 | result | a5) << 30 )
    {
      if ( a3 <= 15 )
      {
        v28 = a3;
        v32 = result;
        v31 = (unsigned int *)a5;
        goto LABEL_x35A6;
      }

      v9 = (_BYTE *)result;
      v10 = (_BYTE *)(a2 + 16);
      v11 = (_BYTE *)a2;
      v12 = (_BYTE *)a5;
      v13 = a3;
      do
      {
        v13 -= 16;
        a6(v9, v11, a4);
        *(v10 - 16) ^= *v12;
        v10 += 16;
        v14 = v11[2];
        v15 = v11[3];
        v11[1] ^= v12[1];
        v16 = v11[4];
        v11[2] = v12[2] ^ v14;
        v17 = v11[5];
        v11[3] = v12[3] ^ v15;
        v18 = v11[6];
        v11[4] = v12[4] ^ v16;
        v19 = v11[7];
        v11[5] = v12[5] ^ v17;
        v20 = v11[8];
        v11[6] = v12[6] ^ v18;
        v21 = v11[9];
        v11[7] = v12[7] ^ v19;
        v22 = v11[10];
        v11[8] = v12[8] ^ v20;
        v23 = v11[11];
        v11[9] = v12[9] ^ v21;
        v11[10] = v12[10] ^ v22;
        v24 = v11[13];
        v11[11] = v12[11] ^ v23;
        v25 = v11[14];
        v11[12] ^= v12[12];
        v26 = v11[15];
        v11[13] = v12[13] ^ v24;
        v11[14] = v12[14] ^ v25;
        v27 = v12[15];
        v12 = v9;
        v9 += 16;
        v11[15] = v27 ^ v26;
        v11 += 16;
      }
      while ( v13 > 15 );

      v6 = a2;
    }
    else
    {
      if ( a3 <= 15 )
      {
        v28 = a3;
        v32 = result;
        v31 = (unsigned int *)a5;
        goto LABEL_x35A6;
      }

      v50 = (_DWORD *)a5;
      v51 = (_DWORD *)result;
      v52 = (_BYTE *)(a2 + 16);
      v53 = (_DWORD *)a2;
      v54 = a3;
      do
      {
        v54 -= 16;
        a6(v51, v53, a4);
        *((_DWORD *)v52 - 4) ^= *v50;
        v52 += 16;
        v55 = v53[2];
        v56 = v53[3];
        v53[1] ^= v50[1];
        v53[2] = v55 ^ v50[2];
        v57 = v50[3];
        v50 = v51;
        v51 += 4;
        v53[3] = v56 ^ v57;
        v53 += 4;
      }
      while ( v54 > 15 );

      v8 = (unsigned int *)a5;
    }

    v28 = a3 & 0xF;
    v29 = (a3 - 16) >> 4;
    v30 = 16 * (v29 + 1);
    v31 = (unsigned int *)(v132 + 16 * v29);
    v6 += v30;
    v32 = v30 + v132;

LABEL_x35A6:
    result = *v31;
    v33 = v31[1];
    v34 = v31[2];
    v35 = v31[3];
    *v8 = result;
    v8[1] = v33;
    v8[2] = v34;
    v8[3] = v35;
    goto LABEL_x35B6;
  }

  if ( (a5 | a2) << 30 )
  {
    if ( a3 <= 15 )
    {
      v28 = a3;
      v32 = a2;
    }
    else
    {
      v71 = a3;
      v72 = result + 16;
      v73 = (_BYTE *)result;
      do
      {
        v71 -= 16;
        result = ((int (__fastcall *)(_BYTE *, int *, int))a6)(v73, &v135, a4);
        v74 = *(_BYTE *)(v72 - 16);
        *(_BYTE *)(v72 - 16) = *(_BYTE *)a5 ^ v135;
        v72 += 16;
        v75 = *(_BYTE *)(a5 + 1);
        v76 = BYTE1(v135);
        *(_BYTE *)a5 = v74;
        v77 = BYTE2(v135);
        v78 = v75 ^ v76;
        v79 = v73[1];
        v73[1] = v78;
        v80 = *(_BYTE *)(a5 + 2);
        *(_BYTE *)(a5 + 1) = v79;
        v81 = HIBYTE(v135);
        v82 = v80 ^ v77;
        v83 = v73[2];
        v73[2] = v82;
        v84 = *(_BYTE *)(a5 + 3);
        *(_BYTE *)(a5 + 2) = v83;
        v85 = v136;
        v86 = v84 ^ v81;
        v87 = v73[3];
        v73[3] = v86;
        v88 = *(_BYTE *)(a5 + 4);
        *(_BYTE *)(a5 + 3) = v87;
        v89 = BYTE1(v136);
        v90 = v88 ^ v85;
        v91 = v73[4];
        v73[4] = v90;
        v92 = *(_BYTE *)(a5 + 5);
        *(_BYTE *)(a5 + 4) = v91;
        v93 = BYTE2(v136);
        v94 = v92 ^ v89;
        v95 = v73[5];
        v73[5] = v94;
        v96 = *(_BYTE *)(a5 + 6);
        *(_BYTE *)(a5 + 5) = v95;
        v97 = v73[6];
        v73[6] = v96 ^ v93;
        v98 = *(_BYTE *)(a5 + 7);
        v99 = HIBYTE(v136);
        *(_BYTE *)(a5 + 6) = v97;
        v100 = v137;
        v101 = v98 ^ v99;
        v102 = v73[7];
        v73[7] = v101;
        v103 = *(_BYTE *)(a5 + 8);
        *(_BYTE *)(a5 + 7) = v102;
        v104 = BYTE1(v137);
        v105 = v103 ^ v100;
        v106 = v73[8];
        v73[8] = v105;
        v107 = *(_BYTE *)(a5 + 9);
        *(_BYTE *)(a5 + 8) = v106;
        v108 = BYTE2(v137);
        v109 = v107 ^ v104;
        v110 = v73[9];
        v73[9] = v109;
        v111 = *(_BYTE *)(a5 + 10);
        *(_BYTE *)(a5 + 9) = v110;
        v112 = HIBYTE(v137);
        v113 = v111 ^ v108;
        v114 = v73[10];
        v73[10] = v113;
        v115 = *(_BYTE *)(a5 + 11);
        *(_BYTE *)(a5 + 10) = v114;
        v116 = v138;
        v117 = v115 ^ v112;
        v118 = v73[11];
        v73[11] = v117;
        v119 = *(_BYTE *)(a5 + 12);
        *(_BYTE *)(a5 + 11) = v118;
        v120 = BYTE1(v138);
        v121 = v119 ^ v116;
        v122 = v73[12];
        v73[12] = v121;
        v123 = *(_BYTE *)(a5 + 13);
        *(_BYTE *)(a5 + 12) = v122;
        v124 = v73[13];
        v73[13] = v123 ^ v120;
        v125 = *(_BYTE *)(a5 + 14);
        v126 = BYTE2(v138);
        *(_BYTE *)(a5 + 13) = v124;
        v127 = v73[14];
        v128 = v125 ^ v126;
        v129 = HIBYTE(v138);
        v73[14] = v128;
        v130 = *(_BYTE *)(a5 + 15);
        *(_BYTE *)(a5 + 14) = v127;
        v131 = v73[15];
        v73[15] = v130 ^ v129;
        v73 += 16;
        *(_BYTE *)(a5 + 15) = v131;
      }
      while ( v71 > 15 );

      v28 = a3 & 0xF;
      v32 = ((a3 - 16) & 0xFFFFFFF0) + 16 + v132;
      v6 = v32;
    }
  }

  else if ( a3 > 15 )
  {
    v58 = a3;
    v59 = result + 16;
    v60 = (_DWORD *)result;
    do
    {
      v58 -= 16;
      a6(v60, &v135, a4);
      v61 = *(_DWORD *)(v59 - 16);
      *(_DWORD *)(v59 - 16) = *(_DWORD *)a5 ^ v135;
      v59 += 16;
      v62 = *(_DWORD *)(a5 + 4);
      v63 = v136;
      *(_DWORD *)a5 = v61;
      result = v60[1];
      v64 = v137;
      v60[1] = v62 ^ v63;
      v65 = *(_DWORD *)(a5 + 8);
      *(_DWORD *)(a5 + 4) = result;
      v66 = v60[2];
      v67 = v65 ^ v64;
      v68 = v138;
      v60[2] = v67;
      v69 = *(_DWORD *)(a5 + 12);
      *(_DWORD *)(a5 + 8) = v66;
      v70 = v60[3];
      v60[3] = v69 ^ v68;
      v60 += 4;
      *(_DWORD *)(a5 + 12) = v70;
    }
    while ( v58 > 15 );

    v28 = a3 & 0xF;
    v32 = ((a3 - 16) & 0xFFFFFFF0) + 16 + v132;
    v6 = v32;
  }
  else
  {
    v28 = a3;
    v32 = a2;
  }

LABEL_x35B6:
  if ( v28 )
  {
    a6((_DWORD *)v32, &v135, a4);
    v36 = 0;
    do
    {
      result = *((unsigned __int8 *)v8 + v36);
      v37 = *(_BYTE *)(v32 + v36);
      *(_BYTE *)(v6 + v36) = *((_BYTE *)&v135 + v36) ^ result;
      *((_BYTE *)v8 + v36++) = v37;
      v38 = v28 > v36;
      if ( v36 > 15 )
      {
        v38 = 0;
      }
    }
    while ( v38 );

    if ( v36 <= 15 )
    {
      v39 = v32 + v36;
      v40 = (unsigned int *)((char *)v8 + v36);
      result = (unsigned int)v8 + v36 + 4;
      v41 = v32 + v36 >= result;
      if ( v32 + v36 < result )
      {
        v41 = (unsigned int)v40 >= v32 + v36 + 4;
      }

      v42 = v41;
      v43 = 16 - v36;
      if ( 16 - v36 <= 3 )
      {
        v42 = 0;
      }

      v44 = v43 >> 2;
      if ( (((unsigned __int8)v39 | (unsigned __int8)v40) & 3) != 0 )
      {
        v45 = 0;
      }
      else
      {
        v45 = v42 & 1;
      }

      v46 = v45 ^ 1;
      v47 = 4 * v44;
      if ( !v44 )
      {
        v46 |= 1u;
      }

      if ( v46 )
      {
        goto LABEL_52;
      }

      v48 = v39 - 4;
      do
      {
        v49 = *(_DWORD *)(v48 + 4);
        v48 += 4;
        ++v46;
        *v40 = v49;
        v40 = (_DWORD *)result;
        result += 4;
      }
      while ( v46 < v44 );

      v36 += v47;
      if ( v43 != v47 )
      {
LABEL_52:
        do
        {
          *((_BYTE *)v8 + v36) = *(_BYTE *)(v32 + v36);
          ++v36;
        }
        while ( v36 <= 15 );
      }
    }
  }

  return result;
}
