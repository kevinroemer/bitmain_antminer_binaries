unsigned int __fastcall Poly1305_Update(unsigned int result, char *a2, size_t a3)
{
  int v3; // r4
  int v4; // r7
  unsigned int *v5; // r5
  unsigned int v6; // r10
  int v7; // r6
  unsigned int v8; // r4
  unsigned int v9; // r1
  int v10; // r8
  unsigned int v11; // lr
  unsigned __int64 v12; // kr120_8
  unsigned int v13; // r8
  unsigned int v14; // r0
  int v15; // r1
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // r6
  unsigned int v18; // r1
  int v19; // r2
  unsigned int v20; // r1
  unsigned int v21; // r1
  unsigned int v22; // r1
  unsigned int v23; // r3
  unsigned int v24; // r7
  unsigned int v25; // r9
  unsigned int v26; // r2
  unsigned int v27; // r1
  unsigned int v28; // lr
  unsigned int v29; // r12
  unsigned int v30; // r3
  __int64 v31; // r10
  unsigned int v32; // r6
  unsigned int v33; // r2
  __int64 v34; // r10
  unsigned int v35; // r7
  unsigned __int64 v36; // r0
  __int64 v37; // kr138_8
  unsigned int v38; // kr20_4
  int v39; // lr
  unsigned __int64 v40; // kr140_8
  unsigned int v41; // r3
  unsigned int v42; // r7
  unsigned int v43; // r4
  unsigned __int64 v44; // kr148_8
  unsigned int v45; // lr
  unsigned int v46; // r5
  int v47; // lr
  unsigned int v48; // r2
  unsigned int v49; // r7
  unsigned int v50; // r2
  unsigned int v51; // r5
  unsigned __int64 v52; // r6
  unsigned int v53; // r4
  int v54; // r2
  unsigned int v55; // r2
  unsigned int v56; // lr
  unsigned __int64 v57; // r6
  unsigned __int64 v58; // r4
  unsigned __int64 v59; // r0
  unsigned int v60; // r2
  int v61; // lr
  unsigned int v62; // r2
  unsigned int v63; // r2
  unsigned int v64; // krD0_4
  unsigned int v65; // r3
  unsigned __int64 v66; // r6
  unsigned int v67; // krD4_4
  __int64 v68; // r4
  unsigned __int64 v69; // r0
  unsigned int v70; // lr
  unsigned __int64 v71; // r4
  unsigned int v72; // lr
  int v73; // r3
  unsigned int v74; // lr
  unsigned int v75; // r2
  unsigned int v76; // r5
  size_t v77; // [sp+0h] [bp-14Ch]
  unsigned int v78; // [sp+0h] [bp-14Ch]
  unsigned int v79; // [sp+Ch] [bp-140h]
  unsigned int v80; // [sp+Ch] [bp-140h]
  __int64 v81; // [sp+10h] [bp-13Ch]
  unsigned int v82; // [sp+18h] [bp-134h]
  int v83; // [sp+18h] [bp-134h]
  unsigned int v84; // [sp+28h] [bp-124h]
  unsigned int v85; // [sp+28h] [bp-124h]
  unsigned int v86; // [sp+28h] [bp-124h]
  char *v87; // [sp+30h] [bp-11Ch]
  int v88; // [sp+38h] [bp-114h]
  unsigned int v89; // [sp+38h] [bp-114h]
  unsigned int v90; // [sp+40h] [bp-10Ch]
  unsigned int v91; // [sp+40h] [bp-10Ch]
  unsigned int v92; // [sp+48h] [bp-104h]
  unsigned __int64 v93; // [sp+48h] [bp-104h]
  unsigned int v94; // [sp+48h] [bp-104h]
  unsigned __int64 v95; // [sp+50h] [bp-FCh]
  unsigned int v96; // [sp+50h] [bp-FCh]
  unsigned __int64 v97; // [sp+58h] [bp-F4h]
  unsigned __int64 v98; // [sp+60h] [bp-ECh]
  unsigned __int64 v99; // [sp+60h] [bp-ECh]
  unsigned __int64 v100; // [sp+68h] [bp-E4h]
  unsigned int v101; // [sp+68h] [bp-E4h]
  int v102; // [sp+70h] [bp-DCh]
  int v103; // [sp+70h] [bp-DCh]
  unsigned int v104; // [sp+90h] [bp-BCh]
  unsigned int v105; // [sp+A0h] [bp-ACh]
  int v106; // [sp+A8h] [bp-A4h]
  unsigned __int64 v107; // [sp+B0h] [bp-9Ch]
  unsigned __int64 v108; // [sp+B0h] [bp-9Ch]
  unsigned __int64 v109; // [sp+B0h] [bp-9Ch]
  unsigned __int64 v110; // [sp+B0h] [bp-9Ch]
  int v111; // [sp+B8h] [bp-94h]
  int v112; // [sp+B8h] [bp-94h]
  size_t v113; // [sp+C0h] [bp-8Ch]
  unsigned int v114; // [sp+C8h] [bp-84h]
  unsigned int v115; // [sp+D0h] [bp-7Ch]
  unsigned int v116; // [sp+D8h] [bp-74h]
  unsigned int v117; // [sp+E0h] [bp-6Ch]
  unsigned int v118; // [sp+108h] [bp-44h]
  unsigned int v119; // [sp+110h] [bp-3Ch]
  unsigned int *v120; // [sp+120h] [bp-2Ch]
  int n; // [sp+124h] [bp-28h]
  int v122; // [sp+128h] [bp-24h]
  unsigned int v123; // [sp+130h] [bp-1Ch]
  char *src; // [sp+140h] [bp-Ch]
  unsigned int v125; // [sp+144h] [bp-8h]

  v3 = *(_DWORD *)(result + 224);
  v120 = (unsigned int *)result;
  src = a2;
  v77 = a3;
  if ( v3 )
  {
    v4 = 16 - v3;
    if ( a3 < 16 - v3 )
    {
      v76 = result;
      result = (unsigned int)memcpy((void *)(result + 208 + v3), a2, a3);
      *(_DWORD *)(v76 + 224) = v3 + v77;
      return result;
    }

    v5 = (unsigned int *)result;
    src = &a2[v4];
    memcpy((void *)(result + 208 + v3), a2, 16 - v3);
    v6 = v5[52];
    v7 = v5[8] + (v5[8] >> 2);
    v8 = v5[54];
    v9 = v5[2];
    v10 = __CFADD__(v6, *v5) + v5[53] + v5[1];
    v79 = v5[5];
    v84 = (__CFADD__(v6, *v5) + v5[53] + (unsigned __int64)v5[1]) >> 32;
    v95 = (unsigned int)v10 * (unsigned __int64)(unsigned int)v7;
    v90 = v5[7];
    v11 = v5[6];
    v88 = v10;
    v92 = (v84 + v8 + (unsigned __int64)v9) >> 32;
    v12 = v5[55] + (unsigned __int64)v5[3];
    v100 = v79 * (unsigned __int64)(unsigned int)v10;
    v13 = v11 + (v11 >> 2);
    v120 = v5;
    v14 = v90 + (v90 >> 2);
    v85 = v84 + v8 + v9;
    v77 -= v4;
    v15 = v5[4] + 1 + ((v92 + v12) >> 32);
    v98 = (v92 + (unsigned int)v12) * (unsigned __int64)v13
        + v85 * (unsigned __int64)v14
        + v79 * (unsigned __int64)(*v5 + v6)
        + v95;
    v97 = (v92 + (unsigned int)v12) * (unsigned __int64)v14
        + v85 * (unsigned __int64)(unsigned int)v7
        + v11 * (unsigned __int64)(*v5 + v6)
        + v100
        + HIDWORD(v98)
        + v15 * v13;
    v16 = HIDWORD(v97)
        + (v92 + (unsigned int)v12) * (unsigned __int64)(unsigned int)v7
        + v90 * (unsigned __int64)(*v5 + v6)
        + (unsigned int)v88 * (unsigned __int64)v11
        + v85 * (unsigned __int64)v79
        + v15 * v14;
    v17 = (v92 + (unsigned int)v12) * (unsigned __int64)v79
        + v85 * (unsigned __int64)v11
        + v5[8] * (unsigned __int64)(*v5 + v6)
        + (unsigned int)v88 * (unsigned __int64)v90
        + (unsigned int)(v15 * v7)
        + HIDWORD(v16);
    v18 = HIDWORD(v17) + v15 * v79;
    v19 = v18 & 3;
    v20 = (v18 & 0xFFFFFFFC) + (v18 >> 2);
    *v5 = v20 + v98;
    v21 = ((v20 ^ (v20 + (_DWORD)v98) | v20 ^ (unsigned int)v98) ^ (v20 + (_DWORD)v98)) >> 31;
    v5[1] = v21 + v97;
    v22 = ((v21 ^ (v21 + (_DWORD)v97) | v21 ^ (unsigned int)v97) ^ (v21 + (_DWORD)v97)) >> 31;
    result = v22 + v16;
    v5[2] = v22 + v16;
    v23 = ((v22 ^ result | v22 ^ (unsigned int)v16) ^ result) >> 31;
    v5[3] = v23 + v17;
    v5[4] = v19 + (((v23 ^ (v23 + (_DWORD)v17) | (unsigned int)v17 ^ v23) ^ (v23 + (_DWORD)v17)) >> 31);
  }

  n = v77 & 0xF;
  v125 = v77 - n;
  if ( v125 > 15 )
  {
    v91 = v120[7];
    v82 = v120[6];
    v105 = v120[8];
    v24 = *v120;
    v96 = v91 + (v91 >> 2);
    v80 = v120[5];
    v86 = v82 + (v82 >> 2);
    v89 = v105 + (v105 >> 2);
    v25 = v120[1];
    v26 = v120[2];
    v27 = v120[3];
    v28 = v120[4];
    if ( v125 - 16 <= 31 )
    {
      v101 = v77 - (v77 & 0xF);
      v87 = src;
    }
    else
    {
      v29 = v105 + (v105 >> 2);
      v30 = v120[5];
      v113 = v77 - (v77 & 0xF);
      v87 = src;
      do
      {
        v31 = v26;
        v32 = *((_DWORD *)v87 + 1);
        v101 = v113 - 32;
        v33 = v24 + *(_DWORD *)v87;
        v34 = v31 + *((unsigned int *)v87 + 2);
        v35 = (v24 + (unsigned __int64)*(unsigned int *)v87) >> 32;
        v36 = v27 + (unsigned __int64)*((unsigned int *)v87 + 3);
        __pld(v87 + 60);
        v114 = (v35 + (unsigned __int64)v32 + v25) >> 32;
        v123 = v113 - 48;
        v37 = v35 + v32 + v25;
        v115 = ((unsigned __int64)v114 + v34) >> 32;
        v38 = v35 + v32 + v25;
        v39 = v28 + ((v115 + v36) >> 32) + 1;
        v107 = (v114 + (unsigned int)v34) * (unsigned __int64)v29;
        v40 = (v114 + (unsigned int)v34) * (unsigned __int64)v96 + v80 * (unsigned __int64)v33 + v37 * v29;
        v102 = (v115 + v36) * v86 + v40;
        v116 = ((v115 + (unsigned int)v36) * (unsigned __int64)v86 + v40) >> 32;
        v117 = (v116
              + v82 * (unsigned __int64)v33
              + v38 * (unsigned __int64)v80
              + v107
              + (v115 + (unsigned int)v36) * (unsigned __int64)v96
              + v39 * v86) >> 32;
        v111 = v116 + v82 * v33 + v38 * v80 + v107 + (v115 + v36) * v96 + v39 * v86;
        v41 = v82;
        LODWORD(v107) = *((_DWORD *)v87 + 4);
        v42 = *((_DWORD *)v87 + 5);
        v43 = *((_DWORD *)v87 + 6);
        HIDWORD(v36) = *((_DWORD *)v87 + 7);
        v87 += 32;
        v99 = v117
            + (v115 + (unsigned int)v36) * (unsigned __int64)v29
            + v91 * (unsigned __int64)v33
            + v37 * v82
            + (v114 + (unsigned int)v34) * (unsigned __int64)v80
            + v39 * v96;
        v113 -= 32;
        v44 = HIDWORD(v99)
            + (v114 + (unsigned int)v34) * (unsigned __int64)v82
            + v105 * (unsigned __int64)v33
            + v37 * v91
            + (v115 + (unsigned int)v36) * (unsigned __int64)v80
            + v39 * v29;
        v83 = HIDWORD(v99) + (v114 + v34) * v82 + v105 * v33 + v37 * v91 + (v115 + v36) * v80 + v39 * v29;
        v45 = HIDWORD(v44) + v39 * v80;
        v46 = (v45 & 0xFFFFFFFC) + (v45 >> 2);
        v122 = (v45 & 3) + 1;
        v47 = v46 + v102;
        v48 = ((v46 ^ (v46 + v102) | v46 ^ v102) ^ (v46 + v102)) >> 31;
        LODWORD(v36) = v42 + __CFADD__(v46 + v102, (_DWORD)v107) + v48 + v111;
        v49 = (v42 + (unsigned __int64)__CFADD__(v46 + v102, (_DWORD)v107) + v48 + v111) >> 32;
        v50 = ((v48 ^ (v48 + v111) | v48 ^ v111) ^ (v48 + v111)) >> 31;
        v51 = ((v50 + (_DWORD)v99) ^ (v50 ^ (v50 + (_DWORD)v99) | (unsigned int)v99 ^ v50)) >> 31;
        v52 = v49 + (unsigned __int64)v43 + v50 + (unsigned int)v99;
        v53 = v51 + v83;
        v54 = v83;
        v82 = v41;
        v93 = HIDWORD(v52) + (unsigned __int64)HIDWORD(v36) + v53;
        LODWORD(v34) = v52;
        v55 = v122 + (((v54 ^ v51 | v51 ^ v53) ^ v53) >> 31) + HIDWORD(v93);
        v56 = v47 + v107;
        v108 = (unsigned int)v93 * (unsigned __int64)v86;
        v57 = (unsigned int)v52 * (unsigned __int64)v96
            + v80 * (unsigned __int64)v56
            + (unsigned int)v36 * (unsigned __int64)v29;
        v118 = (v108 + v57) >> 32;
        v112 = v108 + v57;
        v109 = v91 * (unsigned __int64)v56
             + (unsigned int)v36 * (unsigned __int64)v41
             + (unsigned int)v34 * (unsigned __int64)v80
             + (unsigned int)v93 * (unsigned __int64)v29
             + v55 * v96;
        v58 = v118
            + v41 * (unsigned __int64)v56
            + (unsigned int)v36 * (unsigned __int64)v80
            + (unsigned int)v34 * (unsigned __int64)v29
            + (unsigned int)v93 * (unsigned __int64)v96;
        v119 = (v58 + v55 * v86) >> 32;
        LODWORD(v99) = v58 + v55 * v86;
        v59 = ((v119 + v109) >> 32)
            + v105 * (unsigned __int64)v56
            + (unsigned int)v36 * (unsigned __int64)v91
            + (unsigned int)v34 * (unsigned __int64)v41
            + (unsigned int)v93 * (unsigned __int64)v80
            + v55 * v29;
        v60 = HIDWORD(v59) + v55 * v80;
        v61 = v60 & 3;
        v62 = (v60 & 0xFFFFFFFC) + (v60 >> 2);
        v24 = v62 + v112;
        v63 = ((v62 ^ (v62 + v112) | v62 ^ v112) ^ (v62 + v112)) >> 31;
        v25 = v63 + v99;
        HIDWORD(v59) = (((v63 + (_DWORD)v99) ^ v63 | v63 ^ (unsigned int)v99) ^ (v63 + (_DWORD)v99)) >> 31;
        v26 = HIDWORD(v59) + v119 + v109;
        LODWORD(v58) = (((v119 + (_DWORD)v109) ^ HIDWORD(v59) | HIDWORD(v59) ^ v26) ^ v26) >> 31;
        v27 = v58 + v59;
        v28 = v61 + ((((unsigned int)v59 ^ (unsigned int)v58 | (unsigned int)v58 ^ v27) ^ v27) >> 31);
      }
      while ( v123 > 31 );
    }

    do
    {
      v101 -= 16;
      v65 = (v24 + (unsigned __int64)*(unsigned int *)v87) >> 32;
      v64 = *((_DWORD *)v87 + 3);
      v94 = v24 + *(_DWORD *)v87;
      v66 = v26 + (unsigned __int64)*((unsigned int *)v87 + 2);
      v67 = *((_DWORD *)v87 + 1);
      v87 += 16;
      v78 = v65 + v67 + v25;
      v68 = v67;
      LODWORD(v68) = ((v65 + (unsigned __int64)v67 + v25) >> 32) + v66;
      v81 = v68;
      v69 = ((((v65 + (unsigned __int64)v67 + v25) >> 32) + v66) >> 32) + v27 + (unsigned __int64)v64;
      v70 = v28 + HIDWORD(v69) + 1;
      v110 = v91 * (unsigned __int64)v94 + v78 * (unsigned __int64)v82;
      v106 = v69 * v86 + v68 * v96 + v80 * v94 + v78 * v89;
      v103 = (((unsigned int)v69 * (unsigned __int64)v86
             + v81 * v96
             + v80 * (unsigned __int64)v94
             + v78 * (unsigned __int64)v89) >> 32)
           + v82 * v94
           + v78 * v80
           + v81 * v89
           + v69 * v96
           + v70 * v86;
      v104 = ((((unsigned int)v69 * (unsigned __int64)v86
              + v81 * v96
              + v80 * (unsigned __int64)v94
              + v78 * (unsigned __int64)v89) >> 32)
            + v82 * (unsigned __int64)v94
            + v78 * (unsigned __int64)v80
            + v81 * v89
            + (unsigned int)v69 * (unsigned __int64)v96
            + v70 * v86) >> 32;
      LODWORD(v66) = v69 * v89 + v110 + v68 * v80 + v70 * v96 + v104;
      v71 = (((unsigned int)v69 * (unsigned __int64)v89 + v110 + v81 * v80 + v70 * v96 + v104) >> 32)
          + (unsigned int)v69 * (unsigned __int64)v80
          + v105 * (unsigned __int64)v94
          + v78 * (unsigned __int64)v91
          + v81 * v82
          + v70 * v89;
      v72 = HIDWORD(v71) + v70 * v80;
      v73 = v72 & 3;
      v74 = (v72 & 0xFFFFFFFC) + (v72 >> 2);
      v24 = v74 + v106;
      v75 = ((v74 ^ (v74 + v106) | v74 ^ v106) ^ (v74 + v106)) >> 31;
      v25 = v75 + v103;
      HIDWORD(v69) = ((v75 ^ (v75 + v103) | v75 ^ v103) ^ (v75 + v103)) >> 31;
      v26 = HIDWORD(v69) + v66;
      LODWORD(v66) = (((unsigned int)v66 ^ HIDWORD(v69) | HIDWORD(v69) ^ (HIDWORD(v69) + (_DWORD)v66))
                    ^ (HIDWORD(v69) + (_DWORD)v66)) >> 31;
      v27 = v66 + v71;
      v28 = v73 + ((((unsigned int)v71 ^ (unsigned int)v66 | v27 ^ (unsigned int)v66) ^ v27) >> 31);
    }
    while ( v101 > 15 );

    result = (unsigned int)v120;
    src += v125;
    *v120 = v24;
    v120[1] = v25;
    v120[2] = v26;
    v120[3] = v27;
    v120[4] = v28;
  }

  if ( n )
  {
    result = (unsigned int)memcpy(v120 + 52, src, n);
  }

  v120[56] = n;
  return result;
}
