// crypto/internal/nistec.(*P224Point).ScalarMult
retval_15E940 __gostk crypto_internal_nistec__ptr_P224Point_ScalarMult(
        crypto_internal_nistec_P224Point *p,
        crypto_internal_nistec_P224Point *q,
        _slice_uint8 scalar)
{
  int v3; // r10
  int v4; // r1
  int v5; // r0
  int v6; // r0
  int v7; // r0
  int v8; // r3
  int v9; // r0
  int v10; // r0
  int v11; // r3
  int v12; // r0
  int v13; // r3
  int v14; // r0
  int v15; // r3
  int v16; // r0
  int v17; // r3
  int v18; // r0
  int v19; // r3
  int v20; // r0
  int v21; // r3
  int v22; // r0
  int v23; // r3
  int v24; // r0
  int v25; // r3
  int v26; // r0
  int v27; // r3
  int v28; // r0
  int v29; // r3
  int v30; // r0
  int v31; // r3
  int v32; // r0
  int v33; // r3
  int v34; // r0
  int v35; // r3
  int v36; // r0
  int v37; // r0
  _ptr_crypto_internal_nistec_P224Point v38; // r4
  int v39; // r0
  int v40; // r0
  int j; // r0
  int v42; // r0
  int v43; // r3
  int v44; // r0
  int v45; // r3
  _ptr_crypto_internal_nistec_fiat_P224Element x; // r2
  int v47; // r0
  int v48; // r3
  int v49; // r0
  int v50; // r3
  crypto_internal_nistec_P224Point *v51; // r3
  signed __int32 v52; // r0
  uint8 v53; // r4
  signed __int32 v54; // [sp+18h] [bp-7ACh]
  int i; // [sp+1Ch] [bp-7A8h]
  char v56; // [sp+20h] [bp-7A4h] BYREF
  _BYTE v57[4]; // [sp+40h] [bp-784h] BYREF
  int v58; // [sp+44h] [bp-780h]
  int v59; // [sp+48h] [bp-77Ch]
  int v60; // [sp+4Ch] [bp-778h]
  char v61; // [sp+60h] [bp-764h] BYREF
  char v62; // [sp+80h] [bp-744h] BYREF
  _BYTE v63[4]; // [sp+A0h] [bp-724h] BYREF
  int v64; // [sp+A4h] [bp-720h]
  int v65; // [sp+A8h] [bp-71Ch]
  int v66; // [sp+ACh] [bp-718h]
  _BYTE v67[32]; // [sp+C0h] [bp-704h] BYREF
  char v68; // [sp+E0h] [bp-6E4h] BYREF
  _BYTE v69[4]; // [sp+100h] [bp-6C4h] BYREF
  int v70; // [sp+104h] [bp-6C0h]
  int v71; // [sp+108h] [bp-6BCh]
  int v72; // [sp+10Ch] [bp-6B8h]
  char v73; // [sp+120h] [bp-6A4h] BYREF
  char v74; // [sp+140h] [bp-684h] BYREF
  _BYTE v75[4]; // [sp+160h] [bp-664h] BYREF
  int v76; // [sp+164h] [bp-660h]
  int v77; // [sp+168h] [bp-65Ch]
  int v78; // [sp+16Ch] [bp-658h]
  char v79; // [sp+180h] [bp-644h] BYREF
  char v80; // [sp+1A0h] [bp-624h] BYREF
  _BYTE v81[4]; // [sp+1C0h] [bp-604h] BYREF
  int v82; // [sp+1C4h] [bp-600h]
  int v83; // [sp+1C8h] [bp-5FCh]
  int v84; // [sp+1CCh] [bp-5F8h]
  char v85; // [sp+1E0h] [bp-5E4h] BYREF
  char v86; // [sp+200h] [bp-5C4h] BYREF
  _BYTE v87[4]; // [sp+220h] [bp-5A4h] BYREF
  int v88; // [sp+224h] [bp-5A0h]
  int v89; // [sp+228h] [bp-59Ch]
  int v90; // [sp+22Ch] [bp-598h]
  char v91; // [sp+240h] [bp-584h] BYREF
  char v92; // [sp+260h] [bp-564h] BYREF
  _BYTE v93[4]; // [sp+280h] [bp-544h] BYREF
  int v94; // [sp+284h] [bp-540h]
  int v95; // [sp+288h] [bp-53Ch]
  int v96; // [sp+28Ch] [bp-538h]
  char v97; // [sp+2A0h] [bp-524h] BYREF
  char v98; // [sp+2C0h] [bp-504h] BYREF
  _BYTE v99[4]; // [sp+2E0h] [bp-4E4h] BYREF
  int v100; // [sp+2E4h] [bp-4E0h]
  int v101; // [sp+2E8h] [bp-4DCh]
  int v102; // [sp+2ECh] [bp-4D8h]
  char v103; // [sp+300h] [bp-4C4h] BYREF
  char v104; // [sp+320h] [bp-4A4h] BYREF
  _BYTE v105[4]; // [sp+340h] [bp-484h] BYREF
  int v106; // [sp+344h] [bp-480h]
  int v107; // [sp+348h] [bp-47Ch]
  int v108; // [sp+34Ch] [bp-478h]
  char v109; // [sp+360h] [bp-464h] BYREF
  char v110; // [sp+380h] [bp-444h] BYREF
  _BYTE v111[4]; // [sp+3A0h] [bp-424h] BYREF
  int v112; // [sp+3A4h] [bp-420h]
  int v113; // [sp+3A8h] [bp-41Ch]
  int v114; // [sp+3ACh] [bp-418h]
  char v115; // [sp+3C0h] [bp-404h] BYREF
  char v116; // [sp+3E0h] [bp-3E4h] BYREF
  _BYTE v117[4]; // [sp+400h] [bp-3C4h] BYREF
  int v118; // [sp+404h] [bp-3C0h]
  int v119; // [sp+408h] [bp-3BCh]
  int v120; // [sp+40Ch] [bp-3B8h]
  char v121; // [sp+420h] [bp-3A4h] BYREF
  char v122; // [sp+440h] [bp-384h] BYREF
  _BYTE v123[4]; // [sp+460h] [bp-364h] BYREF
  int v124; // [sp+464h] [bp-360h]
  int v125; // [sp+468h] [bp-35Ch]
  int v126; // [sp+46Ch] [bp-358h]
  char v127; // [sp+480h] [bp-344h] BYREF
  char v128; // [sp+4A0h] [bp-324h] BYREF
  _BYTE v129[4]; // [sp+4C0h] [bp-304h] BYREF
  int v130; // [sp+4C4h] [bp-300h]
  int v131; // [sp+4C8h] [bp-2FCh]
  int v132; // [sp+4CCh] [bp-2F8h]
  char v133; // [sp+4E0h] [bp-2E4h] BYREF
  char v134; // [sp+500h] [bp-2C4h] BYREF
  _BYTE v135[4]; // [sp+520h] [bp-2A4h] BYREF
  int v136; // [sp+524h] [bp-2A0h]
  int v137; // [sp+528h] [bp-29Ch]
  int v138; // [sp+52Ch] [bp-298h]
  char v139; // [sp+540h] [bp-284h] BYREF
  char v140; // [sp+560h] [bp-264h] BYREF
  _BYTE v141[4]; // [sp+580h] [bp-244h] BYREF
  int v142; // [sp+584h] [bp-240h]
  int v143; // [sp+588h] [bp-23Ch]
  int v144; // [sp+58Ch] [bp-238h]
  _BYTE v145[32]; // [sp+5A0h] [bp-224h] BYREF
  char v146; // [sp+5C0h] [bp-204h] BYREF
  _BYTE v147[4]; // [sp+5E0h] [bp-1E4h] BYREF
  int v148; // [sp+5E4h] [bp-1E0h]
  int v149; // [sp+5E8h] [bp-1DCh]
  int v150; // [sp+5ECh] [bp-1D8h]
  _BYTE v151[32]; // [sp+600h] [bp-1C4h] BYREF
  char v152; // [sp+620h] [bp-1A4h] BYREF
  _BYTE v153[4]; // [sp+640h] [bp-184h] BYREF
  int v154; // [sp+644h] [bp-180h]
  int v155; // [sp+648h] [bp-17Ch]
  int v156; // [sp+64Ch] [bp-178h]
  _BYTE v157[32]; // [sp+660h] [bp-164h] BYREF
  crypto_internal_nistec_p224Table table; // [sp+680h] [bp-144h] BYREF
  char *v159; // [sp+6BCh] [bp-108h]
  _BYTE *v160; // [sp+6C0h] [bp-104h]
  char *v161; // [sp+6C4h] [bp-100h]
  crypto_internal_nistec_P224Point p2; // [sp+6C8h] [bp-FCh] BYREF
  _DWORD v163[15]; // [sp+6D4h] [bp-F0h] BYREF
  _DWORD v164[3]; // [sp+710h] [bp-B4h] BYREF
  _DWORD v165[3]; // [sp+71Ch] [bp-A8h] BYREF
  _DWORD v166[3]; // [sp+728h] [bp-9Ch] BYREF
  _DWORD v167[3]; // [sp+734h] [bp-90h] BYREF
  _DWORD v168[3]; // [sp+740h] [bp-84h] BYREF
  _DWORD v169[3]; // [sp+74Ch] [bp-78h] BYREF
  _DWORD v170[3]; // [sp+758h] [bp-6Ch] BYREF
  _DWORD v171[3]; // [sp+764h] [bp-60h] BYREF
  _DWORD v172[3]; // [sp+770h] [bp-54h] BYREF
  _DWORD v173[3]; // [sp+77Ch] [bp-48h] BYREF
  _DWORD v174[3]; // [sp+788h] [bp-3Ch] BYREF
  _DWORD v175[3]; // [sp+794h] [bp-30h] BYREF
  _DWORD v176[3]; // [sp+7A0h] [bp-24h] BYREF
  _DWORD v177[3]; // [sp+7ACh] [bp-18h] BYREF
  _DWORD v178[3]; // [sp+7B8h] [bp-Ch] BYREF
  retval_15E940 result; // [sp+7DCh] [bp+18h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = ((int (__fastcall *)(_DWORD, _BYTE *))loc_8ECB0)(0, v157);
  ((void (__fastcall *)(int, _BYTE *))loc_8ECB0)(v5, v153);
  v154 = -1;
  v155 = -1;
  v156 = -1;
  v6 = ((int (*)(void))loc_8ECB0)();
  v178[0] = v157;
  v178[1] = v153;
  v178[2] = &v152;
  v7 = ((int (__fastcall *)(int, _BYTE *))loc_8ECB0)(v6, v151);
  ((void (__fastcall *)(int, _BYTE *))loc_8ECB0)(v7, v147);
  v148 = v8;
  v149 = v8;
  v150 = v8;
  v9 = ((int (*)(void))loc_8ECB0)();
  v177[0] = v151;
  v177[1] = v147;
  v177[2] = &v146;
  v10 = ((int (__fastcall *)(int, _BYTE *))loc_8ECB0)(v9, v145);
  ((void (__fastcall *)(int, _BYTE *))loc_8ECB0)(v10, v141);
  v142 = v11;
  v143 = v11;
  v144 = v11;
  ((void (*)(void))loc_8ECB0)();
  v176[0] = v145;
  v176[1] = v141;
  v176[2] = &v140;
  v12 = ((int (*)(void))loc_8ECB0)();
  ((void (__fastcall *)(int, _BYTE *))loc_8ECB0)(v12, v135);
  v136 = v13;
  v137 = v13;
  v138 = v13;
  ((void (*)(void))loc_8ECB0)();
  v175[0] = &v139;
  v175[1] = v135;
  v175[2] = &v134;
  v14 = ((int (*)(void))loc_8ECB0)();
  ((void (__fastcall *)(int, _BYTE *))loc_8ECB0)(v14, v129);
  v130 = v15;
  v131 = v15;
  v132 = v15;
  ((void (*)(void))loc_8ECB0)();
  v174[0] = &v133;
  v174[1] = v129;
  v174[2] = &v128;
  v16 = ((int (*)(void))loc_8ECB0)();
  ((void (__fastcall *)(int, _BYTE *))loc_8ECB0)(v16, v123);
  v124 = v17;
  v125 = v17;
  v126 = v17;
  ((void (*)(void))loc_8ECB0)();
  v173[0] = &v127;
  v173[1] = v123;
  v173[2] = &v122;
  v18 = ((int (*)(void))loc_8ECB0)();
  ((void (__fastcall *)(int, _BYTE *))loc_8ECB0)(v18, v117);
  v118 = v19;
  v119 = v19;
  v120 = v19;
  ((void (*)(void))loc_8ECB0)();
  v172[0] = &v121;
  v172[1] = v117;
  v172[2] = &v116;
  v20 = ((int (*)(void))loc_8ECB0)();
  ((void (__fastcall *)(int, _BYTE *))loc_8ECB0)(v20, v111);
  v112 = v21;
  v113 = v21;
  v114 = v21;
  ((void (*)(void))loc_8ECB0)();
  v171[0] = &v115;
  v171[1] = v111;
  v171[2] = &v110;
  v22 = ((int (*)(void))loc_8ECB0)();
  ((void (__fastcall *)(int, _BYTE *))loc_8ECB0)(v22, v105);
  v106 = v23;
  v107 = v23;
  v108 = v23;
  ((void (*)(void))loc_8ECB0)();
  v170[0] = &v109;
  v170[1] = v105;
  v170[2] = &v104;
  v24 = ((int (*)(void))loc_8ECB0)();
  ((void (__fastcall *)(int, _BYTE *))loc_8ECB0)(v24, v99);
  v100 = v25;
  v101 = v25;
  v102 = v25;
  ((void (*)(void))loc_8ECB0)();
  v169[0] = &v103;
  v169[1] = v99;
  v169[2] = &v98;
  v26 = ((int (*)(void))loc_8ECB0)();
  ((void (__fastcall *)(int, _BYTE *))loc_8ECB0)(v26, v93);
  v94 = v27;
  v95 = v27;
  v96 = v27;
  ((void (*)(void))loc_8ECB0)();
  v168[0] = &v97;
  v168[1] = v93;
  v168[2] = &v92;
  v28 = ((int (*)(void))loc_8ECB0)();
  ((void (__fastcall *)(int, _BYTE *))loc_8ECB0)(v28, v87);
  v88 = v29;
  v89 = v29;
  v90 = v29;
  ((void (*)(void))loc_8ECB0)();
  v167[0] = &v91;
  v167[1] = v87;
  v167[2] = &v86;
  v30 = ((int (*)(void))loc_8ECB0)();
  ((void (__fastcall *)(int, _BYTE *))loc_8ECB0)(v30, v81);
  v82 = v31;
  v83 = v31;
  v84 = v31;
  ((void (*)(void))loc_8ECB0)();
  v166[0] = &v85;
  v166[1] = v81;
  v166[2] = &v80;
  v32 = ((int (*)(void))loc_8ECB0)();
  ((void (__fastcall *)(int, _BYTE *))loc_8ECB0)(v32, v75);
  v76 = v33;
  v77 = v33;
  v78 = v33;
  ((void (*)(void))loc_8ECB0)();
  v165[0] = &v79;
  v165[1] = v75;
  v165[2] = &v74;
  v34 = ((int (*)(void))loc_8ECB0)();
  ((void (__fastcall *)(int, _BYTE *))loc_8ECB0)(v34, v69);
  v70 = v35;
  v71 = v35;
  v72 = v35;
  v36 = ((int (*)(void))loc_8ECB0)();
  v164[0] = &v73;
  v164[1] = v69;
  v164[2] = &v68;
  v163[0] = v178;
  v163[1] = v177;
  v163[2] = v176;
  v163[3] = v175;
  v163[4] = v174;
  v163[5] = v173;
  v163[6] = v172;
  v163[7] = v171;
  v163[8] = v170;
  v163[9] = v169;
  v163[10] = v168;
  v163[11] = v167;
  v163[12] = v166;
  v163[13] = v165;
  v163[14] = v164;
  v37 = ((int (__fastcall *)(int, _DWORD *, _ptr_crypto_internal_nistec_P224Point *))loc_8F05C)(v36, v163, table);
  v38 = table[0];
  v39 = ((int (__fastcall *)(int, _ptr_crypto_internal_nistec_fiat_P224Element, _ptr_crypto_internal_nistec_fiat_P224Element))loc_8F094)(
          v37,
          q->x,
          table[0]->x);
  v40 = ((int (__fastcall *)(int, _ptr_crypto_internal_nistec_fiat_P224Element, _ptr_crypto_internal_nistec_fiat_P224Element))loc_8F094)(
          v39,
          q->y,
          v38->y);
  ((void (__fastcall *)(int, _ptr_crypto_internal_nistec_fiat_P224Element, _ptr_crypto_internal_nistec_fiat_P224Element))loc_8F094)(
    v40,
    q->z,
    v38->z);
  for ( j = 1; j < 15; j = i + 2 )
  {
    if ( (unsigned int)(j / 2) >= 15 )
    {
      runtime_panicIndex();
    }

    i = j;
    crypto_internal_nistec__ptr_P224Point_Double(table[j], table[j / 2]);
    crypto_internal_nistec__ptr_P224Point_Add(table[i + 1], table[i], q);
  }

  v42 = ((int (__fastcall *)(_DWORD, _BYTE *))loc_8ECB0)(0, v67);
  ((void (__fastcall *)(int, _BYTE *))loc_8ECB0)(v42, v63);
  v64 = v43;
  v65 = v43;
  v66 = v43;
  ((void (*)(void))loc_8ECB0)();
  p2.x = (_ptr_crypto_internal_nistec_fiat_P224Element)v67;
  p2.y = (_ptr_crypto_internal_nistec_fiat_P224Element)v63;
  p2.z = (_ptr_crypto_internal_nistec_fiat_P224Element)&v62;
  v44 = ((int (*)(void))loc_8ECB0)();
  ((void (__fastcall *)(int, _BYTE *))loc_8ECB0)(v44, v57);
  v58 = v45;
  v59 = v45;
  v60 = v45;
  ((void (*)(void))loc_8ECB0)();
  v159 = &v61;
  v160 = v57;
  v161 = &v56;
  x = p->x;
  v47 = ((int (*)(void))loc_8F094)();
  v49 = ((int (__fastcall *)(int, _BYTE *, _DWORD))loc_8F094)(v47, v160, *(_DWORD *)(v48 + 4));
  ((void (__fastcall *)(int, char *, _DWORD))loc_8F094)(v49, v161, *(_DWORD *)(v50 + 8));
  v52 = 0;
  while ( scalar.len > v52 )
  {
    v54 = v52;
    v53 = scalar.array[v52];
    if ( v52 )
    {
      crypto_internal_nistec__ptr_P224Point_Double(v51, v51);
      crypto_internal_nistec__ptr_P224Point_Double(p, p);
      crypto_internal_nistec__ptr_P224Point_Double(p, p);
      crypto_internal_nistec__ptr_P224Point_Double(p, p);
    }

    crypto_internal_nistec__ptr_p224Table_Select((crypto_internal_nistec_p224Table *)table, &p2, v53 >> 4);
    crypto_internal_nistec__ptr_P224Point_Add(p, p, &p2);
    crypto_internal_nistec__ptr_P224Point_Double(p, p);
    crypto_internal_nistec__ptr_P224Point_Double(p, p);
    crypto_internal_nistec__ptr_P224Point_Double(p, p);
    crypto_internal_nistec__ptr_P224Point_Double(p, p);
    crypto_internal_nistec__ptr_p224Table_Select((crypto_internal_nistec_p224Table *)table, &p2, v53 & 0xF);
    crypto_internal_nistec__ptr_P224Point_Add(p, p, &p2);
    v52 = v54 + 1;
    v51 = p;
  }

  result._r0 = v51;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
