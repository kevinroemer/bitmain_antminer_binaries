int __fastcall hash_step(int *a1, int a2, unsigned int a3)
{
  int v5; // r0
  int v6; // r6
  int v7; // r7
  int v8; // r4
  int v9; // r3
  int v10; // r12
  int v11; // r2
  int v12; // r1
  int v13; // lr
  int v14; // r2
  int v15; // r1
  int v16; // r3
  int v17; // r6
  int v18; // r7
  int v19; // r2
  int v20; // r1
  unsigned int v21; // r1
  unsigned int v22; // r2
  unsigned int v23; // r3
  unsigned int v24; // r1
  unsigned int v25; // r0
  int v26; // r1
  unsigned int v27; // r2
  int v28; // r3
  int v29; // r1
  unsigned int v30; // r3
  int v31; // r7
  unsigned int v32; // r3
  unsigned int v33; // r7
  int v34; // r7
  int v35; // r6
  unsigned int v36; // r7
  int v37; // r3
  unsigned int v38; // r6
  int v39; // r3
  unsigned int v40; // r7
  int v41; // r3
  unsigned int v42; // r6
  int v43; // r3
  unsigned int v44; // r7
  int v45; // r3
  unsigned int v46; // r6
  int v47; // r3
  unsigned int v48; // r7
  int v49; // r3
  unsigned int v50; // r6
  int v51; // r3
  unsigned int v52; // r7
  int v53; // r3
  unsigned int v54; // r6
  int v55; // r3
  unsigned int v56; // r7
  __int16 v57; // r3
  int v58; // r3
  __int16 v59; // r6
  int v60; // r3
  int v61; // r7
  int v62; // r6
  unsigned int v63; // r3
  unsigned int v64; // r8
  int v65; // r1
  int v66; // r2
  int v67; // r3
  int v68; // r1
  int v69; // r2
  int v70; // r3
  int i; // r3
  int v74; // [sp+28h] [bp-ACh]
  unsigned int v75; // [sp+28h] [bp-ACh]
  unsigned int v76; // [sp+28h] [bp-ACh]
  unsigned int v77; // [sp+28h] [bp-ACh]
  unsigned int v78; // [sp+28h] [bp-ACh]
  unsigned int v79; // [sp+28h] [bp-ACh]
  unsigned int v80; // [sp+28h] [bp-ACh]
  unsigned int v81; // [sp+28h] [bp-ACh]
  int v82; // [sp+2Ch] [bp-A8h]
  int v83; // [sp+2Ch] [bp-A8h]
  unsigned int v84; // [sp+2Ch] [bp-A8h]
  int v85; // [sp+2Ch] [bp-A8h]
  int v86; // [sp+2Ch] [bp-A8h]
  unsigned int v87; // [sp+2Ch] [bp-A8h]
  int v88; // [sp+2Ch] [bp-A8h]
  int v89; // [sp+2Ch] [bp-A8h]
  int v90; // [sp+30h] [bp-A4h] BYREF
  int v91; // [sp+34h] [bp-A0h]
  _DWORD v92[2]; // [sp+38h] [bp-9Ch] BYREF
  _DWORD v93[2]; // [sp+40h] [bp-94h] BYREF
  int v94; // [sp+48h] [bp-8Ch] BYREF
  int v95; // [sp+4Ch] [bp-88h]
  unsigned int v96; // [sp+50h] [bp-84h] BYREF
  unsigned int v97; // [sp+54h] [bp-80h]
  unsigned int v98; // [sp+58h] [bp-7Ch] BYREF
  unsigned int v99; // [sp+5Ch] [bp-78h]
  unsigned int v100; // [sp+60h] [bp-74h]
  unsigned int v101; // [sp+64h] [bp-70h]
  int v102; // [sp+68h] [bp-6Ch]
  int v103; // [sp+6Ch] [bp-68h]
  int v104; // [sp+70h] [bp-64h]
  int v105; // [sp+74h] [bp-60h]
  int v106; // [sp+78h] [bp-5Ch]
  int v107; // [sp+7Ch] [bp-58h]
  int v108; // [sp+80h] [bp-54h]
  int v109; // [sp+84h] [bp-50h]
  int v110; // [sp+88h] [bp-4Ch]
  int v111; // [sp+8Ch] [bp-48h]
  unsigned int dest; // [sp+90h] [bp-44h] BYREF
  int v113; // [sp+94h] [bp-40h]
  unsigned int src; // [sp+98h] [bp-3Ch] BYREF
  int v115; // [sp+9Ch] [bp-38h]
  unsigned int v116; // [sp+A0h] [bp-34h]
  int v117; // [sp+A4h] [bp-30h]
  int v118; // [sp+A8h] [bp-2Ch]
  int v119; // [sp+ACh] [bp-28h]
  unsigned __int8 v120; // [sp+B0h] [bp-24h] BYREF
  char v121; // [sp+B1h] [bp-23h]
  char v122; // [sp+B2h] [bp-22h]
  char v123; // [sp+B3h] [bp-21h]
  char v124; // [sp+B4h] [bp-20h]
  char v125; // [sp+B5h] [bp-1Fh]
  char v126; // [sp+B6h] [bp-1Eh]
  char v127; // [sp+B7h] [bp-1Dh]
  char v128; // [sp+B8h] [bp-1Ch]
  char v129; // [sp+B9h] [bp-1Bh]
  char v130; // [sp+BAh] [bp-1Ah]
  char v131; // [sp+BBh] [bp-19h]
  char v132; // [sp+BCh] [bp-18h]
  char v133; // [sp+BDh] [bp-17h]
  char v134; // [sp+BEh] [bp-16h]
  char v135; // [sp+BFh] [bp-15h]
  char v136; // [sp+C0h] [bp-14h]
  char v137; // [sp+C1h] [bp-13h]
  char v138; // [sp+C2h] [bp-12h]
  char v139; // [sp+C3h] [bp-11h]
  char v140; // [sp+C4h] [bp-10h]
  char v141; // [sp+C5h] [bp-Fh]
  char v142; // [sp+C6h] [bp-Eh]
  char v143; // [sp+C7h] [bp-Dh]
  char v144; // [sp+C8h] [bp-Ch]
  char v145; // [sp+C9h] [bp-Bh]
  char v146; // [sp+CAh] [bp-Ah]
  char v147; // [sp+CBh] [bp-9h]
  char v148; // [sp+CCh] [bp-8h]
  char v149; // [sp+CDh] [bp-7h]
  char v150; // [sp+CEh] [bp-6h]
  char v151; // [sp+CFh] [bp-5h]

  if ( (a3 | a2) << 30 )
  {
    for ( i = 0; i != 32; ++i )
    {
      *((_BYTE *)&v104 + i) = *(_BYTE *)(a2 + i) ^ *(_BYTE *)(a3 + i);
    }
  }
  else
  {
    v5 = *(_DWORD *)(a3 + 4) ^ *(_DWORD *)(a2 + 4);
    v6 = *(_DWORD *)a3 ^ *(_DWORD *)a2;
    v7 = *(_DWORD *)(a2 + 20);
    v8 = *(_DWORD *)(a3 + 12) ^ *(_DWORD *)(a2 + 12);
    v9 = *(_DWORD *)(a3 + 16);
    v10 = *(_DWORD *)(a3 + 8) ^ *(_DWORD *)(a2 + 8);
    v11 = *(_DWORD *)(a3 + 20);
    v12 = *(_DWORD *)(a2 + 16);
    v104 = v6;
    v13 = v11 ^ v7;
    v14 = *(_DWORD *)(a3 + 24);
    v15 = v12 ^ v9;
    v16 = *(_DWORD *)(a2 + 24);
    v17 = *(_DWORD *)(a3 + 28);
    v105 = v5;
    v18 = v14 ^ v16;
    v19 = *(_DWORD *)(a2 + 28);
    v106 = v10;
    v107 = v8;
    v108 = v15;
    v109 = v13;
    v110 = v18;
    v111 = v17 ^ v19;
  }

  v132 = HIBYTE(v104);
  v120 = v104;
  v136 = v105;
  v128 = BYTE2(v104);
  v124 = BYTE1(v104);
  v144 = BYTE2(v105);
  v140 = BYTE1(v105);
  v148 = HIBYTE(v105);
  v133 = HIBYTE(v106);
  v121 = v106;
  v145 = BYTE2(v107);
  v125 = BYTE1(v106);
  v149 = HIBYTE(v107);
  v137 = v107;
  v122 = v108;
  v129 = BYTE2(v106);
  v126 = BYTE1(v108);
  v134 = HIBYTE(v108);
  v130 = BYTE2(v108);
  v142 = BYTE1(v109);
  v138 = v109;
  v141 = BYTE1(v107);
  v150 = HIBYTE(v109);
  v146 = BYTE2(v109);
  v127 = BYTE1(v110);
  v123 = v110;
  v135 = HIBYTE(v110);
  v131 = BYTE2(v110);
  v139 = v111;
  v147 = BYTE2(v111);
  v143 = BYTE1(v111);
  v151 = HIBYTE(v111);
  gost_enc_with_key(a1, &v120, (unsigned __int8 *)a2, &v90);
  v20 = *(_DWORD *)(a2 + 4);
  dest = *(_DWORD *)a2;
  v113 = v20;
  v21 = *(_DWORD *)(a2 + 12);
  v22 = *(_DWORD *)(a2 + 16);
  v23 = *(_DWORD *)(a2 + 20);
  v96 = *(_DWORD *)(a2 + 8);
  v97 = v21;
  v98 = v22;
  v99 = v23;
  v24 = *(_DWORD *)(a2 + 28);
  v100 = *(_DWORD *)(a2 + 24);
  v101 = v24;
  v74 = *(_DWORD *)a3;
  v82 = *(_DWORD *)(a3 + 4);
  v25 = *(_DWORD *)(a3 + 8);
  v102 = v96 ^ dest;
  v103 = v113 ^ v97;
  v26 = *(_DWORD *)(a3 + 12);
  v27 = *(_DWORD *)(a3 + 16);
  v28 = *(_DWORD *)(a3 + 20);
  dest = v25;
  v113 = v26;
  src = v27;
  v115 = v28;
  v29 = *(_DWORD *)(a3 + 28);
  v116 = *(_DWORD *)(a3 + 24);
  v117 = v29;
  v118 = v25 ^ v74;
  v119 = v113 ^ v82;
  v75 = v25;
  v83 = v113;
  memmove(&dest, &src, 24u);
  v119 = v113 ^ v83;
  v118 = dest ^ v75;
  v104 = dest ^ v96;
  v128 = (dest ^ v96) >> 16;
  v120 = dest ^ v96;
  v132 = (dest ^ v96) >> 24;
  v105 = v113 ^ v97;
  v136 = v113 ^ v97;
  v110 = dest ^ v75 ^ v102;
  v124 = (unsigned __int16)(dest ^ v96) >> 8;
  v111 = v113 ^ v83 ^ v103;
  v140 = (unsigned __int16)(v113 ^ v97) >> 8;
  v144 = (v113 ^ v97) >> 16;
  v106 = src ^ v98;
  v123 = dest ^ v75 ^ v102;
  v151 = HIBYTE(v111);
  v148 = (v113 ^ v97) >> 24;
  v131 = BYTE2(v110);
  v143 = (unsigned __int16)(v113 ^ v83 ^ v103) >> 8;
  v139 = v113 ^ v83 ^ v103;
  v133 = (src ^ v98) >> 24;
  v147 = BYTE2(v111);
  v134 = (v116 ^ v100) >> 24;
  v107 = v115 ^ v99;
  v109 = v117 ^ v101;
  v121 = src ^ v98;
  v137 = v115 ^ v99;
  v138 = v117 ^ v101;
  v135 = HIBYTE(v110);
  v127 = (unsigned __int16)(dest ^ v75 ^ v102) >> 8;
  v149 = (v115 ^ v99) >> 24;
  v150 = (v117 ^ v101) >> 24;
  v125 = (unsigned __int16)(src ^ v98) >> 8;
  v141 = (unsigned __int16)(v115 ^ v99) >> 8;
  v126 = (unsigned __int16)(v116 ^ v100) >> 8;
  v142 = (unsigned __int16)(v117 ^ v101) >> 8;
  v108 = v116 ^ v100;
  v122 = v116 ^ v100;
  v129 = (src ^ v98) >> 16;
  v145 = (v115 ^ v99) >> 16;
  v130 = (v116 ^ v100) >> 16;
  v146 = (v117 ^ v101) >> 16;
  gost_enc_with_key(a1, &v120, (unsigned __int8 *)(a2 + 8), v92);
  v76 = v96;
  v84 = v97;
  memmove(&v96, &v98, 24u);
  BYTE2(v103) = (v84 ^ v97) >> 16;
  v102 = v76 ^ v96;
  LOWORD(v103) = ~(v84 ^ v97);
  HIBYTE(v103) = ~((v84 ^ v97) >> 24);
  HIBYTE(v101) = ~HIBYTE(v101);
  LOBYTE(v102) = ~(v76 ^ v96);
  LOBYTE(v101) = ~(_BYTE)v101;
  BYTE2(v99) = ~BYTE2(v99);
  BYTE1(v97) = ~BYTE1(v97);
  *(_WORD *)((char *)&v100 + 1) = ~*(_WORD *)((char *)&v100 + 1);
  LOBYTE(v99) = ~(_BYTE)v99;
  BYTE2(v98) = ~BYTE2(v98);
  LOBYTE(v98) = ~(_BYTE)v98;
  HIBYTE(v97) = ~HIBYTE(v97);
  HIBYTE(v96) = ~HIBYTE(v96);
  BYTE1(v96) = ~BYTE1(v96);
  v77 = dest;
  v85 = v113;
  memmove(&dest, &src, 24u);
  v30 = v77;
  v31 = v85;
  v78 = dest;
  v86 = v113;
  v118 = dest ^ v30;
  v119 = v31 ^ v113;
  memmove(&dest, &src, 24u);
  v118 = v78 ^ dest;
  v104 = v96 ^ dest;
  v120 = v96 ^ dest;
  v132 = (v96 ^ dest) >> 24;
  v128 = (v96 ^ dest) >> 16;
  v105 = v113 ^ v97;
  v136 = v113 ^ v97;
  v144 = (v113 ^ v97) >> 16;
  v110 = v102 ^ v78 ^ dest;
  v124 = (unsigned __int16)(v96 ^ dest) >> 8;
  v119 = v113 ^ v86;
  v111 = v113 ^ v86 ^ v103;
  v140 = (unsigned __int16)(v113 ^ v97) >> 8;
  v106 = v98 ^ src;
  v123 = v102 ^ v78 ^ dest;
  v151 = HIBYTE(v111);
  v139 = v113 ^ v86 ^ v103;
  v131 = BYTE2(v110);
  v109 = v117 ^ v101;
  v147 = BYTE2(v111);
  v148 = (v113 ^ v97) >> 24;
  v121 = v98 ^ src;
  v138 = v117 ^ v101;
  v150 = (v117 ^ v101) >> 24;
  v107 = v115 ^ v99;
  v108 = v100 ^ v116;
  v137 = v115 ^ v99;
  v122 = v100 ^ v116;
  v135 = HIBYTE(v110);
  v127 = (unsigned __int16)(v102 ^ v78 ^ dest) >> 8;
  v143 = (unsigned __int16)(v113 ^ v86 ^ v103) >> 8;
  v133 = (v98 ^ src) >> 24;
  v149 = (v115 ^ v99) >> 24;
  v134 = (v100 ^ v116) >> 24;
  v129 = (v98 ^ src) >> 16;
  v126 = (unsigned __int16)(v100 ^ v116) >> 8;
  v130 = (v100 ^ v116) >> 16;
  v125 = (unsigned __int16)(v98 ^ src) >> 8;
  v141 = (unsigned __int16)(v115 ^ v99) >> 8;
  v145 = (v115 ^ v99) >> 16;
  v142 = (unsigned __int16)(v117 ^ v101) >> 8;
  v146 = (v117 ^ v101) >> 16;
  gost_enc_with_key(a1, &v120, (unsigned __int8 *)(a2 + 16), v93);
  v79 = v96;
  v87 = v97;
  memmove(&v96, &v98, 24u);
  v32 = v79;
  v33 = v87;
  v80 = dest;
  v88 = v113;
  v102 = v96 ^ v32;
  v103 = v33 ^ v97;
  memmove(&dest, &src, 24u);
  v34 = v88;
  v35 = dest ^ v80;
  v81 = dest;
  v89 = v113;
  v118 = v35;
  v119 = v34 ^ v113;
  memmove(&dest, &src, 24u);
  v119 = v113 ^ v89;
  v118 = dest ^ v81;
  v104 = dest ^ v96;
  v120 = dest ^ v96;
  v110 = dest ^ v81 ^ v102;
  v132 = (dest ^ v96) >> 24;
  v124 = (unsigned __int16)(dest ^ v96) >> 8;
  v140 = (unsigned __int16)(v113 ^ v97) >> 8;
  v111 = v113 ^ v89 ^ v103;
  v128 = (dest ^ v96) >> 16;
  v109 = v117 ^ v101;
  v148 = (v113 ^ v97) >> 24;
  v123 = dest ^ v81 ^ v102;
  v139 = v113 ^ v89 ^ v103;
  v138 = v117 ^ v101;
  v135 = HIBYTE(v110);
  v105 = v113 ^ v97;
  v136 = v113 ^ v97;
  v144 = (v113 ^ v97) >> 16;
  v106 = src ^ v98;
  v107 = v115 ^ v99;
  v108 = v116 ^ v100;
  v121 = src ^ v98;
  v137 = v115 ^ v99;
  v122 = v116 ^ v100;
  v151 = HIBYTE(v111);
  v127 = (unsigned __int16)(dest ^ v81 ^ v102) >> 8;
  v131 = BYTE2(v110);
  v143 = (unsigned __int16)(v113 ^ v89 ^ v103) >> 8;
  v133 = (src ^ v98) >> 24;
  v129 = (src ^ v98) >> 16;
  v149 = (v115 ^ v99) >> 24;
  v147 = BYTE2(v111);
  v134 = (v116 ^ v100) >> 24;
  v141 = (unsigned __int16)(v115 ^ v99) >> 8;
  v145 = (v115 ^ v99) >> 16;
  v150 = (v117 ^ v101) >> 24;
  v126 = (unsigned __int16)(v116 ^ v100) >> 8;
  v130 = (v116 ^ v100) >> 16;
  v125 = (unsigned __int16)(src ^ v98) >> 8;
  v142 = (unsigned __int16)(v117 ^ v101) >> 8;
  v146 = (v117 ^ v101) >> 16;
  gost_enc_with_key(a1, &v120, (unsigned __int8 *)(a2 + 24), &v94);
  v36 = (unsigned __int8)v94 ^ BYTE2(v91) ^ (unsigned __int8)v90 ^ BYTE2(v90) ^ (unsigned __int8)v91 ^ BYTE2(v95)
      | ((HIBYTE(v91) ^ BYTE1(v94) ^ BYTE1(v91) ^ HIBYTE(v90) ^ BYTE1(v90) ^ HIBYTE(v95)) << 8);
  memmove(&v90, (char *)&v90 + 2, 30u);
  v37 = (unsigned __int8)v36;
  v36 >>= 8;
  BYTE2(v95) = v37;
  HIBYTE(v95) = v36;
  v38 = v37 ^ BYTE2(v91) ^ (unsigned __int8)v94 ^ (unsigned __int8)v91 ^ BYTE2(v90) ^ (unsigned __int8)v90
      | ((v36 ^ HIBYTE(v91) ^ BYTE1(v94) ^ BYTE1(v91) ^ HIBYTE(v90) ^ BYTE1(v90)) << 8);
  memmove(&v90, (char *)&v90 + 2, 30u);
  v39 = (unsigned __int8)v38;
  v38 >>= 8;
  BYTE2(v95) = v39;
  HIBYTE(v95) = v38;
  v40 = v39 ^ (unsigned __int8)v90 ^ (unsigned __int8)v94 ^ BYTE2(v90) ^ (unsigned __int8)v91 ^ BYTE2(v91)
      | ((v38 ^ BYTE1(v94) ^ HIBYTE(v91) ^ BYTE1(v90) ^ HIBYTE(v90) ^ BYTE1(v91)) << 8);
  memmove(&v90, (char *)&v90 + 2, 30u);
  v41 = (unsigned __int8)v40;
  v40 >>= 8;
  BYTE2(v95) = v41;
  HIBYTE(v95) = v40;
  v42 = v41 ^ BYTE2(v90) ^ (unsigned __int8)v90 ^ (unsigned __int8)v91 ^ BYTE2(v91) ^ (unsigned __int8)v94
      | ((v40 ^ HIBYTE(v90) ^ BYTE1(v90) ^ BYTE1(v91) ^ HIBYTE(v91) ^ BYTE1(v94)) << 8);
  memmove(&v90, (char *)&v90 + 2, 30u);
  v43 = (unsigned __int8)v42;
  v42 >>= 8;
  BYTE2(v95) = v43;
  HIBYTE(v95) = v42;
  v44 = v43 ^ BYTE2(v90) ^ (unsigned __int8)v90 ^ (unsigned __int8)v91 ^ BYTE2(v91) ^ (unsigned __int8)v94
      | ((v42 ^ HIBYTE(v90) ^ BYTE1(v90) ^ BYTE1(v91) ^ HIBYTE(v91) ^ BYTE1(v94)) << 8);
  memmove(&v90, (char *)&v90 + 2, 30u);
  v45 = (unsigned __int8)v44;
  v44 >>= 8;
  BYTE2(v95) = v45;
  HIBYTE(v95) = v44;
  v46 = v45 ^ BYTE2(v90) ^ (unsigned __int8)v90 ^ (unsigned __int8)v91 ^ BYTE2(v91) ^ (unsigned __int8)v94
      | ((v44 ^ HIBYTE(v90) ^ BYTE1(v90) ^ BYTE1(v91) ^ HIBYTE(v91) ^ BYTE1(v94)) << 8);
  memmove(&v90, (char *)&v90 + 2, 30u);
  v47 = (unsigned __int8)v46;
  v46 >>= 8;
  BYTE2(v95) = v47;
  HIBYTE(v95) = v46;
  v48 = v47 ^ BYTE2(v90) ^ (unsigned __int8)v90 ^ (unsigned __int8)v91 ^ BYTE2(v91) ^ (unsigned __int8)v94
      | ((v46 ^ HIBYTE(v90) ^ BYTE1(v90) ^ BYTE1(v91) ^ HIBYTE(v91) ^ BYTE1(v94)) << 8);
  memmove(&v90, (char *)&v90 + 2, 30u);
  v49 = (unsigned __int8)v48;
  v48 >>= 8;
  BYTE2(v95) = v49;
  HIBYTE(v95) = v48;
  v50 = v49 ^ BYTE2(v90) ^ (unsigned __int8)v90 ^ (unsigned __int8)v91 ^ BYTE2(v91) ^ (unsigned __int8)v94
      | ((v48 ^ HIBYTE(v90) ^ BYTE1(v90) ^ BYTE1(v91) ^ HIBYTE(v91) ^ BYTE1(v94)) << 8);
  memmove(&v90, (char *)&v90 + 2, 30u);
  v51 = (unsigned __int8)v50;
  v50 >>= 8;
  BYTE2(v95) = v51;
  HIBYTE(v95) = v50;
  v52 = v51 ^ BYTE2(v90) ^ (unsigned __int8)v90 ^ (unsigned __int8)v91 ^ (unsigned __int8)v94 ^ BYTE2(v91)
      | ((v50 ^ HIBYTE(v91) ^ BYTE1(v94) ^ BYTE1(v91) ^ HIBYTE(v90) ^ BYTE1(v90)) << 8);
  memmove(&v90, (char *)&v90 + 2, 30u);
  v53 = (unsigned __int8)v52;
  v52 >>= 8;
  BYTE2(v95) = v53;
  HIBYTE(v95) = v52;
  v54 = v53 ^ (unsigned __int8)v94 ^ (unsigned __int8)v91 ^ BYTE2(v91) ^ BYTE2(v90) ^ (unsigned __int8)v90
      | ((v52 ^ HIBYTE(v91) ^ BYTE1(v91) ^ BYTE1(v94) ^ HIBYTE(v90) ^ BYTE1(v90)) << 8);
  memmove(&v90, (char *)&v90 + 2, 30u);
  v55 = (unsigned __int8)v54;
  v54 >>= 8;
  BYTE2(v95) = v55;
  HIBYTE(v95) = v54;
  v56 = v55 ^ BYTE2(v90) ^ (unsigned __int8)v90 ^ (unsigned __int8)v91 ^ BYTE2(v91) ^ (unsigned __int8)v94
      | ((v54 ^ HIBYTE(v90) ^ BYTE1(v90) ^ BYTE1(v91) ^ HIBYTE(v91) ^ BYTE1(v94)) << 8);
  memmove(&v90, (char *)&v90 + 2, 30u);
  v57 = (unsigned __int8)v56;
  v56 >>= 8;
  BYTE2(v95) = v57;
  HIBYTE(v95) = v56;
  LOWORD(v54) = v57 ^ BYTE2(v90) ^ (unsigned __int8)v90 ^ (unsigned __int8)v91 ^ BYTE2(v91) ^ (unsigned __int8)v94
              | (((unsigned __int16)v56
                ^ HIBYTE(v90)
                ^ (unsigned __int16)BYTE1(v90)
                ^ BYTE1(v91)
                ^ HIBYTE(v91)
                ^ BYTE1(v94)) << 8);
  memmove(&v90, (char *)&v90 + 2, 30u);
  v58 = 0;
  HIWORD(v95) = v54;
  do
  {
    *((_BYTE *)&v90 + v58) ^= *(_BYTE *)(a3 + v58);
    ++v58;
  }
  while ( v58 != 32 );

  v59 = (unsigned __int8)v90 ^ BYTE2(v90) ^ (unsigned __int8)v91 ^ BYTE2(v91) ^ (unsigned __int8)v94 ^ BYTE2(v95)
      | ((HIBYTE(v90) ^ (unsigned __int16)BYTE1(v90) ^ BYTE1(v91) ^ HIBYTE(v91) ^ BYTE1(v94) ^ HIBYTE(v95)) << 8);
  memmove(&v90, (char *)&v90 + 2, 30u);
  v60 = 0;
  HIWORD(v95) = v59;
  do
  {
    *((_BYTE *)&v90 + v60) ^= *(_BYTE *)(a2 + v60);
    ++v60;
  }
  while ( v60 != 32 );

  v61 = BYTE2(v95);
  v62 = 61;
  v63 = HIBYTE(v95);
  do
  {
    v64 = v61 ^ BYTE2(v90) ^ (unsigned __int8)v90 ^ (unsigned __int8)v91 ^ BYTE2(v91) ^ (unsigned __int8)v94
        | ((v63 ^ HIBYTE(v90) ^ BYTE1(v90) ^ BYTE1(v91) ^ HIBYTE(v91) ^ BYTE1(v94)) << 8);
    memmove(&v90, (char *)&v90 + 2, 30u);
    v61 = (unsigned __int8)v64;
    v63 = v64 >> 8;
    --v62;
    HIWORD(v95) = v64;
  }
  while ( v62 );

  v65 = v91;
  v66 = v92[0];
  v67 = v92[1];
  *(_DWORD *)a2 = v90;
  *(_DWORD *)(a2 + 4) = v65;
  *(_DWORD *)(a2 + 8) = v66;
  *(_DWORD *)(a2 + 12) = v67;
  v68 = v93[1];
  v69 = v94;
  v70 = v95;
  *(_DWORD *)(a2 + 16) = v93[0];
  *(_DWORD *)(a2 + 20) = v68;
  *(_DWORD *)(a2 + 24) = v69;
  *(_DWORD *)(a2 + 28) = v70;
  return 1;
}
