// crypto/internal/nistec.(*P384Point).ScalarMult
retval_1643BC __gostk crypto_internal_nistec__ptr_P384Point_ScalarMult(
        crypto_internal_nistec_P384Point *p,
        crypto_internal_nistec_P384Point *q,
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
  _ptr_crypto_internal_nistec_P384Point v53; // r5
  int v54; // r0
  int v55; // r0
  int j; // r0
  int v57; // r0
  int v58; // r0
  int v59; // r3
  int v60; // r0
  int v61; // r0
  int v62; // r3
  _ptr_crypto_internal_nistec_fiat_P384Element x; // r2
  int v64; // r0
  int v65; // r3
  int v66; // r0
  int v67; // r3
  crypto_internal_nistec_P384Point *v68; // r3
  signed __int32 v69; // r0
  uint8 v70; // r4
  signed __int32 v71; // [sp+18h] [bp-ADCh]
  int i; // [sp+1Ch] [bp-AD8h]
  char v73; // [sp+20h] [bp-AD4h] BYREF
  _DWORD v74[12]; // [sp+50h] [bp-AA4h] BYREF
  char v75; // [sp+80h] [bp-A74h] BYREF
  char v76; // [sp+B0h] [bp-A44h] BYREF
  _DWORD v77[12]; // [sp+E0h] [bp-A14h] BYREF
  _BYTE v78[48]; // [sp+110h] [bp-9E4h] BYREF
  char v79; // [sp+140h] [bp-9B4h] BYREF
  _DWORD v80[12]; // [sp+170h] [bp-984h] BYREF
  char v81; // [sp+1A0h] [bp-954h] BYREF
  char v82; // [sp+1D0h] [bp-924h] BYREF
  _DWORD v83[12]; // [sp+200h] [bp-8F4h] BYREF
  char v84; // [sp+230h] [bp-8C4h] BYREF
  char v85; // [sp+260h] [bp-894h] BYREF
  _DWORD v86[12]; // [sp+290h] [bp-864h] BYREF
  char v87; // [sp+2C0h] [bp-834h] BYREF
  char v88; // [sp+2F0h] [bp-804h] BYREF
  _DWORD v89[12]; // [sp+320h] [bp-7D4h] BYREF
  char v90; // [sp+350h] [bp-7A4h] BYREF
  char v91; // [sp+380h] [bp-774h] BYREF
  _DWORD v92[12]; // [sp+3B0h] [bp-744h] BYREF
  char v93; // [sp+3E0h] [bp-714h] BYREF
  char v94; // [sp+410h] [bp-6E4h] BYREF
  _DWORD v95[12]; // [sp+440h] [bp-6B4h] BYREF
  char v96; // [sp+470h] [bp-684h] BYREF
  char v97; // [sp+4A0h] [bp-654h] BYREF
  _DWORD v98[12]; // [sp+4D0h] [bp-624h] BYREF
  char v99; // [sp+500h] [bp-5F4h] BYREF
  char v100; // [sp+530h] [bp-5C4h] BYREF
  _DWORD v101[12]; // [sp+560h] [bp-594h] BYREF
  char v102; // [sp+590h] [bp-564h] BYREF
  char v103; // [sp+5C0h] [bp-534h] BYREF
  _DWORD v104[12]; // [sp+5F0h] [bp-504h] BYREF
  char v105; // [sp+620h] [bp-4D4h] BYREF
  char v106; // [sp+650h] [bp-4A4h] BYREF
  _DWORD v107[12]; // [sp+680h] [bp-474h] BYREF
  char v108; // [sp+6B0h] [bp-444h] BYREF
  char v109; // [sp+6E0h] [bp-414h] BYREF
  _DWORD v110[12]; // [sp+710h] [bp-3E4h] BYREF
  char v111; // [sp+740h] [bp-3B4h] BYREF
  char v112; // [sp+770h] [bp-384h] BYREF
  _DWORD v113[12]; // [sp+7A0h] [bp-354h] BYREF
  char v114; // [sp+7D0h] [bp-324h] BYREF
  char v115; // [sp+800h] [bp-2F4h] BYREF
  _DWORD v116[12]; // [sp+830h] [bp-2C4h] BYREF
  _BYTE v117[48]; // [sp+860h] [bp-294h] BYREF
  char v118; // [sp+890h] [bp-264h] BYREF
  _DWORD v119[12]; // [sp+8C0h] [bp-234h] BYREF
  _BYTE v120[48]; // [sp+8F0h] [bp-204h] BYREF
  char v121; // [sp+920h] [bp-1D4h] BYREF
  _DWORD v122[12]; // [sp+950h] [bp-1A4h] BYREF
  _BYTE v123[48]; // [sp+980h] [bp-174h] BYREF
  crypto_internal_nistec_p384Table table; // [sp+9B0h] [bp-144h] BYREF
  char *v125; // [sp+9ECh] [bp-108h]
  _DWORD *v126; // [sp+9F0h] [bp-104h]
  char *v127; // [sp+9F4h] [bp-100h]
  crypto_internal_nistec_P384Point p2; // [sp+9F8h] [bp-FCh] BYREF
  _DWORD v129[15]; // [sp+A04h] [bp-F0h] BYREF
  _DWORD v130[3]; // [sp+A40h] [bp-B4h] BYREF
  _DWORD v131[3]; // [sp+A4Ch] [bp-A8h] BYREF
  _DWORD v132[3]; // [sp+A58h] [bp-9Ch] BYREF
  _DWORD v133[3]; // [sp+A64h] [bp-90h] BYREF
  _DWORD v134[3]; // [sp+A70h] [bp-84h] BYREF
  _DWORD v135[3]; // [sp+A7Ch] [bp-78h] BYREF
  _DWORD v136[3]; // [sp+A88h] [bp-6Ch] BYREF
  _DWORD v137[3]; // [sp+A94h] [bp-60h] BYREF
  _DWORD v138[3]; // [sp+AA0h] [bp-54h] BYREF
  _DWORD v139[3]; // [sp+AACh] [bp-48h] BYREF
  _DWORD v140[3]; // [sp+AB8h] [bp-3Ch] BYREF
  _DWORD v141[3]; // [sp+AC4h] [bp-30h] BYREF
  _DWORD v142[3]; // [sp+AD0h] [bp-24h] BYREF
  _DWORD v143[3]; // [sp+ADCh] [bp-18h] BYREF
  _DWORD v144[3]; // [sp+AE8h] [bp-Ch] BYREF
  retval_1643BC result; // [sp+B0Ch] [bp+18h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = ((int (__fastcall *)(_DWORD, _BYTE *))loc_8ECA0)(0, v123);
  v6 = ((int (__fastcall *)(int, _DWORD *))loc_8ECA0)(v5, v122);
  v122[0] = 1;
  v122[1] = -1;
  v122[2] = -1;
  v122[4] = 1;
  v122[5] = v6;
  v122[6] = v6;
  v122[7] = v6;
  v122[8] = v6;
  v122[9] = v6;
  v122[10] = v6;
  v122[11] = v6;
  v7 = ((int (*)(void))loc_8ECA0)();
  v144[0] = v123;
  v144[1] = v122;
  v144[2] = &v121;
  v8 = ((int (__fastcall *)(int, _BYTE *))loc_8ECA0)(v7, v120);
  v9 = ((int (__fastcall *)(int, _DWORD *))loc_8ECA0)(v8, v119);
  v119[0] = v10;
  v119[1] = -1;
  v119[2] = -1;
  v119[4] = v10;
  v119[5] = v9;
  v119[6] = v9;
  v119[7] = v9;
  v119[8] = v9;
  v119[9] = v9;
  v119[10] = v9;
  v119[11] = v9;
  v11 = ((int (*)(void))loc_8ECA0)();
  v143[0] = v120;
  v143[1] = v119;
  v143[2] = &v118;
  v12 = ((int (__fastcall *)(int, _BYTE *))loc_8ECA0)(v11, v117);
  v13 = ((int (__fastcall *)(int, _DWORD *))loc_8ECA0)(v12, v116);
  v116[0] = v14;
  v116[1] = -1;
  v116[2] = -1;
  v116[4] = v14;
  v116[5] = v13;
  v116[6] = v13;
  v116[7] = v13;
  v116[8] = v13;
  v116[9] = v13;
  v116[10] = v13;
  v116[11] = v13;
  ((void (*)(void))loc_8ECA0)();
  v142[0] = v117;
  v142[1] = v116;
  v142[2] = &v115;
  v15 = ((int (*)(void))loc_8ECA0)();
  v16 = ((int (__fastcall *)(int, _DWORD *))loc_8ECA0)(v15, v113);
  v113[0] = v17;
  v113[1] = -1;
  v113[2] = -1;
  v113[4] = v17;
  v113[5] = v16;
  v113[6] = v16;
  v113[7] = v16;
  v113[8] = v16;
  v113[9] = v16;
  v113[10] = v16;
  v113[11] = v16;
  ((void (*)(void))loc_8ECA0)();
  v141[0] = &v114;
  v141[1] = v113;
  v141[2] = &v112;
  v18 = ((int (*)(void))loc_8ECA0)();
  v19 = ((int (__fastcall *)(int, _DWORD *))loc_8ECA0)(v18, v110);
  v110[0] = v20;
  v110[1] = -1;
  v110[2] = -1;
  v110[4] = v20;
  v110[5] = v19;
  v110[6] = v19;
  v110[7] = v19;
  v110[8] = v19;
  v110[9] = v19;
  v110[10] = v19;
  v110[11] = v19;
  ((void (*)(void))loc_8ECA0)();
  v140[0] = &v111;
  v140[1] = v110;
  v140[2] = &v109;
  v21 = ((int (*)(void))loc_8ECA0)();
  v22 = ((int (__fastcall *)(int, _DWORD *))loc_8ECA0)(v21, v107);
  v107[0] = v23;
  v107[1] = -1;
  v107[2] = -1;
  v107[4] = v23;
  v107[5] = v22;
  v107[6] = v22;
  v107[7] = v22;
  v107[8] = v22;
  v107[9] = v22;
  v107[10] = v22;
  v107[11] = v22;
  ((void (*)(void))loc_8ECA0)();
  v139[0] = &v108;
  v139[1] = v107;
  v139[2] = &v106;
  v24 = ((int (*)(void))loc_8ECA0)();
  v25 = ((int (__fastcall *)(int, _DWORD *))loc_8ECA0)(v24, v104);
  v104[0] = v26;
  v104[1] = -1;
  v104[2] = -1;
  v104[4] = v26;
  v104[5] = v25;
  v104[6] = v25;
  v104[7] = v25;
  v104[8] = v25;
  v104[9] = v25;
  v104[10] = v25;
  v104[11] = v25;
  ((void (*)(void))loc_8ECA0)();
  v138[0] = &v105;
  v138[1] = v104;
  v138[2] = &v103;
  v27 = ((int (*)(void))loc_8ECA0)();
  v28 = ((int (__fastcall *)(int, _DWORD *))loc_8ECA0)(v27, v101);
  v101[0] = v29;
  v101[1] = -1;
  v101[2] = -1;
  v101[4] = v29;
  v101[5] = v28;
  v101[6] = v28;
  v101[7] = v28;
  v101[8] = v28;
  v101[9] = v28;
  v101[10] = v28;
  v101[11] = v28;
  ((void (*)(void))loc_8ECA0)();
  v137[0] = &v102;
  v137[1] = v101;
  v137[2] = &v100;
  v30 = ((int (*)(void))loc_8ECA0)();
  v31 = ((int (__fastcall *)(int, _DWORD *))loc_8ECA0)(v30, v98);
  v98[0] = v32;
  v98[1] = -1;
  v98[2] = -1;
  v98[4] = v32;
  v98[5] = v31;
  v98[6] = v31;
  v98[7] = v31;
  v98[8] = v31;
  v98[9] = v31;
  v98[10] = v31;
  v98[11] = v31;
  ((void (*)(void))loc_8ECA0)();
  v136[0] = &v99;
  v136[1] = v98;
  v136[2] = &v97;
  v33 = ((int (*)(void))loc_8ECA0)();
  v34 = ((int (__fastcall *)(int, _DWORD *))loc_8ECA0)(v33, v95);
  v95[0] = v35;
  v95[1] = -1;
  v95[2] = -1;
  v95[4] = v35;
  v95[5] = v34;
  v95[6] = v34;
  v95[7] = v34;
  v95[8] = v34;
  v95[9] = v34;
  v95[10] = v34;
  v95[11] = v34;
  ((void (*)(void))loc_8ECA0)();
  v135[0] = &v96;
  v135[1] = v95;
  v135[2] = &v94;
  v36 = ((int (*)(void))loc_8ECA0)();
  v37 = ((int (__fastcall *)(int, _DWORD *))loc_8ECA0)(v36, v92);
  v92[0] = v38;
  v92[1] = -1;
  v92[2] = -1;
  v92[4] = v38;
  v92[5] = v37;
  v92[6] = v37;
  v92[7] = v37;
  v92[8] = v37;
  v92[9] = v37;
  v92[10] = v37;
  v92[11] = v37;
  ((void (*)(void))loc_8ECA0)();
  v134[0] = &v93;
  v134[1] = v92;
  v134[2] = &v91;
  v39 = ((int (*)(void))loc_8ECA0)();
  v40 = ((int (__fastcall *)(int, _DWORD *))loc_8ECA0)(v39, v89);
  v89[0] = v41;
  v89[1] = -1;
  v89[2] = -1;
  v89[4] = v41;
  v89[5] = v40;
  v89[6] = v40;
  v89[7] = v40;
  v89[8] = v40;
  v89[9] = v40;
  v89[10] = v40;
  v89[11] = v40;
  ((void (*)(void))loc_8ECA0)();
  v133[0] = &v90;
  v133[1] = v89;
  v133[2] = &v88;
  v42 = ((int (*)(void))loc_8ECA0)();
  v43 = ((int (__fastcall *)(int, _DWORD *))loc_8ECA0)(v42, v86);
  v86[0] = v44;
  v86[1] = -1;
  v86[2] = -1;
  v86[4] = v44;
  v86[5] = v43;
  v86[6] = v43;
  v86[7] = v43;
  v86[8] = v43;
  v86[9] = v43;
  v86[10] = v43;
  v86[11] = v43;
  ((void (*)(void))loc_8ECA0)();
  v132[0] = &v87;
  v132[1] = v86;
  v132[2] = &v85;
  v45 = ((int (*)(void))loc_8ECA0)();
  v46 = ((int (__fastcall *)(int, _DWORD *))loc_8ECA0)(v45, v83);
  v83[0] = v47;
  v83[1] = -1;
  v83[2] = -1;
  v83[4] = v47;
  v83[5] = v46;
  v83[6] = v46;
  v83[7] = v46;
  v83[8] = v46;
  v83[9] = v46;
  v83[10] = v46;
  v83[11] = v46;
  ((void (*)(void))loc_8ECA0)();
  v131[0] = &v84;
  v131[1] = v83;
  v131[2] = &v82;
  v48 = ((int (*)(void))loc_8ECA0)();
  v49 = ((int (__fastcall *)(int, _DWORD *))loc_8ECA0)(v48, v80);
  v80[0] = v50;
  v80[1] = -1;
  v80[2] = -1;
  v80[4] = v50;
  v80[5] = v49;
  v80[6] = v49;
  v80[7] = v49;
  v80[8] = v49;
  v80[9] = v49;
  v80[10] = v49;
  v80[11] = v49;
  v51 = ((int (*)(void))loc_8ECA0)();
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
  v52 = ((int (__fastcall *)(int, _DWORD *, _ptr_crypto_internal_nistec_P384Point *))loc_8F05C)(v51, v129, table);
  v53 = table[0];
  v54 = ((int (__fastcall *)(int, _ptr_crypto_internal_nistec_fiat_P384Element, _ptr_crypto_internal_nistec_fiat_P384Element))loc_8F074)(
          v52,
          q->x,
          table[0]->x);
  v55 = ((int (__fastcall *)(int, _ptr_crypto_internal_nistec_fiat_P384Element, _ptr_crypto_internal_nistec_fiat_P384Element))loc_8F074)(
          v54,
          q->y,
          v53->y);
  ((void (__fastcall *)(int, _ptr_crypto_internal_nistec_fiat_P384Element, _ptr_crypto_internal_nistec_fiat_P384Element))loc_8F074)(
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
    crypto_internal_nistec__ptr_P384Point_Double(table[j], table[j / 2]);
    crypto_internal_nistec__ptr_P384Point_Add(table[i + 1], table[i], q);
  }

  v57 = ((int (__fastcall *)(_DWORD, _BYTE *))loc_8ECA0)(0, v78);
  v58 = ((int (__fastcall *)(int, _DWORD *))loc_8ECA0)(v57, v77);
  v77[0] = v59;
  v77[1] = -1;
  v77[2] = -1;
  v77[4] = v59;
  v77[5] = v58;
  v77[6] = v58;
  v77[7] = v58;
  v77[8] = v58;
  v77[9] = v58;
  v77[10] = v58;
  v77[11] = v58;
  ((void (*)(void))loc_8ECA0)();
  p2.x = (_ptr_crypto_internal_nistec_fiat_P384Element)v78;
  p2.y = (_ptr_crypto_internal_nistec_fiat_P384Element)v77;
  p2.z = (_ptr_crypto_internal_nistec_fiat_P384Element)&v76;
  v60 = ((int (*)(void))loc_8ECA0)();
  v61 = ((int (__fastcall *)(int, _DWORD *))loc_8ECA0)(v60, v74);
  v74[0] = v62;
  v74[1] = -1;
  v74[2] = -1;
  v74[4] = v62;
  v74[5] = v61;
  v74[6] = v61;
  v74[7] = v61;
  v74[8] = v61;
  v74[9] = v61;
  v74[10] = v61;
  v74[11] = v61;
  ((void (*)(void))loc_8ECA0)();
  v125 = &v75;
  v126 = v74;
  v127 = &v73;
  x = p->x;
  v64 = ((int (*)(void))loc_8F074)();
  v66 = ((int (__fastcall *)(int, _DWORD *, _DWORD))loc_8F074)(v64, v126, *(_DWORD *)(v65 + 4));
  ((void (__fastcall *)(int, char *, _DWORD))loc_8F074)(v66, v127, *(_DWORD *)(v67 + 8));
  v69 = 0;
  while ( scalar.len > v69 )
  {
    v71 = v69;
    v70 = scalar.array[v69];
    if ( v69 )
    {
      crypto_internal_nistec__ptr_P384Point_Double(v68, v68);
      crypto_internal_nistec__ptr_P384Point_Double(p, p);
      crypto_internal_nistec__ptr_P384Point_Double(p, p);
      crypto_internal_nistec__ptr_P384Point_Double(p, p);
    }

    crypto_internal_nistec__ptr_p384Table_Select((crypto_internal_nistec_p384Table *)table, &p2, v70 >> 4);
    crypto_internal_nistec__ptr_P384Point_Add(p, p, &p2);
    crypto_internal_nistec__ptr_P384Point_Double(p, p);
    crypto_internal_nistec__ptr_P384Point_Double(p, p);
    crypto_internal_nistec__ptr_P384Point_Double(p, p);
    crypto_internal_nistec__ptr_P384Point_Double(p, p);
    crypto_internal_nistec__ptr_p384Table_Select((crypto_internal_nistec_p384Table *)table, &p2, v70 & 0xF);
    crypto_internal_nistec__ptr_P384Point_Add(p, p, &p2);
    v69 = v71 + 1;
    v68 = p;
  }

  result._r0 = v68;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
