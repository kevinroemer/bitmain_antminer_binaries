int __fastcall SEED_set_key(unsigned int *a1, int *a2)
{
  unsigned int v2; // r9
  unsigned int v3; // r6
  unsigned int v4; // r10
  unsigned int v5; // r2
  unsigned int v6; // r4
  unsigned int v7; // r12
  unsigned int v8; // r0
  unsigned int v9; // r8
  unsigned int v10; // r6
  unsigned int v11; // r10
  unsigned int v12; // r4
  unsigned int v13; // r11
  unsigned int v14; // r9
  unsigned int v15; // r2
  unsigned int v16; // r3
  int v17; // r7
  int v18; // r6
  int v19; // r5
  int v20; // r7
  int v21; // r5
  int v22; // r1
  int v23; // r1
  unsigned int v24; // r7
  unsigned int v25; // r6
  int v26; // r5
  unsigned int v27; // r12
  unsigned int v28; // r8
  unsigned int v29; // r11
  int v30; // r1
  unsigned int v31; // r10
  int v32; // r9
  int v33; // r2
  int v34; // r5
  int v35; // r7
  int v36; // r12
  int v37; // r3
  int v38; // r5
  int v39; // r7
  int v40; // r4
  int v41; // r7
  int v42; // r2
  int v43; // r6
  int v44; // r3
  unsigned int v45; // r4
  unsigned int v46; // r7
  unsigned int v47; // r1
  unsigned int v48; // r2
  unsigned int v49; // r3
  unsigned int v50; // r11
  int v51; // r8
  int v52; // r7
  int v53; // r6
  int v54; // r9
  int v55; // r5
  int v56; // r8
  int v57; // r6
  int v58; // r4
  int v59; // r7
  int v60; // r7
  int v61; // r4
  int v62; // r6
  int v63; // r5
  int v64; // r9
  int v65; // r3
  int v66; // r4
  unsigned int v67; // r12
  int v68; // r3
  unsigned int v69; // r6
  unsigned int v70; // r2
  unsigned int v71; // r9
  unsigned int v72; // r4
  unsigned int v73; // r1
  int v74; // r7
  unsigned int v75; // r11
  unsigned int v76; // r4
  unsigned int v77; // r3
  unsigned int v78; // r2
  int v79; // r7
  int v80; // r6
  int v81; // r12
  int v82; // r9
  int v83; // r3
  int v84; // r6
  int v85; // r1
  int v86; // r5
  unsigned int v87; // r12
  int v88; // r6
  int v89; // r7
  unsigned int v90; // r2
  unsigned int v91; // r7
  unsigned int v92; // r3
  unsigned int v93; // r11
  int v94; // r4
  int v95; // r1
  int v96; // r4
  int v97; // r10
  int v98; // r4
  int v99; // r10
  int v100; // r2
  int v101; // r5
  int v102; // r4
  int v103; // r2
  int v104; // r3
  int result; // r0
  int v106; // r1
  int v107; // [sp+0h] [bp-30h]
  int v108; // [sp+4h] [bp-2Ch]
  __int128 v110; // [sp+8h] [bp-28h]
  unsigned int v111; // [sp+10h] [bp-20h]
  unsigned int v112; // [sp+14h] [bp-1Ch]
  unsigned int v113; // [sp+18h] [bp-18h]
  unsigned int v114; // [sp+18h] [bp-18h]
  int v115; // [sp+18h] [bp-18h]
  unsigned int v116; // [sp+1Ch] [bp-14h]
  unsigned int v117; // [sp+1Ch] [bp-14h]
  int v118; // [sp+1Ch] [bp-14h]
  unsigned int v119; // [sp+20h] [bp-10h]
  unsigned int v120; // [sp+20h] [bp-10h]
  int v121; // [sp+20h] [bp-10h]
  int v122; // [sp+20h] [bp-10h]
  int v123; // [sp+20h] [bp-10h]
  unsigned int v124; // [sp+24h] [bp-Ch]
  int v125; // [sp+24h] [bp-Ch]
  int v126; // [sp+24h] [bp-Ch]
  unsigned int v127; // [sp+28h] [bp-8h]
  int v128; // [sp+2Ch] [bp-4h]

  v2 = _byteswap_ulong(a1[2]);
  v3 = _byteswap_ulong(*a1);
  v4 = _byteswap_ulong(a1[1]);
  v5 = v2 - 1013904243;
  v6 = v4 - 1640531527;
  v108 = v3 + v2 + 1640531527;
  v7 = _byteswap_ulong(a1[3]);
  v8 = v108;
  v9 = v3 << 24;
  v10 = (v4 << 24) | (v3 >> 8);
  v11 = v9 | (v4 >> 8);
  v12 = v6 - v7;
  v13 = HIBYTE(v2) | (v7 << 8);
  v14 = HIBYTE(v7) | (v2 << 8);
  DWORD1(v110) = (v10 << 24) | (v11 >> 8);
  v15 = v5 + v10;
  v113 = HIBYTE(v14) | (v13 << 8);
  v111 = HIBYTE(v13) | (v14 << 8);
  v16 = 1013904243 - v7 + v11;
  v119 = v10 + v14;
  LODWORD(v110) = (v11 << 24) | (v10 >> 8);
  v112 = (__int64)v110 >> 8;
  v116 = ((_DWORD)v110 << 24) | (DWORD1(v110) >> 8);
  v17 = SS[BYTE1(v108) + 256];
  v18 = SS[BYTE2(v108) + 512];
  v19 = SS[HIBYTE(v8) + 768] ^ SS[(unsigned __int8)v8] ^ v17;
  v20 = SS[HIBYTE(v12) + 768];
  *a2 = v19 ^ v18;
  v21 = SS[HIBYTE(v15) + 768];
  v22 = SS[HIBYTE(v16) + 768];
  v124 = HIBYTE(v111) | (v113 << 8);
  a2[1] = SS[BYTE2(v12) + 512] ^ SS[BYTE1(v12) + 256] ^ v20 ^ SS[(unsigned __int8)v12];
  v23 = v22 ^ SS[(unsigned __int8)v16];
  a2[2] = v21 ^ SS[(unsigned __int8)v15] ^ SS[BYTE1(v15) + 256] ^ SS[BYTE2(v15) + 512];
  v24 = v11 + 2027808486 - v13;
  v25 = DWORD1(v110) - 478700647 - v113;
  v26 = v110 + v111;
  v27 = v14 + 239350324 + v110;
  v28 = -239350324 - v13 + DWORD1(v110);
  a2[3] = v23 ^ SS[BYTE1(v16) + 256] ^ SS[BYTE2(v16) + 512];
  v29 = v111 + 957401293 + v112;
  LODWORD(v110) = HIBYTE(v113) | (v111 << 8);
  v30 = v26 + 478700647;
  DWORD1(v110) = (v116 << 24) | (v112 >> 8);
  v31 = (v112 << 24) | (v116 >> 8);
  v128 = v110 + v112;
  a2[4] = SS[(unsigned __int8)((unsigned __int16)(v119 + 6426) >> 8) + 256]
        ^ SS[((v119 - 2027808486) >> 24) + 768]
        ^ SS[(unsigned __int8)(v119 + 26)]
        ^ SS[(unsigned __int8)((v119 - 2027808486) >> 16) + 512];
  DWORD2(v110) = HIBYTE(v124) | ((_DWORD)v110 << 8);
  v32 = SS[HIBYTE(v27) + 768];
  v33 = SS[HIBYTE(v28) + 768];
  v34 = SS[((unsigned int)(v26 + 478700647) >> 24) + 768];
  a2[5] = SS[BYTE2(v24) + 512] ^ SS[HIBYTE(v24) + 768] ^ SS[(unsigned __int8)v24] ^ SS[BYTE1(v24) + 256];
  v107 = SS[HIBYTE(v29) + 768];
  v35 = v32 ^ SS[(unsigned __int8)v27] ^ SS[BYTE1(v27) + 256] ^ SS[BYTE2(v27) + 512];
  HIDWORD(v110) = BYTE3(v110) | (v124 << 8);
  v36 = SS[(unsigned __int8)v28];
  v37 = SS[HIBYTE(v25) + 768];
  a2[6] = v35;
  v38 = v34 ^ SS[(unsigned __int8)v30];
  v39 = SS[(unsigned __int8)v25];
  a2[7] = v33 ^ v36 ^ SS[BYTE1(v28) + 256] ^ SS[BYTE2(v28) + 512];
  v40 = v37 ^ v39;
  v120 = (v31 << 24) | (DWORD1(v110) >> 8);
  v41 = SS[BYTE1(v25) + 256];
  v42 = SS[BYTE2(v25) + 512];
  v43 = SS[BYTE2(v29) + 512];
  v44 = v107 ^ SS[(unsigned __int8)v29] ^ SS[BYTE1(v29) + 256];
  a2[8] = v38 ^ SS[BYTE1(v30) + 256] ^ SS[BYTE2(v30) + 512];
  a2[9] = v40 ^ v41 ^ v42;
  v127 = (DWORD1(v110) << 24) | (v31 >> 8);
  v45 = v110 - 465362127 + DWORD1(v110);
  v46 = -957401293 - v113 + v116;
  LODWORD(v110) = *((__int64 *)&v110 + 1) >> 24;
  a2[10] = v44 ^ v43;
  v47 = 465362127 - v124 + v31;
  v48 = v31 + 930724254 - HIDWORD(v110);
  v49 = DWORD1(v110) + DWORD2(v110) - 930724254;
  v50 = HIBYTE(HIDWORD(v110)) | (DWORD2(v110) << 8);
  v51 = SS[((v116 - 1914802585 - v124) >> 24) + 768];
  v114 = (v120 << 24) | (v127 >> 8);
  a2[11] = SS[HIBYTE(v46) + 768] ^ SS[(unsigned __int8)v46] ^ SS[BYTE1(v46) + 256] ^ SS[BYTE2(v46) + 512];
  v52 = SS[HIBYTE(v45) + 768];
  a2[12] = SS[(unsigned __int8)((unsigned int)(v128 + 1914802585) >> 16) + 512]
         ^ SS[((unsigned int)(v128 + 1914802585) >> 24) + 768]
         ^ SS[(unsigned __int8)(v128 - 103)]
         ^ SS[(unsigned __int8)((unsigned __int16)(v128 - 28263) >> 8) + 256];
  v53 = SS[HIBYTE(v47) + 768];
  v54 = v51
      ^ SS[(unsigned __int8)(v116 + 103 - v124)]
      ^ SS[(unsigned __int8)((unsigned __int16)(v116 + 28263 - v124) >> 8) + 256]
      ^ SS[(unsigned __int8)((v116 - 1914802585 - v124) >> 16) + 512];
  v55 = SS[HIBYTE(v49) + 768];
  v56 = SS[HIBYTE(v48) + 768];
  a2[13] = v54;
  v117 = BYTE3(v110) | (v50 << 8);
  v57 = v53 ^ SS[(unsigned __int8)v47];
  v58 = SS[BYTE2(v45) + 512] ^ v52 ^ SS[(unsigned __int8)v45] ^ SS[BYTE1(v45) + 256];
  v59 = SS[(unsigned __int8)(BYTE4(v110) + BYTE8(v110) + 98)];
  a2[14] = v58;
  v60 = v59 ^ v55;
  v61 = SS[BYTE1(v47) + 256] ^ v57;
  v62 = SS[BYTE1(v49) + 256];
  v63 = SS[BYTE2(v49) + 512];
  v64 = SS[(unsigned __int8)(v31 - 98 - BYTE12(v110))];
  v65 = SS[(unsigned __int8)((unsigned __int16)(v31 - 18018 - WORD6(v110)) >> 8) + 256];
  a2[15] = v61 ^ SS[BYTE2(v47) + 512];
  v66 = SS[BYTE2(v48) + 512];
  a2[16] = v63 ^ v60 ^ v62;
  v67 = 1861448508 - HIDWORD(v110) + v127;
  v68 = v56 ^ v64 ^ v65 ^ v66;
  v69 = DWORD2(v110) - 1861448508 + v120;
  v70 = v120 + v50;
  v71 = (v127 << 24) | (v120 >> 8);
  v72 = v50 + 1144140559;
  v73 = v127 - 572070280 - v110;
  v74 = -1144140559 - v110;
  LODWORD(v110) = HIBYTE(v50) | ((_DWORD)v110 << 8);
  v75 = v74 + v114;
  a2[17] = v68;
  DWORD2(v110) = (v114 << 24) | (v71 >> 8);
  v76 = v72 + v71;
  v77 = v70 + 572070280;
  DWORD1(v110) = (v71 << 24) | (v114 >> 8);
  v78 = v71 + v117 - 2006686179;
  a2[18] = SS[HIBYTE(v69) + 768] ^ SS[(unsigned __int8)v69] ^ SS[BYTE1(v69) + 256] ^ SS[BYTE2(v69) + 512];
  v79 = SS[HIBYTE(v73) + 768];
  v80 = SS[HIBYTE(v77) + 768];
  v121 = SS[HIBYTE(v76) + 768];
  v125 = SS[HIBYTE(v75) + 768];
  a2[19] = SS[HIBYTE(v67) + 768] ^ SS[(unsigned __int8)v67] ^ SS[BYTE1(v67) + 256] ^ SS[BYTE2(v67) + 512];
  v81 = SS[HIBYTE(v78) + 768];
  HIDWORD(v110) = BYTE3(v110) | (v117 << 8);
  v82 = HIBYTE(v117) | ((_DWORD)v110 << 8);
  a2[20] = SS[BYTE2(v77) + 512] ^ v80 ^ SS[(unsigned __int8)v77] ^ SS[BYTE1(v77) + 256];
  v122 = SS[(unsigned __int8)v76] ^ v121;
  v83 = SS[(unsigned __int8)v75];
  a2[21] = v79 ^ SS[(unsigned __int8)v73] ^ SS[BYTE1(v73) + 256] ^ SS[BYTE2(v73) + 512];
  v84 = v81 ^ SS[(unsigned __int8)v78];
  a2[22] = v122 ^ SS[BYTE1(v76) + 256] ^ SS[BYTE2(v76) + 512];
  v85 = SS[BYTE2(v75) + 512] ^ v125 ^ v83 ^ SS[BYTE1(v75) + 256];
  v86 = SS[BYTE2(v78) + 512];
  v87 = v114 + 2006686179 - v110;
  v88 = v84 ^ SS[BYTE1(v78) + 256];
  v89 = -281594938 - v110;
  v90 = v117 + 281594938 + DWORD2(v110);
  LODWORD(v110) = ((DWORD1(v110) << 24) | (DWORD2(v110) >> 8)) + HIDWORD(v110) + 1126379749;
  v91 = v89 + DWORD1(v110);
  v92 = DWORD1(v110) - 563189875 - v82;
  v93 = DWORD2(v110) + HIDWORD(v110) + 563189875;
  v94 = SS[HIBYTE(v90) + 768];
  DWORD2(v110) = (*(__int64 *)((char *)&v110 + 4) >> 8) + -1126379749 - v82;
  a2[24] = v88 ^ v86;
  DWORD1(v110) = v94;
  a2[23] = v85;
  v123 = SS[HIBYTE(v91) + 768];
  HIDWORD(v110) = SS[BYTE3(v110) + 768];
  v115 = SS[HIBYTE(v92) + 768];
  v95 = SS[HIBYTE(v93) + 768];
  v96 = SS[HIBYTE(DWORD2(v110)) + 768];
  v97 = SS[(unsigned __int8)v90];
  a2[25] = SS[HIBYTE(v87) + 768] ^ SS[(unsigned __int8)v87] ^ SS[BYTE1(v87) + 256] ^ SS[BYTE2(v87) + 512];
  v118 = v96;
  v98 = DWORD1(v110) ^ v97;
  v99 = v123 ^ SS[(unsigned __int8)v91];
  v100 = SS[BYTE2(v90) + 512] ^ v98 ^ SS[BYTE1(v90) + 256];
  v101 = SS[(unsigned __int8)v92];
  v102 = SS[(unsigned __int8)v110];
  v126 = v95 ^ SS[(unsigned __int8)v93];
  a2[26] = v100;
  v103 = v115 ^ v101 ^ SS[BYTE1(v92) + 256] ^ SS[BYTE2(v92) + 512];
  v104 = HIDWORD(v110) ^ v102 ^ SS[BYTE1(v110) + 256] ^ SS[BYTE2(v110) + 512];
  result = SS[BYTE10(v110) + 512] ^ v118 ^ SS[BYTE8(v110)] ^ SS[BYTE9(v110) + 256];
  v106 = SS[BYTE1(v93) + 256] ^ v126 ^ SS[BYTE2(v93) + 512];
  a2[27] = v99 ^ SS[BYTE1(v91) + 256] ^ SS[BYTE2(v91) + 512];
  a2[28] = v106;
  a2[29] = v103;
  a2[30] = v104;
  a2[31] = result;
  return result;
}
