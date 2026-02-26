// crypto/internal/nistec.(*P256Point).ScalarMult
retval_1616D0 __gostk crypto_internal_nistec__ptr_P256Point_ScalarMult(
        crypto_internal_nistec_P256Point *p,
        crypto_internal_nistec_P256Point *q,
        _slice_uint8 scalar)
{
  int v3; // r10
  int v4; // r1
  int v5; // r0
  int v6; // r0
  int v7; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r3
  int v11; // r0
  int v12; // r0
  int v13; // r0
  int v14; // r3
  int v15; // r0
  int v16; // r0
  int v17; // r3
  int v18; // r0
  int v19; // r0
  int v20; // r3
  int v21; // r0
  int v22; // r0
  int v23; // r3
  int v24; // r0
  int v25; // r0
  int v26; // r3
  int v27; // r0
  int v28; // r0
  int v29; // r3
  int v30; // r0
  int v31; // r0
  int v32; // r3
  int v33; // r0
  int v34; // r0
  int v35; // r3
  int v36; // r0
  int v37; // r0
  int v38; // r3
  int v39; // r0
  int v40; // r0
  int v41; // r3
  int v42; // r0
  int v43; // r0
  int v44; // r3
  int v45; // r0
  int v46; // r0
  int v47; // r3
  int v48; // r0
  int v49; // r0
  int v50; // r3
  int v51; // r0
  int v52; // r0
  _ptr_crypto_internal_nistec_P256Point v53; // r6
  int v54; // r0
  int v55; // r0
  int j; // r0
  int v57; // r0
  int v58; // r0
  int v59; // r3
  int v60; // r0
  int v61; // r0
  int v62; // r3
  _ptr_crypto_internal_nistec_fiat_P256Element x; // r2
  int v64; // r0
  int v65; // r3
  int v66; // r0
  int v67; // r3
  crypto_internal_nistec_P256Point *v68; // r3
  signed __int32 v69; // r0
  uint8 v70; // r4
  signed __int32 v71; // [sp+18h] [bp-7ACh]
  int i; // [sp+1Ch] [bp-7A8h]
  char v73; // [sp+20h] [bp-7A4h] BYREF
  _DWORD v74[8]; // [sp+40h] [bp-784h] BYREF
  char v75; // [sp+60h] [bp-764h] BYREF
  char v76; // [sp+80h] [bp-744h] BYREF
  _DWORD v77[8]; // [sp+A0h] [bp-724h] BYREF
  _BYTE v78[32]; // [sp+C0h] [bp-704h] BYREF
  char v79; // [sp+E0h] [bp-6E4h] BYREF
  _DWORD v80[8]; // [sp+100h] [bp-6C4h] BYREF
  char v81; // [sp+120h] [bp-6A4h] BYREF
  char v82; // [sp+140h] [bp-684h] BYREF
  _DWORD v83[8]; // [sp+160h] [bp-664h] BYREF
  char v84; // [sp+180h] [bp-644h] BYREF
  char v85; // [sp+1A0h] [bp-624h] BYREF
  _DWORD v86[8]; // [sp+1C0h] [bp-604h] BYREF
  char v87; // [sp+1E0h] [bp-5E4h] BYREF
  char v88; // [sp+200h] [bp-5C4h] BYREF
  _DWORD v89[8]; // [sp+220h] [bp-5A4h] BYREF
  char v90; // [sp+240h] [bp-584h] BYREF
  char v91; // [sp+260h] [bp-564h] BYREF
  _DWORD v92[8]; // [sp+280h] [bp-544h] BYREF
  char v93; // [sp+2A0h] [bp-524h] BYREF
  char v94; // [sp+2C0h] [bp-504h] BYREF
  _DWORD v95[8]; // [sp+2E0h] [bp-4E4h] BYREF
  char v96; // [sp+300h] [bp-4C4h] BYREF
  char v97; // [sp+320h] [bp-4A4h] BYREF
  _DWORD v98[8]; // [sp+340h] [bp-484h] BYREF
  char v99; // [sp+360h] [bp-464h] BYREF
  char v100; // [sp+380h] [bp-444h] BYREF
  _DWORD v101[8]; // [sp+3A0h] [bp-424h] BYREF
  char v102; // [sp+3C0h] [bp-404h] BYREF
  char v103; // [sp+3E0h] [bp-3E4h] BYREF
  _DWORD v104[8]; // [sp+400h] [bp-3C4h] BYREF
  char v105; // [sp+420h] [bp-3A4h] BYREF
  char v106; // [sp+440h] [bp-384h] BYREF
  _DWORD v107[8]; // [sp+460h] [bp-364h] BYREF
  char v108; // [sp+480h] [bp-344h] BYREF
  char v109; // [sp+4A0h] [bp-324h] BYREF
  _DWORD v110[8]; // [sp+4C0h] [bp-304h] BYREF
  char v111; // [sp+4E0h] [bp-2E4h] BYREF
  char v112; // [sp+500h] [bp-2C4h] BYREF
  _DWORD v113[8]; // [sp+520h] [bp-2A4h] BYREF
  char v114; // [sp+540h] [bp-284h] BYREF
  char v115; // [sp+560h] [bp-264h] BYREF
  _DWORD v116[8]; // [sp+580h] [bp-244h] BYREF
  _BYTE v117[32]; // [sp+5A0h] [bp-224h] BYREF
  char v118; // [sp+5C0h] [bp-204h] BYREF
  _DWORD v119[8]; // [sp+5E0h] [bp-1E4h] BYREF
  _BYTE v120[32]; // [sp+600h] [bp-1C4h] BYREF
  char v121; // [sp+620h] [bp-1A4h] BYREF
  _DWORD v122[8]; // [sp+640h] [bp-184h] BYREF
  _BYTE v123[32]; // [sp+660h] [bp-164h] BYREF
  crypto_internal_nistec_p256Table table; // [sp+680h] [bp-144h] BYREF
  char *v125; // [sp+6BCh] [bp-108h]
  _DWORD *v126; // [sp+6C0h] [bp-104h]
  char *v127; // [sp+6C4h] [bp-100h]
  crypto_internal_nistec_P256Point p2; // [sp+6C8h] [bp-FCh] BYREF
  _DWORD v129[15]; // [sp+6D4h] [bp-F0h] BYREF
  _DWORD v130[3]; // [sp+710h] [bp-B4h] BYREF
  _DWORD v131[3]; // [sp+71Ch] [bp-A8h] BYREF
  _DWORD v132[3]; // [sp+728h] [bp-9Ch] BYREF
  _DWORD v133[3]; // [sp+734h] [bp-90h] BYREF
  _DWORD v134[3]; // [sp+740h] [bp-84h] BYREF
  _DWORD v135[3]; // [sp+74Ch] [bp-78h] BYREF
  _DWORD v136[3]; // [sp+758h] [bp-6Ch] BYREF
  _DWORD v137[3]; // [sp+764h] [bp-60h] BYREF
  _DWORD v138[3]; // [sp+770h] [bp-54h] BYREF
  _DWORD v139[3]; // [sp+77Ch] [bp-48h] BYREF
  _DWORD v140[3]; // [sp+788h] [bp-3Ch] BYREF
  _DWORD v141[3]; // [sp+794h] [bp-30h] BYREF
  _DWORD v142[3]; // [sp+7A0h] [bp-24h] BYREF
  _DWORD v143[3]; // [sp+7ACh] [bp-18h] BYREF
  _DWORD v144[3]; // [sp+7B8h] [bp-Ch] BYREF
  retval_1616D0 result; // [sp+7DCh] [bp+18h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = ((int (__fastcall *)(_DWORD, _BYTE *))loc_8ECB0)(0, v123);
  v6 = ((int (__fastcall *)(int, _DWORD *))loc_8ECB0)(v5, v122);
  v122[0] = 1;
  memset(&v122[3], 255, 12);
  v122[6] = -2;
  v122[7] = v6;
  v7 = ((int (*)(void))loc_8ECB0)();
  v144[0] = v123;
  v144[1] = v122;
  v144[2] = &v121;
  v8 = ((int (__fastcall *)(int, _BYTE *))loc_8ECB0)(v7, v120);
  v9 = ((int (__fastcall *)(int, _DWORD *))loc_8ECB0)(v8, v119);
  v119[0] = v10;
  memset(&v119[3], 255, 12);
  v119[6] = -2;
  v119[7] = v9;
  v11 = ((int (*)(void))loc_8ECB0)();
  v143[0] = v120;
  v143[1] = v119;
  v143[2] = &v118;
  v12 = ((int (__fastcall *)(int, _BYTE *))loc_8ECB0)(v11, v117);
  v13 = ((int (__fastcall *)(int, _DWORD *))loc_8ECB0)(v12, v116);
  v116[0] = v14;
  memset(&v116[3], 255, 12);
  v116[6] = -2;
  v116[7] = v13;
  ((void (*)(void))loc_8ECB0)();
  v142[0] = v117;
  v142[1] = v116;
  v142[2] = &v115;
  v15 = ((int (*)(void))loc_8ECB0)();
  v16 = ((int (__fastcall *)(int, _DWORD *))loc_8ECB0)(v15, v113);
  v113[0] = v17;
  memset(&v113[3], 255, 12);
  v113[6] = -2;
  v113[7] = v16;
  ((void (*)(void))loc_8ECB0)();
  v141[0] = &v114;
  v141[1] = v113;
  v141[2] = &v112;
  v18 = ((int (*)(void))loc_8ECB0)();
  v19 = ((int (__fastcall *)(int, _DWORD *))loc_8ECB0)(v18, v110);
  v110[0] = v20;
  memset(&v110[3], 255, 12);
  v110[6] = -2;
  v110[7] = v19;
  ((void (*)(void))loc_8ECB0)();
  v140[0] = &v111;
  v140[1] = v110;
  v140[2] = &v109;
  v21 = ((int (*)(void))loc_8ECB0)();
  v22 = ((int (__fastcall *)(int, _DWORD *))loc_8ECB0)(v21, v107);
  v107[0] = v23;
  memset(&v107[3], 255, 12);
  v107[6] = -2;
  v107[7] = v22;
  ((void (*)(void))loc_8ECB0)();
  v139[0] = &v108;
  v139[1] = v107;
  v139[2] = &v106;
  v24 = ((int (*)(void))loc_8ECB0)();
  v25 = ((int (__fastcall *)(int, _DWORD *))loc_8ECB0)(v24, v104);
  v104[0] = v26;
  memset(&v104[3], 255, 12);
  v104[6] = -2;
  v104[7] = v25;
  ((void (*)(void))loc_8ECB0)();
  v138[0] = &v105;
  v138[1] = v104;
  v138[2] = &v103;
  v27 = ((int (*)(void))loc_8ECB0)();
  v28 = ((int (__fastcall *)(int, _DWORD *))loc_8ECB0)(v27, v101);
  v101[0] = v29;
  memset(&v101[3], 255, 12);
  v101[6] = -2;
  v101[7] = v28;
  ((void (*)(void))loc_8ECB0)();
  v137[0] = &v102;
  v137[1] = v101;
  v137[2] = &v100;
  v30 = ((int (*)(void))loc_8ECB0)();
  v31 = ((int (__fastcall *)(int, _DWORD *))loc_8ECB0)(v30, v98);
  v98[0] = v32;
  memset(&v98[3], 255, 12);
  v98[6] = -2;
  v98[7] = v31;
  ((void (*)(void))loc_8ECB0)();
  v136[0] = &v99;
  v136[1] = v98;
  v136[2] = &v97;
  v33 = ((int (*)(void))loc_8ECB0)();
  v34 = ((int (__fastcall *)(int, _DWORD *))loc_8ECB0)(v33, v95);
  v95[0] = v35;
  memset(&v95[3], 255, 12);
  v95[6] = -2;
  v95[7] = v34;
  ((void (*)(void))loc_8ECB0)();
  v135[0] = &v96;
  v135[1] = v95;
  v135[2] = &v94;
  v36 = ((int (*)(void))loc_8ECB0)();
  v37 = ((int (__fastcall *)(int, _DWORD *))loc_8ECB0)(v36, v92);
  v92[0] = v38;
  memset(&v92[3], 255, 12);
  v92[6] = -2;
  v92[7] = v37;
  ((void (*)(void))loc_8ECB0)();
  v134[0] = &v93;
  v134[1] = v92;
  v134[2] = &v91;
  v39 = ((int (*)(void))loc_8ECB0)();
  v40 = ((int (__fastcall *)(int, _DWORD *))loc_8ECB0)(v39, v89);
  v89[0] = v41;
  memset(&v89[3], 255, 12);
  v89[6] = -2;
  v89[7] = v40;
  ((void (*)(void))loc_8ECB0)();
  v133[0] = &v90;
  v133[1] = v89;
  v133[2] = &v88;
  v42 = ((int (*)(void))loc_8ECB0)();
  v43 = ((int (__fastcall *)(int, _DWORD *))loc_8ECB0)(v42, v86);
  v86[0] = v44;
  memset(&v86[3], 255, 12);
  v86[6] = -2;
  v86[7] = v43;
  ((void (*)(void))loc_8ECB0)();
  v132[0] = &v87;
  v132[1] = v86;
  v132[2] = &v85;
  v45 = ((int (*)(void))loc_8ECB0)();
  v46 = ((int (__fastcall *)(int, _DWORD *))loc_8ECB0)(v45, v83);
  v83[0] = v47;
  memset(&v83[3], 255, 12);
  v83[6] = -2;
  v83[7] = v46;
  ((void (*)(void))loc_8ECB0)();
  v131[0] = &v84;
  v131[1] = v83;
  v131[2] = &v82;
  v48 = ((int (*)(void))loc_8ECB0)();
  v49 = ((int (__fastcall *)(int, _DWORD *))loc_8ECB0)(v48, v80);
  v80[0] = v50;
  memset(&v80[3], 255, 12);
  v80[6] = -2;
  v80[7] = v49;
  v51 = ((int (*)(void))loc_8ECB0)();
  v130[0] = &v81;
  v130[1] = v80;
  v130[2] = &v79;
  v129[0] = v144;
  v129[1] = v143;
  v129[2] = v142;
  v129[3] = v141;
  v129[4] = v140;
  v129[5] = v139;
  v129[6] = v138;
  v129[7] = v137;
  v129[8] = v136;
  v129[9] = v135;
  v129[10] = v134;
  v129[11] = v133;
  v129[12] = v132;
  v129[13] = v131;
  v129[14] = v130;
  v52 = ((int (__fastcall *)(int, _DWORD *, _ptr_crypto_internal_nistec_P256Point *))loc_8F05C)(v51, v129, table);
  v53 = table[0];
  v54 = ((int (__fastcall *)(int, _ptr_crypto_internal_nistec_fiat_P256Element, _ptr_crypto_internal_nistec_fiat_P256Element))loc_8F094)(
          v52,
          q->x,
          table[0]->x);
  v55 = ((int (__fastcall *)(int, _ptr_crypto_internal_nistec_fiat_P256Element, _ptr_crypto_internal_nistec_fiat_P256Element))loc_8F094)(
          v54,
          q->y,
          v53->y);
  ((void (__fastcall *)(int, _ptr_crypto_internal_nistec_fiat_P256Element, _ptr_crypto_internal_nistec_fiat_P256Element))loc_8F094)(
    v55,
    q->z,
    v53->z);
  for ( j = 1; j < 15; j = i + 2 )
  {
    if ( (unsigned int)(j / 2) >= 15 )
    {
      runtime_panicIndex();
    }

    i = j;
    crypto_internal_nistec__ptr_P256Point_Double(table[j], table[j / 2]);
    crypto_internal_nistec__ptr_P256Point_Add(table[i + 1], table[i], q);
  }

  v57 = ((int (__fastcall *)(_DWORD, _BYTE *))loc_8ECB0)(0, v78);
  v58 = ((int (__fastcall *)(int, _DWORD *))loc_8ECB0)(v57, v77);
  v77[0] = v59;
  memset(&v77[3], 255, 12);
  v77[6] = -2;
  v77[7] = v58;
  ((void (*)(void))loc_8ECB0)();
  p2.x = (_ptr_crypto_internal_nistec_fiat_P256Element)v78;
  p2.y = (_ptr_crypto_internal_nistec_fiat_P256Element)v77;
  p2.z = (_ptr_crypto_internal_nistec_fiat_P256Element)&v76;
  v60 = ((int (*)(void))loc_8ECB0)();
  v61 = ((int (__fastcall *)(int, _DWORD *))loc_8ECB0)(v60, v74);
  v74[0] = v62;
  memset(&v74[3], 255, 12);
  v74[6] = -2;
  v74[7] = v61;
  ((void (*)(void))loc_8ECB0)();
  v125 = &v75;
  v126 = v74;
  v127 = &v73;
  x = p->x;
  v64 = ((int (*)(void))loc_8F094)();
  v66 = ((int (__fastcall *)(int, _DWORD *, _DWORD))loc_8F094)(v64, v126, *(_DWORD *)(v65 + 4));
  ((void (__fastcall *)(int, char *, _DWORD))loc_8F094)(v66, v127, *(_DWORD *)(v67 + 8));
  v69 = 0;
  while ( scalar.len > v69 )
  {
    v71 = v69;
    v70 = scalar.array[v69];
    if ( v69 )
    {
      crypto_internal_nistec__ptr_P256Point_Double(v68, v68);
      crypto_internal_nistec__ptr_P256Point_Double(p, p);
      crypto_internal_nistec__ptr_P256Point_Double(p, p);
      crypto_internal_nistec__ptr_P256Point_Double(p, p);
    }

    crypto_internal_nistec__ptr_p256Table_Select((crypto_internal_nistec_p256Table *)table, &p2, v70 >> 4);
    crypto_internal_nistec__ptr_P256Point_Add(p, p, &p2);
    crypto_internal_nistec__ptr_P256Point_Double(p, p);
    crypto_internal_nistec__ptr_P256Point_Double(p, p);
    crypto_internal_nistec__ptr_P256Point_Double(p, p);
    crypto_internal_nistec__ptr_P256Point_Double(p, p);
    crypto_internal_nistec__ptr_p256Table_Select((crypto_internal_nistec_p256Table *)table, &p2, v70 & 0xF);
    crypto_internal_nistec__ptr_P256Point_Add(p, p, &p2);
    v69 = v71 + 1;
    v68 = p;
  }

  result._r0 = v68;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
