__int64 *__fastcall blake2b_compress(int a1, int a2)
{
  __int64 *v2; // r7
  int v3; // r6
  unsigned __int8 **v4; // r12
  _QWORD *v5; // r9
  int v6; // r8
  __int64 v7; // r0
  __int64 v8; // t1
  __int64 v9; // t1
  __int64 v10; // r6
  unsigned __int8 *v11; // r6
  int *v12; // r7
  int v13; // r2
  int v14; // r0
  int v15; // r10
  int v16; // r5
  int v17; // r1
  __int64 v18; // r2
  unsigned __int8 *v19; // r12
  unsigned __int64 v20; // r6
  __int64 v21; // r8
  signed __int64 v22; // r0
  unsigned __int64 v23; // r4
  unsigned __int64 v24; // r8
  __int64 v25; // r6
  signed __int64 v26; // r4
  __int64 v27; // r6
  __int64 v28; // r2
  unsigned __int64 v29; // r10
  __int64 v30; // r4
  __int64 v31; // r0
  __int64 v32; // r2
  __int64 v33; // r4
  __int64 v34; // r10
  __int64 v35; // r4
  __int64 v36; // r2
  __int64 *result; // r0
  __int64 *v38; // r1
  _QWORD *v39; // r2
  __int64 v40; // r6
  int v41; // r3
  __int64 i; // r8
  __int64 v43; // t1
  __int64 v44; // t1
  __int64 v45; // [sp+8h] [bp-190h]
  __int64 v46; // [sp+10h] [bp-188h]
  __int64 v47; // [sp+10h] [bp-188h]
  __int64 v48; // [sp+10h] [bp-188h]
  __int64 v49; // [sp+10h] [bp-188h]
  int v50; // [sp+18h] [bp-180h]
  __int64 v51; // [sp+18h] [bp-180h]
  unsigned __int64 v52; // [sp+18h] [bp-180h]
  __int64 v53; // [sp+18h] [bp-180h]
  __int64 v54; // [sp+18h] [bp-180h]
  int v55; // [sp+20h] [bp-178h]
  __int64 v56; // [sp+20h] [bp-178h]
  __int64 v57; // [sp+20h] [bp-178h]
  __int64 v58; // [sp+20h] [bp-178h]
  unsigned __int64 v59; // [sp+20h] [bp-178h]
  __int64 v60; // [sp+28h] [bp-170h]
  __int64 v61; // [sp+28h] [bp-170h]
  unsigned __int64 v62; // [sp+28h] [bp-170h]
  unsigned __int64 v63; // [sp+30h] [bp-168h]
  int v64; // [sp+38h] [bp-160h]
  unsigned __int64 v65; // [sp+38h] [bp-160h]
  __int64 v66; // [sp+40h] [bp-158h]
  __int64 v67; // [sp+40h] [bp-158h]
  __int64 v68; // [sp+40h] [bp-158h]
  __int64 v69; // [sp+48h] [bp-150h]
  unsigned __int64 v70; // [sp+48h] [bp-150h]
  unsigned __int64 v71; // [sp+48h] [bp-150h]
  unsigned __int64 v72; // [sp+50h] [bp-148h]
  __int64 v73; // [sp+58h] [bp-140h]
  unsigned __int64 v74; // [sp+60h] [bp-138h]
  __int64 v75; // [sp+68h] [bp-130h]
  unsigned __int64 v76; // [sp+68h] [bp-130h]
  __int64 v77; // [sp+68h] [bp-130h]
  __int64 v78; // [sp+70h] [bp-128h]
  __int64 v79; // [sp+70h] [bp-128h]
  __int64 v80; // [sp+78h] [bp-120h]
  unsigned __int64 v81; // [sp+78h] [bp-120h]
  __int64 v83; // [sp+80h] [bp-118h]
  __int64 v84; // [sp+88h] [bp-110h]
  __int64 v85; // [sp+90h] [bp-108h]
  unsigned __int64 v86; // [sp+A0h] [bp-F8h]
  __int64 v87; // [sp+A8h] [bp-F0h]
  __int64 v88; // [sp+B0h] [bp-E8h]
  unsigned __int64 v89; // [sp+C0h] [bp-D8h]
  unsigned __int64 v90; // [sp+C8h] [bp-D0h]
  unsigned __int64 v91; // [sp+D0h] [bp-C8h]
  unsigned __int64 v92; // [sp+D8h] [bp-C0h]
  __int64 v93; // [sp+E0h] [bp-B8h]
  unsigned __int64 v94; // [sp+E8h] [bp-B0h]
  unsigned __int64 v95; // [sp+F0h] [bp-A8h]
  unsigned __int64 v96; // [sp+F8h] [bp-A0h]
  __int64 v97; // [sp+100h] [bp-98h]
  unsigned __int64 v98; // [sp+108h] [bp-90h]
  unsigned __int64 v99; // [sp+110h] [bp-88h]
  __int64 v100; // [sp+118h] [bp-80h]
  unsigned __int64 v101; // [sp+120h] [bp-78h]
  __int64 v102; // [sp+128h] [bp-70h]
  __int64 v103; // [sp+130h] [bp-68h]
  __int64 v104; // [sp+138h] [bp-60h]
  unsigned __int64 v105; // [sp+140h] [bp-58h]
  unsigned __int64 v106; // [sp+148h] [bp-50h]
  __int64 v107; // [sp+150h] [bp-48h]
  unsigned __int8 *v108; // [sp+158h] [bp-40h] BYREF
  int v109; // [sp+15Ch] [bp-3Ch]
  __int64 v110; // [sp+160h] [bp-38h] BYREF
  __int64 v111; // [sp+168h] [bp-30h]
  __int64 v112; // [sp+170h] [bp-28h]
  __int64 v113; // [sp+178h] [bp-20h]
  unsigned __int64 v114; // [sp+180h] [bp-18h]
  unsigned __int64 v115; // [sp+188h] [bp-10h]
  unsigned __int64 v116; // [sp+190h] [bp-8h]
  __int64 v117; // [sp+198h] [bp+0h] BYREF
  __int64 v118; // [sp+1A0h] [bp+8h] BYREF
  unsigned __int64 v119; // [sp+1A8h] [bp+10h]
  __int64 v120; // [sp+1B0h] [bp+18h]
  __int64 v121; // [sp+1B8h] [bp+20h]
  __int64 v122; // [sp+1C0h] [bp+28h]
  __int64 v123; // [sp+1C8h] [bp+30h]
  __int64 v124; // [sp+1D0h] [bp+38h]
  _QWORD v125[16]; // [sp+1D8h] [bp+40h] BYREF
  int v126; // [sp+258h] [bp+C0h] BYREF
  _BYTE dest[192]; // [sp+260h] [bp+C8h] BYREF
  char v128; // [sp+320h] [bp+188h] BYREF

  v109 = a1;
  v2 = &v117;
  v3 = 8;
  memcpy(dest, &unk_9518, sizeof(dest));
  v4 = &v108;
  v5 = &unk_95D0;
  v6 = v109 + 120;
  do
  {
    v8 = *(_QWORD *)(v6 + 8);
    v6 += 8;
    v7 = v8;
    --v3;
    v9 = v5[1];
    ++v5;
    *((_QWORD *)v4 + 1) = v7;
    v4 += 2;
    v2[1] = v9;
    ++v2;
  }
  while ( v3 );

  v10 = *(_QWORD *)(v109 + 200);
  v122 ^= *(_QWORD *)(v109 + 192);
  v84 = v122;
  v85 = v10 ^ v123;
  v123 ^= v10;
  if ( a2 )
  {
    v83 = ~v124;
    v124 = ~v124;
  }
  else
  {
    v83 = v124;
  }

  v11 = (unsigned __int8 *)v109;
  v12 = (int *)v125;
  do
  {
    v13 = *v11;
    v14 = v11[2] << 16;
    v15 = v11[1] << 8;
    v55 = v11[5];
    v64 = v11[3] << 24;
    v16 = v11[4];
    v50 = v11[6];
    v17 = v11[7];
    v11 += 8;
    LODWORD(v18) = v13 ^ v15 ^ v14 ^ v64;
    HIDWORD(v18) = v16 ^ (v55 << 8) ^ (v50 << 16) ^ (v17 << 24);
    *((_QWORD *)v12 + 1) = v18;
    v12 += 2;
  }
  while ( v12 != &v126 );

  v69 = v111;
  v78 = v110;
  v74 = v114;
  v108 = (unsigned __int8 *)&v128;
  v66 = v120;
  v46 = v118;
  v19 = dest;
  v65 = v115;
  v51 = v112;
  v72 = v116;
  v56 = v121;
  v20 = v119;
  v60 = v113;
  v73 = v117;
  v63 = v125[0];
  do
  {
    v21 = v125[v19[2] + 1] + v65 + v69;
    v70 = v20 + __PAIR64__((unsigned int)v85 ^ (unsigned int)v21, HIDWORD(v85) ^ HIDWORD(v21));
    v89 = __PAIR64__(
            ((unsigned int)((v70 ^ v65) >> 32) >> 24) | (((unsigned int)v70 ^ (unsigned int)v65) << 8),
            (__int64)(v70 ^ v65) >> 24);
    v75 = v125[v19[6] + 1] + v73 + v60;
    v61 = v125[v19[4] + 1] + v72 + v51;
    v52 = v125[v19[3] + 1]
        + v21
        + __PAIR64__(
            ((unsigned int)((v70 ^ v65) >> 32) >> 24) | (((unsigned int)v70 ^ (unsigned int)v65) << 8),
            (__int64)(v70 ^ v65) >> 24);
    v96 = __PAIR64__((unsigned int)v63 ^ (unsigned int)v75, HIDWORD(v63) ^ HIDWORD(v75));
    v80 = v56 + __PAIR64__((unsigned int)v63 ^ (unsigned int)v75, HIDWORD(v63) ^ HIDWORD(v75));
    v79 = v74 + v125[*v19 + 1] + v78;
    HIDWORD(v90) = ((unsigned int)((v52 ^ __PAIR64__((unsigned int)v85 ^ (unsigned int)v21, HIDWORD(v85) ^ HIDWORD(v21))) >> 32) >> 16)
                 | (((unsigned int)v52 ^ HIDWORD(v85) ^ HIDWORD(v21)) << 16);
    v92 = __PAIR64__((unsigned int)v83 ^ (unsigned int)v61, HIDWORD(v83) ^ HIDWORD(v61));
    LODWORD(v90) = (__int64)(v52 ^ __PAIR64__((unsigned int)v85 ^ (unsigned int)v21, HIDWORD(v85) ^ HIDWORD(v21))) >> 16;
    v67 = v66 + __PAIR64__((unsigned int)v83 ^ (unsigned int)v61, HIDWORD(v83) ^ HIDWORD(v61));
    v22 = (v56 + __PAIR64__((unsigned int)v63 ^ (unsigned int)v75, HIDWORD(v63) ^ HIDWORD(v75))) ^ v73;
    HIDWORD(v97) = HIBYTE(HIDWORD(v22)) | ((_DWORD)v22 << 8);
    v47 = v46 + __PAIR64__((unsigned int)v84 ^ (unsigned int)v79, HIDWORD(v84) ^ HIDWORD(v79));
    v71 = v90 + v20 + __PAIR64__((unsigned int)v85 ^ (unsigned int)v21, HIDWORD(v85) ^ HIDWORD(v21));
    LODWORD(v97) = v22 >> 24;
    HIDWORD(v93) = ((unsigned int)((v67 ^ v72) >> 32) >> 24) | (((unsigned int)v67 ^ (unsigned int)v72) << 8);
    v57 = v75 + v125[v19[7] + 1];
    v76 = v52 + v125[v19[10] + 1];
    HIDWORD(v91) = (__int64)(v71 ^ v89) >> 31;
    LODWORD(v91) = (2 * (v71 ^ v89)) | ((unsigned int)((v71 ^ v89) >> 32) >> 31);
    LODWORD(v93) = (__int64)(v67 ^ v72) >> 24;
    v53 = v57 + v97;
    v58 = v125[v19[5] + 1] + v61 + v93;
    v86 = __PAIR64__(
            ((unsigned int)((v47 ^ v74) >> 32) >> 24) | (((unsigned int)v47 ^ (unsigned int)v74) << 8),
            (__int64)(v47 ^ v74) >> 24);
    v23 = v125[v19[1] + 1]
        + v79
        + __PAIR64__(
            ((unsigned int)((v47 ^ v74) >> 32) >> 24) | (((unsigned int)v47 ^ (unsigned int)v74) << 8),
            (__int64)(v47 ^ v74) >> 24);
    HIDWORD(v98) = ((unsigned int)((v53 ^ v96) >> 32) >> 16) | (((unsigned int)v53 ^ (unsigned int)v96) << 16);
    LODWORD(v98) = (__int64)(v53 ^ v96) >> 16;
    v24 = v125[v19[8] + 1] + v23 + v91;
    v94 = __PAIR64__(
            ((unsigned int)((v58 ^ v92) >> 32) >> 16) | (((unsigned int)v58 ^ (unsigned int)v92) << 16),
            (__int64)(v58 ^ v92) >> 16);
    LODWORD(v100) = (v24 ^ v98) >> 32;
    HIDWORD(v100) = v24 ^ v98;
    v25 = __PAIR64__(
            ((unsigned int)((v58 ^ v92) >> 32) >> 16) | (((unsigned int)v58 ^ (unsigned int)v92) << 16),
            (__int64)(v58 ^ v92) >> 16)
        + v67;
    v68 = v100
        + __PAIR64__(
            ((unsigned int)((v58 ^ v92) >> 32) >> 16) | (((unsigned int)v58 ^ (unsigned int)v92) << 16),
            (__int64)(v58 ^ v92) >> 16)
        + v67;
    v26 = v23 ^ __PAIR64__((unsigned int)v84 ^ (unsigned int)v79, HIDWORD(v84) ^ HIDWORD(v79));
    HIDWORD(v87) = HIWORD(HIDWORD(v26)) | ((_DWORD)v26 << 16);
    v27 = v25 ^ v93;
    LODWORD(v87) = v26 >> 16;
    HIDWORD(v101) = ((unsigned int)((v68 ^ v91) >> 32) >> 24) | (((unsigned int)v68 ^ (unsigned int)v91) << 8);
    v48 = v87 + v47;
    LODWORD(v101) = (__int64)(v68 ^ v91) >> 24;
    HIDWORD(v95) = v27 >> 31;
    v28 = v125[v19[9] + 1] + v24 + v101;
    v78 = v28;
    HIDWORD(v28) ^= v24 ^ (unsigned int)v98;
    LODWORD(v28) = v28 ^ v100;
    LODWORD(v95) = (2 * v27) | (HIDWORD(v27) >> 31);
    v63 = __PAIR64__(HIWORD(HIDWORD(v28)) | ((_DWORD)v28 << 16), v28 >> 16);
    v29 = v76 + v95;
    v30 = (v98 + v80) ^ v97;
    LODWORD(v102) = ((v76 + v95) ^ v87) >> 32;
    HIDWORD(v102) = (v76 + v95) ^ v87;
    HIDWORD(v99) = v30 >> 31;
    v45 = v125[v19[14] + 1];
    HIDWORD(v88) = (__int64)(v48 ^ v86) >> 31;
    v66 = __PAIR64__(HIWORD(HIDWORD(v28)) | ((_DWORD)v28 << 16), v28 >> 16) + v68;
    v77 = v102 + v98 + v80;
    v62 = v29 + v125[v19[11] + 1];
    LODWORD(v99) = (2 * v30) | (HIDWORD(v30) >> 31);
    LODWORD(v88) = (2 * (v48 ^ v86)) | ((unsigned int)((v48 ^ v86) >> 32) >> 31);
    HIDWORD(v24) = v19[13];
    LODWORD(v24) = v19[15];
    v59 = v125[v19[12] + 1] + v58 + v99;
    v19 += 16;
    v54 = v45 + v53 + v88;
    LODWORD(v104) = (v59 ^ v90) >> 32;
    HIDWORD(v104) = v59 ^ v90;
    LODWORD(v106) = (v54 ^ v94) >> 32;
    HIDWORD(v106) = v54 ^ v94;
    v49 = v104 + v48;
    v81 = v106 + v71;
    v31 = (v106 + v71) ^ v88;
    HIDWORD(v103) = ((unsigned int)((v77 ^ v95) >> 32) >> 24) | (((unsigned int)v77 ^ (unsigned int)v95) << 8);
    HIDWORD(v65) = (__int64)(v66 ^ v101) >> 31;
    LODWORD(v103) = (__int64)(v77 ^ v95) >> 24;
    HIDWORD(v107) = HIBYTE(HIDWORD(v31)) | ((_DWORD)v31 << 8);
    HIDWORD(v105) = ((unsigned int)((v49 ^ v99) >> 32) >> 24) | (((unsigned int)v49 ^ (unsigned int)v99) << 8);
    LODWORD(v65) = (2 * (v66 ^ v101)) | ((unsigned int)((v66 ^ v101) >> 32) >> 31);
    v69 = v62 + v103;
    LODWORD(v105) = (__int64)(v49 ^ v99) >> 24;
    v32 = (v62 + v103) ^ v102;
    LODWORD(v107) = v31 >> 24;
    HIDWORD(v84) = HIWORD(HIDWORD(v32)) | ((_DWORD)v32 << 16);
    LODWORD(v84) = v32 >> 16;
    v33 = v125[HIDWORD(v24) + 1] + v59 + v105;
    v34 = v125[(int)v24 + 1] + v54 + v107;
    v51 = v33;
    HIDWORD(v33) ^= v59 ^ (unsigned int)v90;
    LODWORD(v33) = v33 ^ v104;
    v60 = v34;
    HIDWORD(v83) = ((unsigned int)((v34 ^ v106) >> 32) >> 16) | (((unsigned int)v34 ^ (unsigned int)v106) << 16);
    HIDWORD(v85) = HIWORD(HIDWORD(v33)) | ((_DWORD)v33 << 16);
    LODWORD(v85) = v33 >> 16;
    LODWORD(v83) = (__int64)(v34 ^ v106) >> 16;
    v56 = v84 + v77;
    v46 = v85 + v49;
    v20 = v83 + v81;
    v35 = (v84 + v77) ^ v103;
    HIDWORD(v72) = v35 >> 31;
    v36 = (v83 + v81) ^ v107;
    v73 = (2 * (v46 ^ v105)) | ((unsigned int)((v46 ^ v105) >> 32) >> 31);
    LODWORD(v72) = (2 * v35) | (HIDWORD(v35) >> 31);
    HIDWORD(v74) = v36 >> 31;
    LODWORD(v74) = (2 * v36) | (HIDWORD(v36) >> 31);
  }
  while ( v19 != v108 );

  result = &v110;
  v110 = v78;
  v38 = &v118;
  v125[0] = v63;
  v120 = v66;
  v115 = v65;
  v111 = v69;
  v122 = v84;
  v121 = v84 + v77;
  v116 = v72;
  v112 = v51;
  v123 = v85;
  v118 = v46;
  v117 = (2 * (v46 ^ v105)) | ((unsigned int)((v46 ^ v105) >> 32) >> 31);
  v113 = v34;
  v124 = v83;
  v119 = v83 + v81;
  v39 = (_QWORD *)(v109 + 128);
  v40 = v78;
  v41 = 8;
  v114 = v74;
  for ( i = v46; ; i = v44 )
  {
    --v41;
    *v39++ ^= v40 ^ i;
    if ( !v41 )
    {
      break;
    }

    v43 = result[1];
    ++result;
    v40 = v43;
    v44 = v38[1];
    ++v38;
  }

  return result;
}
