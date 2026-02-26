int __fastcall whirlpool_block(unsigned int a1, unsigned int a2, int a3)
{
  __int64 *v3; // r6
  char *v4; // r4
  int v5; // r0
  __int64 *v6; // r5
  int v7; // r1
  int v8; // r2
  int v9; // r3
  __int64 v10; // r6
  __int64 v11; // r8
  __int64 v12; // r0
  __int64 v13; // r10
  __int64 v14; // r2
  __int64 v15; // r4
  __int64 v16; // r0
  __int64 v17; // r0
  __int64 v18; // r0
  __int64 v19; // r6
  __int64 v20; // r8
  __int64 v21; // r4
  __int64 v22; // r8
  bool v23; // cf
  char v24; // r3
  int v25; // r3
  char *v26; // r7
  int v27; // r0
  int v28; // r2
  int v29; // r1
  int v30; // r0
  __int64 v31; // r2
  int v32; // r4
  int v33; // r4
  int v34; // r0
  int v35; // r1
  int v36; // r0
  int v37; // r5
  int v38; // r6
  int v39; // r5
  int v40; // r4
  int v41; // r6
  int v42; // r0
  int v43; // r1
  int v44; // r0
  int v45; // r1
  int v46; // r4
  int v47; // r1
  int v48; // r0
  __int64 v49; // r2
  int v50; // r5
  int v51; // r4
  int v52; // r0
  int v53; // r1
  int result; // r0
  int v55; // r6
  int v56; // r5
  unsigned int v57; // r6
  __int64 v58; // r0
  __int64 v59; // r8
  __int64 v60; // r4
  __int64 v61; // r6
  __int64 v62; // r2
  __int64 v63; // r0
  __int64 v64; // r4
  __int64 v65; // r4
  __int64 v66; // r0
  __int64 v67; // r2
  __int64 v68; // r2
  __int64 v69; // r8
  __int64 v70; // r0
  __int64 v71; // [sp+8h] [bp-168h]
  __int64 v72; // [sp+8h] [bp-168h]
  __int64 v73; // [sp+8h] [bp-168h]
  __int64 v74; // [sp+10h] [bp-160h]
  __int64 v75; // [sp+10h] [bp-160h]
  __int64 v76; // [sp+18h] [bp-158h]
  __int64 v77; // [sp+18h] [bp-158h]
  __int64 v78; // [sp+20h] [bp-150h]
  __int64 v79; // [sp+20h] [bp-150h]
  __int64 v80; // [sp+28h] [bp-148h]
  __int64 v81; // [sp+28h] [bp-148h]
  __int64 v82; // [sp+38h] [bp-138h]
  __int64 v83; // [sp+50h] [bp-120h]
  __int64 v84; // [sp+50h] [bp-120h]
  __int64 v85; // [sp+60h] [bp-110h]
  __int64 v86; // [sp+70h] [bp-100h]
  _QWORD *v87; // [sp+84h] [bp-ECh]
  unsigned int v89; // [sp+98h] [bp-D8h]
  char *v90; // [sp+A0h] [bp-D0h]
  __int64 v92; // [sp+A8h] [bp-C8h]
  __int64 v93; // [sp+B0h] [bp-C0h]
  __int64 v94; // [sp+B8h] [bp-B8h]
  __int64 v95; // [sp+C0h] [bp-B0h]
  __int64 v96; // [sp+C8h] [bp-A8h]
  __int64 v97; // [sp+D0h] [bp-A0h]
  __int64 v98; // [sp+D8h] [bp-98h]
  __int64 v99; // [sp+E0h] [bp-90h]
  unsigned int v100; // [sp+ECh] [bp-84h]
  __int64 v101; // [sp+F0h] [bp-80h] BYREF
  __int64 v102; // [sp+F8h] [bp-78h]
  __int64 v103; // [sp+100h] [bp-70h]
  __int64 v104; // [sp+108h] [bp-68h]
  __int64 v105; // [sp+110h] [bp-60h]
  __int128 v106; // [sp+118h] [bp-58h]
  __int64 v107; // [sp+128h] [bp-48h]
  __int64 v108; // [sp+130h] [bp-40h]
  __int64 v109; // [sp+138h] [bp-38h]
  __int64 v110; // [sp+140h] [bp-30h]
  __int64 v111; // [sp+148h] [bp-28h]
  __int64 v112; // [sp+150h] [bp-20h]
  __int64 v113; // [sp+158h] [bp-18h]
  __int64 v114; // [sp+160h] [bp-10h]
  __int64 v115; // [sp+168h] [bp-8h]

  v90 = (char *)(a2 + 64);
  v89 = a2;
  v100 = a1 + 4;
  do
  {
    if ( (v89 & 7) != 0 )
    {
      v3 = &v101;
      v4 = v90 - 64;
      do
      {
        v5 = *(_DWORD *)v4;
        v6 = v3;
        v7 = *((_DWORD *)v4 + 1);
        v3 += 2;
        v8 = *((_DWORD *)v4 + 2);
        v9 = *((_DWORD *)v4 + 3);
        v4 += 16;
        *(_DWORD *)v6 = v5;
        *((_DWORD *)v6 + 1) = v7;
        *((_DWORD *)v6 + 2) = v8;
        *((_DWORD *)v6 + 3) = v9;
      }
      while ( v4 != v90 );

      v99 = *(_QWORD *)a1;
      v92 = *(_QWORD *)(a1 + 8);
      v93 = *(_QWORD *)(a1 + 16);
      v94 = *(_QWORD *)(a1 + 24);
      v101 ^= *(_QWORD *)a1;
      v102 ^= v92;
      v95 = *(_QWORD *)(a1 + 32);
      v108 = v99;
      v109 = v92;
      v96 = *(_QWORD *)(a1 + 40);
      v103 ^= v93;
      v104 ^= v94;
      v10 = *(_QWORD *)(a1 + 48);
      v110 = v93;
      v97 = v10;
      v105 ^= v95;
      v111 = v94;
      v112 = v95;
      v11 = *(_QWORD *)(a1 + 56);
      *(_QWORD *)&v106 = v106 ^ v96;
      v113 = v96;
      *((_QWORD *)&v106 + 1) ^= v10;
      v98 = v11;
      v114 = v10;
      v107 ^= v11;
      v115 = v11;
    }
    else
    {
      v58 = *(_QWORD *)a1;
      v59 = *(_QWORD *)(a1 + 8);
      __pld(v90);
      v99 = v58;
      v92 = v59;
      __pld((void *)(v89 + 72));
      __pld((void *)(v89 + 80));
      v60 = *((_QWORD *)v90 - 8);
      __pld((void *)(v89 + 88));
      v61 = *(_QWORD *)(v89 + 8);
      v62 = *(_QWORD *)(v89 + 16);
      v93 = *(_QWORD *)(a1 + 16);
      v94 = *(_QWORD *)(a1 + 24);
      v95 = *(_QWORD *)(a1 + 32);
      v63 = *(_QWORD *)(v89 + 32);
      v73 = *(_QWORD *)(v89 + 24) ^ v94;
      v108 = v99;
      v101 = v60 ^ v99;
      v64 = *(_QWORD *)(a1 + 40);
      v102 = v61 ^ v59;
      v96 = v64;
      v65 = v63 ^ v95;
      v109 = v59;
      v66 = *(_QWORD *)(v89 + 40);
      v103 = v62 ^ v93;
      v110 = v93;
      v67 = *(_QWORD *)(a1 + 48);
      v111 = v94;
      v97 = v67;
      v104 = v73;
      v68 = *(_QWORD *)(v89 + 48);
      v69 = *(_QWORD *)(a1 + 56);
      v105 = v65;
      v112 = v95;
      v98 = v69;
      v113 = v96;
      *(_QWORD *)&v106 = v66 ^ v96;
      v70 = *(_QWORD *)(v89 + 56);
      v114 = v97;
      *((_QWORD *)&v106 + 1) = v68 ^ v97;
      v115 = v69;
      v107 = v70 ^ v69;
    }

    v87 = &unk_22B1A0;
    do
    {
      v12 = v87[1];
      ++v87;
      v83 = Cx[8 * BYTE6(v110) + 6]
          ^ v12
          ^ Cx[8 * (unsigned __int8)v108]
          ^ Cx[8 * HIBYTE(v109) + 7]
          ^ Cx[8 * BYTE5(v111) + 5]
          ^ Cx[8 * BYTE4(v112) + 4]
          ^ Cx[8 * BYTE3(v113) + 3]
          ^ Cx[8 * BYTE2(v114) + 2]
          ^ Cx[8 * BYTE1(v115) + 1];
      v80 = Cx[8 * BYTE5(v109) + 5]
          ^ Cx[8 * BYTE6(v108) + 6]
          ^ Cx[8 * (unsigned __int8)v114]
          ^ Cx[8 * BYTE4(v110) + 4]
          ^ Cx[8 * BYTE3(v111) + 3]
          ^ Cx[8 * BYTE2(v112) + 2]
          ^ Cx[8 * BYTE1(v113) + 1];
      v85 = Cx[8 * BYTE3(v110) + 3]
          ^ Cx[8 * BYTE4(v109) + 4]
          ^ Cx[8 * BYTE5(v108) + 5]
          ^ Cx[8 * (unsigned __int8)v113]
          ^ Cx[8 * BYTE2(v111) + 2]
          ^ Cx[8 * BYTE1(v112) + 1]
          ^ Cx[8 * HIBYTE(v114) + 7];
      v13 = Cx[8 * BYTE3(v109) + 3]
          ^ Cx[8 * BYTE4(v108) + 4]
          ^ Cx[8 * (unsigned __int8)v112]
          ^ Cx[8 * BYTE2(v110) + 2]
          ^ Cx[8 * BYTE1(v111) + 1]
          ^ Cx[8 * HIBYTE(v113) + 7]
          ^ Cx[8 * BYTE6(v114) + 6];
      v71 = Cx[8 * BYTE4(v111) + 4]
          ^ Cx[8 * BYTE6(v109) + 6]
          ^ Cx[8 * HIBYTE(v108) + 7]
          ^ Cx[8 * (unsigned __int8)v115]
          ^ Cx[8 * BYTE5(v110) + 5]
          ^ Cx[8 * BYTE3(v112) + 3]
          ^ Cx[8 * BYTE2(v113) + 2]
          ^ Cx[8 * BYTE1(v114) + 1];
      v14 = Cx[8 * BYTE5(v115) + 5];
      v74 = Cx[8 * HIBYTE(v110) + 7]
          ^ Cx[8 * BYTE1(v108) + 1]
          ^ Cx[8 * (unsigned __int8)v109]
          ^ Cx[8 * BYTE6(v111) + 6]
          ^ Cx[8 * BYTE5(v112) + 5]
          ^ Cx[8 * BYTE4(v113) + 4]
          ^ Cx[8 * BYTE3(v114) + 3]
          ^ Cx[8 * BYTE2(v115) + 2];
      v15 = Cx[8 * BYTE6(v115) + 6];
      v16 = Cx[8 * HIBYTE(v115) + 7];
      v76 = Cx[8 * BYTE1(v109) + 1]
          ^ Cx[8 * BYTE2(v108) + 2]
          ^ Cx[8 * (unsigned __int8)v110]
          ^ Cx[8 * HIBYTE(v111) + 7]
          ^ Cx[8 * BYTE6(v112) + 6]
          ^ Cx[8 * BYTE5(v113) + 5]
          ^ Cx[8 * BYTE4(v114) + 4]
          ^ Cx[8 * BYTE3(v115) + 3];
      v78 = Cx[8 * BYTE2(v109) + 2]
          ^ Cx[8 * BYTE3(v108) + 3]
          ^ Cx[8 * (unsigned __int8)v111]
          ^ Cx[8 * BYTE1(v110) + 1]
          ^ Cx[8 * HIBYTE(v112) + 7]
          ^ Cx[8 * BYTE6(v113) + 6]
          ^ Cx[8 * BYTE5(v114) + 5]
          ^ Cx[8 * BYTE4(v115) + 4];
      v108 = v83;
      v86 = v80 ^ v16;
      v17 = Cx[8 * HIBYTE(v102) + 7] ^ Cx[8 * BYTE6(v103) + 6];
      v109 = v74;
      v110 = v76;
      v111 = v78;
      v112 = v13 ^ v14;
      v113 = v85 ^ v15;
      v18 = v17 ^ Cx[8 * (unsigned __int8)v101];
      v115 = v71;
      v114 = v86;
      v81 = Cx[8 * BYTE1(v107) + 1]
          ^ v18
          ^ Cx[8 * BYTE5(v104) + 5]
          ^ Cx[8 * BYTE4(v105) + 4]
          ^ Cx[8 * BYTE3(v106) + 3]
          ^ Cx[8 * BYTE10(v106) + 2]
          ^ v83;
      v84 = Cx[8 * BYTE9(v106) + 1]
          ^ Cx[8 * BYTE5(v103) + 5]
          ^ Cx[8 * HIBYTE(v101) + 7]
          ^ Cx[8 * BYTE6(v102) + 6]
          ^ Cx[8 * (unsigned __int8)v107]
          ^ Cx[8 * BYTE4(v104) + 4]
          ^ Cx[8 * BYTE3(v105) + 3]
          ^ Cx[8 * BYTE2(v106) + 2]
          ^ v71;
      v75 = Cx[8 * BYTE2(v107) + 2]
          ^ Cx[8 * (unsigned __int8)v102]
          ^ Cx[8 * BYTE1(v101) + 1]
          ^ Cx[8 * HIBYTE(v103) + 7]
          ^ Cx[8 * BYTE6(v104) + 6]
          ^ Cx[8 * BYTE5(v105) + 5]
          ^ Cx[8 * BYTE4(v106) + 4]
          ^ Cx[8 * BYTE11(v106) + 3]
          ^ v74;
      v77 = Cx[8 * BYTE3(v107) + 3]
          ^ Cx[8 * BYTE6(v105) + 6]
          ^ Cx[8 * (unsigned __int8)v103]
          ^ Cx[8 * BYTE2(v101) + 2]
          ^ Cx[8 * BYTE1(v102) + 1]
          ^ Cx[8 * HIBYTE(v104) + 7]
          ^ Cx[8 * BYTE5(v106) + 5]
          ^ Cx[8 * BYTE12(v106) + 4]
          ^ v76;
      v79 = Cx[8 * BYTE4(v107) + 4]
          ^ Cx[8 * HIBYTE(v105) + 7]
          ^ Cx[8 * (unsigned __int8)v104]
          ^ Cx[8 * BYTE3(v101) + 3]
          ^ Cx[8 * BYTE2(v102) + 2]
          ^ Cx[8 * BYTE1(v103) + 1]
          ^ Cx[8 * BYTE6(v106) + 6]
          ^ Cx[8 * BYTE13(v106) + 5]
          ^ v78;
      v82 = Cx[8 * BYTE5(v107) + 5]
          ^ Cx[8 * BYTE2(v103) + 2]
          ^ Cx[8 * (unsigned __int8)v105]
          ^ Cx[8 * BYTE4(v101) + 4]
          ^ Cx[8 * BYTE3(v102) + 3]
          ^ Cx[8 * BYTE1(v104) + 1]
          ^ Cx[8 * BYTE7(v106) + 7]
          ^ Cx[8 * BYTE14(v106) + 6]
          ^ v13
          ^ v14;
      v72 = Cx[8 * BYTE2(v104) + 2]
          ^ Cx[8 * BYTE3(v103) + 3]
          ^ Cx[8 * BYTE5(v101) + 5]
          ^ Cx[8 * BYTE4(v102) + 4]
          ^ Cx[8 * (unsigned __int8)v106]
          ^ Cx[8 * BYTE1(v105) + 1]
          ^ Cx[8 * HIBYTE(v106) + 7]
          ^ Cx[8 * BYTE6(v107) + 6]
          ^ v85
          ^ v15;
      v19 = Cx[8 * HIBYTE(v107) + 7];
      v20 = Cx[8 * BYTE1(v106) + 1];
      v21 = Cx[8 * BYTE2(v105) + 2]
          ^ Cx[8 * BYTE5(v102) + 5]
          ^ Cx[8 * BYTE6(v101) + 6]
          ^ Cx[8 * BYTE8(v106)]
          ^ Cx[8 * BYTE4(v103) + 4]
          ^ Cx[8 * BYTE3(v104) + 3];
      v101 = v81;
      v102 = v75;
      v103 = v77;
      v22 = v21 ^ v20 ^ v19 ^ v86;
      v104 = v79;
      v105 = v82;
      *(_QWORD *)&v106 = v72;
      *((_QWORD *)&v106 + 1) = v22;
      v107 = v84;
    }
    while ( v87 != (_QWORD *)&unk_22B1F0 );

    if ( (v89 & 7) != 0 )
    {
      v23 = v89 >= v100;
      if ( v89 < v100 )
      {
        v23 = a1 >= v89 + 4;
      }

      v24 = v23;
      if ( (v89 & 3) != 0 )
      {
        v25 = 0;
      }
      else
      {
        v25 = v24 & 1;
      }

      if ( v25 )
      {
        v26 = v90;
        v27 = *(_DWORD *)(a1 + 4);
        v28 = HIDWORD(v101);
        v29 = *(_DWORD *)(a1 + 8);
        *(_DWORD *)a1 ^= *((_DWORD *)v90 - 16) ^ v101;
        v30 = v27 ^ v28;
        v31 = v102;
        v32 = *(_DWORD *)(a1 + 12);
        *(_DWORD *)(a1 + 4) = v30 ^ *(_DWORD *)(v89 + 4);
        v33 = v32 ^ HIDWORD(v31);
        v34 = *(_DWORD *)(a1 + 16);
        HIDWORD(v31) = v103;
        v35 = v29 ^ v31 ^ *(_DWORD *)(v89 + 8);
        LODWORD(v31) = *(_DWORD *)(a1 + 20);
        *(_DWORD *)(a1 + 8) = v35;
        v36 = v34 ^ HIDWORD(v31);
        v37 = *(_DWORD *)(a1 + 24);
        HIDWORD(v31) = HIDWORD(v103);
        v38 = v104;
        *(_DWORD *)(a1 + 12) = *(_DWORD *)(v89 + 12) ^ v33;
        HIDWORD(v31) ^= v31;
        v39 = v37 ^ v38;
        v40 = *(_DWORD *)(a1 + 28);
        LODWORD(v31) = HIDWORD(v104);
        v41 = *(_DWORD *)(a1 + 32);
        *(_DWORD *)(a1 + 16) = *(_DWORD *)(v89 + 16) ^ v36;
        v42 = v105;
        *(_DWORD *)(a1 + 20) = HIDWORD(v31) ^ *(_DWORD *)(v89 + 20);
        *(_DWORD *)(a1 + 24) = *(_DWORD *)(v89 + 24) ^ v39;
        *(_DWORD *)(a1 + 28) = *(_DWORD *)(v89 + 28) ^ v31 ^ v40;
        v43 = *(_DWORD *)(a1 + 36);
        LODWORD(v31) = HIDWORD(v105);
        HIDWORD(v31) = *(_DWORD *)(v89 + 32) ^ v42 ^ v41;
        v44 = *(_DWORD *)(a1 + 40);
        *(_DWORD *)(a1 + 32) = HIDWORD(v31);
        v45 = v43 ^ v31;
        LODWORD(v31) = v106;
        v46 = *(_DWORD *)(a1 + 48);
        HIDWORD(v31) = *(_DWORD *)(v89 + 36) ^ v45;
        v47 = *(_DWORD *)(a1 + 44);
        *(_DWORD *)(a1 + 36) = HIDWORD(v31);
        v48 = v44 ^ v31;
        v49 = *(_QWORD *)((char *)&v106 + 4);
        v50 = *(_DWORD *)(a1 + 60);
        *(_DWORD *)(a1 + 40) = v48 ^ *(_DWORD *)(v89 + 40);
        v51 = v46 ^ HIDWORD(v49);
        v52 = *(_DWORD *)(a1 + 52);
        HIDWORD(v49) = HIDWORD(v106);
        v53 = v47 ^ v49 ^ *(_DWORD *)(v89 + 44);
        LODWORD(v49) = *(_DWORD *)(a1 + 56);
        *(_DWORD *)(a1 + 44) = v53;
        result = v52 ^ HIDWORD(v49);
        v55 = HIDWORD(v107);
        HIDWORD(v49) = v107;
        *(_DWORD *)(a1 + 48) = *(_DWORD *)(v89 + 48) ^ v51;
        v56 = v50 ^ v55;
        v57 = v89;
        *(_DWORD *)(a1 + 52) = *(_DWORD *)(v89 + 52) ^ result;
        *(_DWORD *)(a1 + 56) = v49 ^ HIDWORD(v49) ^ *(_DWORD *)(v89 + 56);
        *(_DWORD *)(a1 + 60) = *(_DWORD *)(v89 + 60) ^ v56;
      }
      else
      {
        do
        {
          result = *(unsigned __int8 *)(v89 + v25);
          *(_BYTE *)(a1 + v25) ^= *((_BYTE *)&v101 + v25) ^ (unsigned __int8)result;
          ++v25;
        }
        while ( v25 != 64 );

        v57 = v89;
        v26 = v90;
      }
    }
    else
    {
      *(_QWORD *)a1 = *((_QWORD *)v90 - 8) ^ v99 ^ v81;
      *(_QWORD *)(a1 + 8) = *(_QWORD *)(v89 + 8) ^ v92 ^ v75;
      *(_QWORD *)(a1 + 16) = *(_QWORD *)(v89 + 16) ^ v93 ^ v77;
      *(_QWORD *)(a1 + 24) = *(_QWORD *)(v89 + 24) ^ v94 ^ v79;
      *(_QWORD *)(a1 + 32) = *(_QWORD *)(v89 + 32) ^ v95 ^ v82;
      v57 = v89;
      *(_QWORD *)(a1 + 40) = *(_QWORD *)(v89 + 40) ^ v96 ^ v72;
      *(_QWORD *)(a1 + 48) = *(_QWORD *)(v89 + 48) ^ v97 ^ v22;
      result = v98;
      v26 = v90;
      *(_QWORD *)(a1 + 56) = *(_QWORD *)(v89 + 56) ^ v98 ^ v84;
    }

    v89 = v57 + 64;
    v90 = v26 + 64;
    --a3;
  }
  while ( a3 );

  return result;
}
