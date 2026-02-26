// crypto/internal/nistec.(*P521Point).ScalarMult
retval_16751C __gostk crypto_internal_nistec__ptr_P521Point_ScalarMult(
        crypto_internal_nistec_P521Point *p,
        crypto_internal_nistec_P521Point *q,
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
  _ptr_crypto_internal_nistec_P521Point v38; // r4
  int v39; // r0
  int v40; // r0
  int j; // r0
  int v42; // r0
  int v43; // r3
  int v44; // r0
  int v45; // r3
  _ptr_crypto_internal_nistec_fiat_P521Element x; // r2
  int v47; // r0
  int v48; // r3
  int v49; // r0
  int v50; // r3
  crypto_internal_nistec_P521Point *v51; // r3
  signed __int32 v52; // r0
  uint8 v53; // r4
  signed __int32 v54; // [sp+18h] [bp-FA4h]
  int i; // [sp+1Ch] [bp-FA0h]
  char v56; // [sp+20h] [bp-F9Ch] BYREF
  _BYTE v57[4]; // [sp+68h] [bp-F54h] BYREF
  int v58; // [sp+6Ch] [bp-F50h]
  char v59; // [sp+B0h] [bp-F0Ch] BYREF
  char v60; // [sp+F8h] [bp-EC4h] BYREF
  _BYTE v61[4]; // [sp+140h] [bp-E7Ch] BYREF
  int v62; // [sp+144h] [bp-E78h]
  _BYTE v63[72]; // [sp+188h] [bp-E34h] BYREF
  char v64; // [sp+1D0h] [bp-DECh] BYREF
  _BYTE v65[4]; // [sp+218h] [bp-DA4h] BYREF
  int v66; // [sp+21Ch] [bp-DA0h]
  char v67; // [sp+260h] [bp-D5Ch] BYREF
  char v68; // [sp+2A8h] [bp-D14h] BYREF
  _BYTE v69[4]; // [sp+2F0h] [bp-CCCh] BYREF
  int v70; // [sp+2F4h] [bp-CC8h]
  char v71; // [sp+338h] [bp-C84h] BYREF
  char v72; // [sp+380h] [bp-C3Ch] BYREF
  _BYTE v73[4]; // [sp+3C8h] [bp-BF4h] BYREF
  int v74; // [sp+3CCh] [bp-BF0h]
  char v75; // [sp+410h] [bp-BACh] BYREF
  int v76; // [sp+458h] [bp-B64h] BYREF
  _BYTE v77[4]; // [sp+4A0h] [bp-B1Ch] BYREF
  int v78; // [sp+4A4h] [bp-B18h]
  int v79; // [sp+4E8h] [bp-AD4h] BYREF
  char v80; // [sp+530h] [bp-A8Ch] BYREF
  _DWORD v81[18]; // [sp+578h] [bp-A44h] BYREF
  char v82; // [sp+5C0h] [bp-9FCh] BYREF
  int v83; // [sp+608h] [bp-9B4h] BYREF
  _BYTE v84[4]; // [sp+650h] [bp-96Ch] BYREF
  int v85; // [sp+654h] [bp-968h]
  int v86; // [sp+698h] [bp-924h] BYREF
  char v87; // [sp+6E0h] [bp-8DCh] BYREF
  _DWORD v88[18]; // [sp+728h] [bp-894h] BYREF
  char v89; // [sp+770h] [bp-84Ch] BYREF
  int v90; // [sp+7B8h] [bp-804h] BYREF
  _BYTE v91[4]; // [sp+800h] [bp-7BCh] BYREF
  int v92; // [sp+804h] [bp-7B8h]
  int v93; // [sp+848h] [bp-774h] BYREF
  char v94; // [sp+890h] [bp-72Ch] BYREF
  _DWORD v95[18]; // [sp+8D8h] [bp-6E4h] BYREF
  char v96; // [sp+920h] [bp-69Ch] BYREF
  int v97; // [sp+968h] [bp-654h] BYREF
  _BYTE v98[4]; // [sp+9B0h] [bp-60Ch] BYREF
  int v99; // [sp+9B4h] [bp-608h]
  int v100; // [sp+9F8h] [bp-5C4h] BYREF
  char v101; // [sp+A40h] [bp-57Ch] BYREF
  _DWORD v102[18]; // [sp+A88h] [bp-534h] BYREF
  char v103; // [sp+AD0h] [bp-4ECh] BYREF
  int v104; // [sp+B18h] [bp-4A4h] BYREF
  _BYTE v105[4]; // [sp+B60h] [bp-45Ch] BYREF
  int v106; // [sp+B64h] [bp-458h]
  int v107; // [sp+BA8h] [bp-414h] BYREF
  char v108; // [sp+BF0h] [bp-3CCh] BYREF
  _DWORD v109[18]; // [sp+C38h] [bp-384h] BYREF
  _BYTE v110[72]; // [sp+C80h] [bp-33Ch] BYREF
  int v111; // [sp+CC8h] [bp-2F4h] BYREF
  _BYTE v112[4]; // [sp+D10h] [bp-2ACh] BYREF
  int v113; // [sp+D14h] [bp-2A8h]
  _BYTE v114[72]; // [sp+D58h] [bp-264h] BYREF
  char v115; // [sp+DA0h] [bp-21Ch] BYREF
  _DWORD v116[18]; // [sp+DE8h] [bp-1D4h] BYREF
  _BYTE v117[72]; // [sp+E30h] [bp-18Ch] BYREF
  crypto_internal_nistec_p521Table table; // [sp+E78h] [bp-144h] BYREF
  char *v119; // [sp+EB4h] [bp-108h]
  _BYTE *v120; // [sp+EB8h] [bp-104h]
  char *v121; // [sp+EBCh] [bp-100h]
  crypto_internal_nistec_P521Point p2; // [sp+EC0h] [bp-FCh] BYREF
  _DWORD v123[15]; // [sp+ECCh] [bp-F0h] BYREF
  _DWORD v124[3]; // [sp+F08h] [bp-B4h] BYREF
  _DWORD v125[3]; // [sp+F14h] [bp-A8h] BYREF
  _DWORD v126[3]; // [sp+F20h] [bp-9Ch] BYREF
  _DWORD v127[3]; // [sp+F2Ch] [bp-90h] BYREF
  _DWORD v128[3]; // [sp+F38h] [bp-84h] BYREF
  _DWORD v129[3]; // [sp+F44h] [bp-78h] BYREF
  _DWORD v130[3]; // [sp+F50h] [bp-6Ch] BYREF
  _DWORD v131[3]; // [sp+F5Ch] [bp-60h] BYREF
  _DWORD v132[3]; // [sp+F68h] [bp-54h] BYREF
  _DWORD v133[3]; // [sp+F74h] [bp-48h] BYREF
  _DWORD v134[3]; // [sp+F80h] [bp-3Ch] BYREF
  _DWORD v135[3]; // [sp+F8Ch] [bp-30h] BYREF
  _DWORD v136[3]; // [sp+F98h] [bp-24h] BYREF
  _DWORD v137[3]; // [sp+FA4h] [bp-18h] BYREF
  _DWORD v138[3]; // [sp+FB0h] [bp-Ch] BYREF
  retval_16751C result; // [sp+FD4h] [bp+18h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = ((int (__fastcall *)(_DWORD, _BYTE *))loc_8EC88)(0, v117);
  ((void (__fastcall *)(int, _DWORD *))loc_8EC88)(v5, v116);
  v116[1] = 8388608;
  v6 = ((int (*)(void))loc_8EC88)();
  v138[0] = v117;
  v138[1] = v116;
  v138[2] = &v115;
  v7 = ((int (__fastcall *)(int, _BYTE *))loc_8EC88)(v6, v114);
  ((void (__fastcall *)(int, _BYTE *))loc_8EC88)(v7, v112);
  v113 = v8;
  v9 = ((int (*)(void))loc_8EC88)();
  v137[0] = v114;
  v137[1] = v112;
  v137[2] = &v111;
  v10 = ((int (__fastcall *)(int, _BYTE *))loc_8EC88)(v9, v110);
  ((void (__fastcall *)(int, _DWORD *))loc_8EC88)(v10, v109);
  v109[1] = v11;
  ((void (*)(void))loc_8EC88)();
  v136[0] = v110;
  v136[1] = v109;
  v136[2] = &v108;
  v12 = ((int (*)(void))loc_8EC88)();
  ((void (__fastcall *)(int, _BYTE *))loc_8EC88)(v12, v105);
  v106 = v13;
  ((void (*)(void))loc_8EC88)();
  v135[0] = &v107;
  v135[1] = v105;
  v135[2] = &v104;
  v14 = ((int (*)(void))loc_8EC88)();
  ((void (__fastcall *)(int, _DWORD *))loc_8EC88)(v14, v102);
  v102[1] = v15;
  ((void (*)(void))loc_8EC88)();
  v134[0] = &v103;
  v134[1] = v102;
  v134[2] = &v101;
  v16 = ((int (*)(void))loc_8EC88)();
  ((void (__fastcall *)(int, _BYTE *))loc_8EC88)(v16, v98);
  v99 = v17;
  ((void (*)(void))loc_8EC88)();
  v133[0] = &v100;
  v133[1] = v98;
  v133[2] = &v97;
  v18 = ((int (*)(void))loc_8EC88)();
  ((void (__fastcall *)(int, _DWORD *))loc_8EC88)(v18, v95);
  v95[1] = v19;
  ((void (*)(void))loc_8EC88)();
  v132[0] = &v96;
  v132[1] = v95;
  v132[2] = &v94;
  v20 = ((int (*)(void))loc_8EC88)();
  ((void (__fastcall *)(int, _BYTE *))loc_8EC88)(v20, v91);
  v92 = v21;
  ((void (*)(void))loc_8EC88)();
  v131[0] = &v93;
  v131[1] = v91;
  v131[2] = &v90;
  v22 = ((int (*)(void))loc_8EC88)();
  ((void (__fastcall *)(int, _DWORD *))loc_8EC88)(v22, v88);
  v88[1] = v23;
  ((void (*)(void))loc_8EC88)();
  v130[0] = &v89;
  v130[1] = v88;
  v130[2] = &v87;
  v24 = ((int (*)(void))loc_8EC88)();
  ((void (__fastcall *)(int, _BYTE *))loc_8EC88)(v24, v84);
  v85 = v25;
  ((void (*)(void))loc_8EC88)();
  v129[0] = &v86;
  v129[1] = v84;
  v129[2] = &v83;
  v26 = ((int (*)(void))loc_8EC88)();
  ((void (__fastcall *)(int, _DWORD *))loc_8EC88)(v26, v81);
  v81[1] = v27;
  ((void (*)(void))loc_8EC88)();
  v128[0] = &v82;
  v128[1] = v81;
  v128[2] = &v80;
  v28 = ((int (*)(void))loc_8EC88)();
  ((void (__fastcall *)(int, _BYTE *))loc_8EC88)(v28, v77);
  v78 = v29;
  ((void (*)(void))loc_8EC88)();
  v127[0] = &v79;
  v127[1] = v77;
  v127[2] = &v76;
  v30 = ((int (*)(void))loc_8EC88)();
  ((void (__fastcall *)(int, _BYTE *))loc_8EC88)(v30, v73);
  v74 = v31;
  ((void (*)(void))loc_8EC88)();
  v126[0] = &v75;
  v126[1] = v73;
  v126[2] = &v72;
  v32 = ((int (*)(void))loc_8EC88)();
  ((void (__fastcall *)(int, _BYTE *))loc_8EC88)(v32, v69);
  v70 = v33;
  ((void (*)(void))loc_8EC88)();
  v125[0] = &v71;
  v125[1] = v69;
  v125[2] = &v68;
  v34 = ((int (*)(void))loc_8EC88)();
  ((void (__fastcall *)(int, _BYTE *))loc_8EC88)(v34, v65);
  v66 = v35;
  v36 = ((int (*)(void))loc_8EC88)();
  v124[0] = &v67;
  v124[1] = v65;
  v124[2] = &v64;
  v123[0] = v138;
  v123[1] = v137;
  v123[2] = v136;
  v123[3] = v135;
  v123[4] = v134;
  v123[5] = v133;
  v123[6] = v132;
  v123[7] = v131;
  v123[8] = v130;
  v123[9] = v129;
  v123[10] = v128;
  v123[11] = v127;
  v123[12] = v126;
  v123[13] = v125;
  v123[14] = v124;
  v37 = ((int (__fastcall *)(int, _DWORD *, _ptr_crypto_internal_nistec_P521Point *))loc_8F05C)(v36, v123, table);
  v38 = table[0];
  v39 = ((int (__fastcall *)(int, _ptr_crypto_internal_nistec_fiat_P521Element, _ptr_crypto_internal_nistec_fiat_P521Element))loc_8F044)(
          v37,
          q->x,
          table[0]->x);
  v40 = ((int (__fastcall *)(int, _ptr_crypto_internal_nistec_fiat_P521Element, _ptr_crypto_internal_nistec_fiat_P521Element))loc_8F044)(
          v39,
          q->y,
          v38->y);
  ((void (__fastcall *)(int, _ptr_crypto_internal_nistec_fiat_P521Element, _ptr_crypto_internal_nistec_fiat_P521Element))loc_8F044)(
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
    crypto_internal_nistec__ptr_P521Point_Double(table[j], table[j / 2]);
    crypto_internal_nistec__ptr_P521Point_Add(table[i + 1], table[i], q);
  }

  v42 = ((int (__fastcall *)(_DWORD, _BYTE *))loc_8EC88)(0, v63);
  ((void (__fastcall *)(int, _BYTE *))loc_8EC88)(v42, v61);
  v62 = v43;
  ((void (*)(void))loc_8EC88)();
  p2.x = (_ptr_crypto_internal_nistec_fiat_P521Element)v63;
  p2.y = (_ptr_crypto_internal_nistec_fiat_P521Element)v61;
  p2.z = (_ptr_crypto_internal_nistec_fiat_P521Element)&v60;
  v44 = ((int (*)(void))loc_8EC88)();
  ((void (__fastcall *)(int, _BYTE *))loc_8EC88)(v44, v57);
  v58 = v45;
  ((void (*)(void))loc_8EC88)();
  v119 = &v59;
  v120 = v57;
  v121 = &v56;
  x = p->x;
  v47 = ((int (*)(void))loc_8F044)();
  v49 = ((int (__fastcall *)(int, _BYTE *, _DWORD))loc_8F044)(v47, v120, *(_DWORD *)(v48 + 4));
  ((void (__fastcall *)(int, char *, _DWORD))loc_8F044)(v49, v121, *(_DWORD *)(v50 + 8));
  v52 = 0;
  while ( scalar.len > v52 )
  {
    v54 = v52;
    v53 = scalar.array[v52];
    if ( v52 )
    {
      crypto_internal_nistec__ptr_P521Point_Double(v51, v51);
      crypto_internal_nistec__ptr_P521Point_Double(p, p);
      crypto_internal_nistec__ptr_P521Point_Double(p, p);
      crypto_internal_nistec__ptr_P521Point_Double(p, p);
    }

    crypto_internal_nistec__ptr_p521Table_Select((crypto_internal_nistec_p521Table *)table, &p2, v53 >> 4);
    crypto_internal_nistec__ptr_P521Point_Add(p, p, &p2);
    crypto_internal_nistec__ptr_P521Point_Double(p, p);
    crypto_internal_nistec__ptr_P521Point_Double(p, p);
    crypto_internal_nistec__ptr_P521Point_Double(p, p);
    crypto_internal_nistec__ptr_P521Point_Double(p, p);
    crypto_internal_nistec__ptr_p521Table_Select((crypto_internal_nistec_p521Table *)table, &p2, v53 & 0xF);
    crypto_internal_nistec__ptr_P521Point_Add(p, p, &p2);
    v52 = v54 + 1;
    v51 = p;
  }

  result._r0 = v51;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
