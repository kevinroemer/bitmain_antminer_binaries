unsigned int __fastcall gcm_gmult_4bit(_BYTE *a1, int a2)
{
  char v2; // r4
  unsigned int *v3; // r3
  unsigned int v4; // r5
  unsigned int v5; // r6
  int v6; // r4
  unsigned int v7; // r2
  unsigned int v9; // r3
  __int64 v10; // r0
  char v11; // r12
  unsigned __int64 v12; // r2
  __int64 v13; // r6
  __int64 v14; // r0
  int v15; // r10
  unsigned __int64 v16; // r0
  __int64 v17; // r4
  _QWORD *v18; // r12
  unsigned __int64 v19; // r10
  __int64 v20; // r4
  unsigned __int64 v21; // r2
  unsigned __int64 v22; // r8
  unsigned __int64 v23; // r10
  __int64 v24; // r2
  int v25; // r12
  signed __int64 v26; // r2
  __int64 v27; // r4
  unsigned __int64 v28; // r10
  __int64 v29; // r2
  _QWORD *v30; // r12
  unsigned __int64 v31; // r10
  __int64 v32; // r4
  unsigned __int64 v33; // r2
  unsigned __int64 v34; // r8
  unsigned __int64 v35; // r10
  __int64 v36; // r2
  int v37; // r12
  signed __int64 v38; // r2
  __int64 v39; // r4
  unsigned __int64 v40; // r10
  __int64 v41; // r2
  _QWORD *v42; // r12
  unsigned __int64 v43; // r10
  __int64 v44; // r4
  unsigned __int64 v45; // r2
  unsigned __int64 v46; // r8
  unsigned __int64 v47; // r10
  __int64 v48; // r2
  int v49; // r12
  signed __int64 v50; // r2
  __int64 v51; // r4
  unsigned __int64 v52; // r10
  __int64 v53; // r2
  _QWORD *v54; // r12
  unsigned __int64 v55; // r10
  __int64 v56; // r4
  unsigned __int64 v57; // r2
  unsigned __int64 v58; // r8
  unsigned __int64 v59; // r10
  __int64 v60; // r2
  int v61; // r12
  signed __int64 v62; // r2
  __int64 v63; // r4
  unsigned __int64 v64; // r10
  __int64 v65; // r2
  _QWORD *v66; // r12
  unsigned __int64 v67; // r10
  __int64 v68; // r4
  unsigned __int64 v69; // r2
  unsigned __int64 v70; // r8
  unsigned __int64 v71; // r10
  __int64 v72; // r2
  int v73; // r12
  signed __int64 v74; // r2
  __int64 v75; // r4
  unsigned __int64 v76; // r10
  __int64 v77; // r2
  _QWORD *v78; // r12
  unsigned __int64 v79; // r10
  __int64 v80; // r4
  unsigned __int64 v81; // r2
  unsigned __int64 v82; // r8
  unsigned __int64 v83; // r10
  __int64 v84; // r2
  int v85; // r12
  signed __int64 v86; // r2
  __int64 v87; // r4
  unsigned __int64 v88; // r10
  __int64 v89; // r2
  _QWORD *v90; // r12
  unsigned __int64 v91; // r10
  __int64 v92; // r4
  unsigned __int64 v93; // r2
  unsigned __int64 v94; // r8
  unsigned __int64 v95; // r10
  __int64 v96; // r2
  int v97; // r12
  unsigned __int64 v98; // r10
  unsigned __int64 v99; // r2
  __int64 v100; // r4
  unsigned __int64 v101; // r6
  __int64 v102; // r2
  int v103; // r12
  unsigned __int64 v104; // r4
  __int64 v105; // r6
  unsigned int result; // r0
  int v107; // [sp+4h] [bp-2Ch]
  _QWORD *v110; // [sp+18h] [bp-18h]
  char v111; // [sp+20h] [bp-10h]
  char v112; // [sp+20h] [bp-10h]
  char v113; // [sp+20h] [bp-10h]
  char v114; // [sp+20h] [bp-10h]
  char v115; // [sp+20h] [bp-10h]
  char v116; // [sp+20h] [bp-10h]
  char v117; // [sp+20h] [bp-10h]
  char v118; // [sp+28h] [bp-8h]
  char v119; // [sp+28h] [bp-8h]
  char v120; // [sp+28h] [bp-8h]
  char v121; // [sp+28h] [bp-8h]
  char v122; // [sp+28h] [bp-8h]
  char v123; // [sp+28h] [bp-8h]

  v2 = a1[15];
  v3 = (unsigned int *)(a2 + 16 * (v2 & 0xF));
  v4 = *v3;
  v5 = v3[2];
  v6 = a2 + (v2 & 0xF0);
  v7 = v3[3];
  v9 = v3[1];
  LODWORD(v10) = (v5 >> 4) | (v7 << 28);
  v107 = rem_4bit[v5 & 0xF];
  v11 = a1[14];
  v111 = a1[13];
  HIDWORD(v10) = (v7 >> 4) | (v4 << 28);
  LODWORD(v12) = ((v4 >> 4) | (v9 << 28)) ^ *(_DWORD *)v6;
  LODWORD(v13) = 0;
  v14 = v10 ^ *(_QWORD *)(v6 + 8);
  HIDWORD(v12) = (v9 >> 4) ^ *(_DWORD *)(v6 + 4) ^ v107;
  v15 = v14 >> 4;
  v110 = (_QWORD *)(a2 + 16 * (v11 & 0xF));
  HIDWORD(v14) = ((_DWORD)v12 << 28) | (HIDWORD(v14) >> 4);
  HIDWORD(v13) = rem_4bit[v14 & 0xF];
  LODWORD(v14) = v15;
  v16 = v14 ^ v110[1];
  v17 = (v12 >> 4) ^ *v110 ^ v13;
  v18 = (_QWORD *)((v11 & 0xF0) + a2);
  v19 = v16 >> 4;
  LODWORD(v12) = v17 >> 4;
  HIDWORD(v12) = HIDWORD(v17) >> 4;
  HIDWORD(v16) = (_DWORD)v17 << 28;
  v20 = v18[1];
  HIDWORD(v16) = (HIDWORD(v16) | HIDWORD(v19)) ^ HIDWORD(v20);
  v21 = v12 ^ *v18;
  HIDWORD(v20) = rem_4bit[((unsigned __int8)v19 ^ (unsigned __int8)v20) & 0xF];
  HIDWORD(v21) ^= rem_4bit[v16 & 0xF];
  v22 = v21 >> 4;
  v23 = __PAIR64__(HIDWORD(v16), (unsigned int)v19 ^ (unsigned int)v20) >> 4;
  LODWORD(v13) = a2 + 16 * (v111 & 0xF);
  HIDWORD(v16) = (_DWORD)v21 << 28;
  v118 = a1[12];
  v24 = *(_QWORD *)(v13 + 8);
  LOBYTE(v16) = v23 ^ v24;
  HIDWORD(v16) = (HIDWORD(v16) | HIDWORD(v23)) ^ HIDWORD(v24);
  v25 = (v111 & 0xF0) + a2;
  LODWORD(v23) = __SPAIR64__(HIDWORD(v16), (unsigned int)v23 ^ (unsigned int)v24) >> 4;
  v26 = __PAIR64__(
          (unsigned int)(HIDWORD(v22) ^ HIDWORD(v20)) ^ *(_DWORD *)(v13 + 4),
          (unsigned int)v22 ^ *(_DWORD *)v13) >> 4;
  v27 = *(_QWORD *)(v25 + 8);
  LODWORD(v26) = v26 ^ *(_DWORD *)v25;
  HIDWORD(v16) = ((((unsigned int)v22 ^ *(_DWORD *)v13) << 28) | (HIDWORD(v16) >> 4)) ^ HIDWORD(v27);
  LODWORD(v13) = a2 + 16 * (v118 & 0xF);
  HIDWORD(v27) = rem_4bit[((unsigned __int8)v23 ^ (unsigned __int8)v27) & 0xF];
  HIDWORD(v26) ^= *(_DWORD *)(v25 + 4) ^ rem_4bit[v16 & 0xF];
  LODWORD(v22) = v26 >> 4;
  v28 = __PAIR64__(HIDWORD(v16), (unsigned int)v23 ^ (unsigned int)v27) >> 4;
  HIDWORD(v16) = (_DWORD)v26 << 28;
  v112 = a1[11];
  HIDWORD(v13) = (HIDWORD(v26) >> 4) ^ HIDWORD(v27);
  v29 = *(_QWORD *)(v13 + 8);
  LOBYTE(v16) = v28 ^ v29;
  v30 = (_QWORD *)((v118 & 0xF0) + a2);
  v31 = __PAIR64__((unsigned int)(HIDWORD(v16) | HIDWORD(v28)) ^ HIDWORD(v29), (unsigned int)v28 ^ (unsigned int)v29) >> 4;
  LODWORD(v29) = (((unsigned int)v22 ^ *(_DWORD *)v13) >> 4) | ((HIDWORD(v13) ^ *(_DWORD *)(v13 + 4)) << 28);
  HIDWORD(v29) = (unsigned int)(HIDWORD(v13) ^ *(_DWORD *)(v13 + 4)) >> 4;
  v32 = v30[1];
  HIDWORD(v16) = ((((unsigned int)v22 ^ *(_DWORD *)v13) << 28) | HIDWORD(v31)) ^ HIDWORD(v32);
  v33 = v29 ^ *v30;
  HIDWORD(v32) = rem_4bit[((unsigned __int8)v31 ^ (unsigned __int8)v32) & 0xF];
  HIDWORD(v33) ^= rem_4bit[v16 & 0xF];
  v34 = v33 >> 4;
  v35 = __PAIR64__(HIDWORD(v16), (unsigned int)v31 ^ *((_DWORD *)v30 + 2)) >> 4;
  LODWORD(v13) = a2 + 16 * (v112 & 0xF);
  HIDWORD(v16) = (_DWORD)v33 << 28;
  v119 = a1[10];
  v36 = *(_QWORD *)(v13 + 8);
  LOBYTE(v16) = v35 ^ v36;
  HIDWORD(v16) = (HIDWORD(v16) | HIDWORD(v35)) ^ HIDWORD(v36);
  v37 = (v112 & 0xF0) + a2;
  LODWORD(v35) = __SPAIR64__(HIDWORD(v16), (unsigned int)v35 ^ (unsigned int)v36) >> 4;
  v38 = __PAIR64__(
          (unsigned int)(HIDWORD(v34) ^ HIDWORD(v32)) ^ *(_DWORD *)(v13 + 4),
          (unsigned int)v34 ^ *(_DWORD *)v13) >> 4;
  v39 = *(_QWORD *)(v37 + 8);
  LODWORD(v38) = v38 ^ *(_DWORD *)v37;
  HIDWORD(v16) = ((((unsigned int)v34 ^ *(_DWORD *)v13) << 28) | (HIDWORD(v16) >> 4)) ^ HIDWORD(v39);
  LODWORD(v13) = a2 + 16 * (v119 & 0xF);
  HIDWORD(v39) = rem_4bit[((unsigned __int8)v35 ^ (unsigned __int8)v39) & 0xF];
  HIDWORD(v38) ^= *(_DWORD *)(v37 + 4) ^ rem_4bit[v16 & 0xF];
  LODWORD(v34) = v38 >> 4;
  v40 = __PAIR64__(HIDWORD(v16), (unsigned int)v35 ^ *(_DWORD *)(v37 + 8)) >> 4;
  HIDWORD(v16) = (_DWORD)v38 << 28;
  v113 = a1[9];
  HIDWORD(v13) = (HIDWORD(v38) >> 4) ^ HIDWORD(v39);
  v41 = *(_QWORD *)(v13 + 8);
  LOBYTE(v16) = v40 ^ v41;
  v42 = (_QWORD *)((v119 & 0xF0) + a2);
  v43 = __PAIR64__((unsigned int)(HIDWORD(v16) | HIDWORD(v40)) ^ HIDWORD(v41), (unsigned int)v40 ^ (unsigned int)v41) >> 4;
  LODWORD(v41) = (((unsigned int)v34 ^ *(_DWORD *)v13) >> 4) | ((HIDWORD(v13) ^ *(_DWORD *)(v13 + 4)) << 28);
  HIDWORD(v41) = (unsigned int)(HIDWORD(v13) ^ *(_DWORD *)(v13 + 4)) >> 4;
  v44 = v42[1];
  HIDWORD(v16) = ((((unsigned int)v34 ^ *(_DWORD *)v13) << 28) | HIDWORD(v43)) ^ HIDWORD(v44);
  v45 = v41 ^ *v42;
  HIDWORD(v44) = rem_4bit[((unsigned __int8)v43 ^ (unsigned __int8)v44) & 0xF];
  HIDWORD(v45) ^= rem_4bit[v16 & 0xF];
  v46 = v45 >> 4;
  v47 = __PAIR64__(HIDWORD(v16), (unsigned int)v43 ^ *((_DWORD *)v42 + 2)) >> 4;
  LODWORD(v13) = a2 + 16 * (v113 & 0xF);
  HIDWORD(v16) = (_DWORD)v45 << 28;
  v120 = a1[8];
  v48 = *(_QWORD *)(v13 + 8);
  LOBYTE(v16) = v47 ^ v48;
  HIDWORD(v16) = (HIDWORD(v16) | HIDWORD(v47)) ^ HIDWORD(v48);
  v49 = (v113 & 0xF0) + a2;
  LODWORD(v47) = __SPAIR64__(HIDWORD(v16), (unsigned int)v47 ^ (unsigned int)v48) >> 4;
  v50 = __PAIR64__(
          (unsigned int)(HIDWORD(v46) ^ HIDWORD(v44)) ^ *(_DWORD *)(v13 + 4),
          (unsigned int)v46 ^ *(_DWORD *)v13) >> 4;
  v51 = *(_QWORD *)(v49 + 8);
  LODWORD(v50) = v50 ^ *(_DWORD *)v49;
  HIDWORD(v16) = ((((unsigned int)v46 ^ *(_DWORD *)v13) << 28) | (HIDWORD(v16) >> 4)) ^ HIDWORD(v51);
  LODWORD(v13) = a2 + 16 * (v120 & 0xF);
  HIDWORD(v51) = rem_4bit[((unsigned __int8)v47 ^ (unsigned __int8)v51) & 0xF];
  HIDWORD(v50) ^= *(_DWORD *)(v49 + 4) ^ rem_4bit[v16 & 0xF];
  LODWORD(v46) = v50 >> 4;
  v52 = __PAIR64__(HIDWORD(v16), (unsigned int)v47 ^ *(_DWORD *)(v49 + 8)) >> 4;
  HIDWORD(v16) = (_DWORD)v50 << 28;
  v114 = a1[7];
  HIDWORD(v13) = (HIDWORD(v50) >> 4) ^ HIDWORD(v51);
  v53 = *(_QWORD *)(v13 + 8);
  LOBYTE(v16) = v52 ^ v53;
  v54 = (_QWORD *)((v120 & 0xF0) + a2);
  v55 = __PAIR64__((unsigned int)(HIDWORD(v16) | HIDWORD(v52)) ^ HIDWORD(v53), (unsigned int)v52 ^ (unsigned int)v53) >> 4;
  LODWORD(v53) = (((unsigned int)v46 ^ *(_DWORD *)v13) >> 4) | ((HIDWORD(v13) ^ *(_DWORD *)(v13 + 4)) << 28);
  HIDWORD(v53) = (unsigned int)(HIDWORD(v13) ^ *(_DWORD *)(v13 + 4)) >> 4;
  v56 = v54[1];
  HIDWORD(v16) = ((((unsigned int)v46 ^ *(_DWORD *)v13) << 28) | HIDWORD(v55)) ^ HIDWORD(v56);
  v57 = v53 ^ *v54;
  HIDWORD(v56) = rem_4bit[((unsigned __int8)v55 ^ (unsigned __int8)v56) & 0xF];
  HIDWORD(v57) ^= rem_4bit[v16 & 0xF];
  v58 = v57 >> 4;
  v59 = __PAIR64__(HIDWORD(v16), (unsigned int)v55 ^ *((_DWORD *)v54 + 2)) >> 4;
  LODWORD(v13) = a2 + 16 * (v114 & 0xF);
  HIDWORD(v16) = (_DWORD)v57 << 28;
  v121 = a1[6];
  v60 = *(_QWORD *)(v13 + 8);
  LOBYTE(v16) = v59 ^ v60;
  HIDWORD(v16) = (HIDWORD(v16) | HIDWORD(v59)) ^ HIDWORD(v60);
  v61 = (v114 & 0xF0) + a2;
  LODWORD(v59) = __SPAIR64__(HIDWORD(v16), (unsigned int)v59 ^ (unsigned int)v60) >> 4;
  v62 = __PAIR64__(
          (unsigned int)(HIDWORD(v58) ^ HIDWORD(v56)) ^ *(_DWORD *)(v13 + 4),
          (unsigned int)v58 ^ *(_DWORD *)v13) >> 4;
  v63 = *(_QWORD *)(v61 + 8);
  LODWORD(v62) = v62 ^ *(_DWORD *)v61;
  HIDWORD(v16) = ((((unsigned int)v58 ^ *(_DWORD *)v13) << 28) | (HIDWORD(v16) >> 4)) ^ HIDWORD(v63);
  LODWORD(v13) = a2 + 16 * (v121 & 0xF);
  HIDWORD(v63) = rem_4bit[((unsigned __int8)v59 ^ (unsigned __int8)v63) & 0xF];
  HIDWORD(v62) ^= *(_DWORD *)(v61 + 4) ^ rem_4bit[v16 & 0xF];
  LODWORD(v58) = v62 >> 4;
  v64 = __PAIR64__(HIDWORD(v16), (unsigned int)v59 ^ *(_DWORD *)(v61 + 8)) >> 4;
  HIDWORD(v16) = (_DWORD)v62 << 28;
  v115 = a1[5];
  HIDWORD(v13) = (HIDWORD(v62) >> 4) ^ HIDWORD(v63);
  v65 = *(_QWORD *)(v13 + 8);
  LOBYTE(v16) = v64 ^ v65;
  v66 = (_QWORD *)((v121 & 0xF0) + a2);
  v67 = __PAIR64__((unsigned int)(HIDWORD(v16) | HIDWORD(v64)) ^ HIDWORD(v65), (unsigned int)v64 ^ (unsigned int)v65) >> 4;
  LODWORD(v65) = (((unsigned int)v58 ^ *(_DWORD *)v13) >> 4) | ((HIDWORD(v13) ^ *(_DWORD *)(v13 + 4)) << 28);
  HIDWORD(v65) = (unsigned int)(HIDWORD(v13) ^ *(_DWORD *)(v13 + 4)) >> 4;
  v68 = v66[1];
  HIDWORD(v16) = ((((unsigned int)v58 ^ *(_DWORD *)v13) << 28) | HIDWORD(v67)) ^ HIDWORD(v68);
  v69 = v65 ^ *v66;
  HIDWORD(v68) = rem_4bit[((unsigned __int8)v67 ^ (unsigned __int8)v68) & 0xF];
  HIDWORD(v69) ^= rem_4bit[v16 & 0xF];
  v70 = v69 >> 4;
  v71 = __PAIR64__(HIDWORD(v16), (unsigned int)v67 ^ *((_DWORD *)v66 + 2)) >> 4;
  LODWORD(v13) = a2 + 16 * (v115 & 0xF);
  HIDWORD(v16) = (_DWORD)v69 << 28;
  v122 = a1[4];
  v72 = *(_QWORD *)(v13 + 8);
  LOBYTE(v16) = v71 ^ v72;
  HIDWORD(v16) = (HIDWORD(v16) | HIDWORD(v71)) ^ HIDWORD(v72);
  v73 = (v115 & 0xF0) + a2;
  LODWORD(v71) = __SPAIR64__(HIDWORD(v16), (unsigned int)v71 ^ (unsigned int)v72) >> 4;
  v74 = __PAIR64__(
          (unsigned int)(HIDWORD(v70) ^ HIDWORD(v68)) ^ *(_DWORD *)(v13 + 4),
          (unsigned int)v70 ^ *(_DWORD *)v13) >> 4;
  v75 = *(_QWORD *)(v73 + 8);
  LODWORD(v74) = v74 ^ *(_DWORD *)v73;
  HIDWORD(v16) = ((((unsigned int)v70 ^ *(_DWORD *)v13) << 28) | (HIDWORD(v16) >> 4)) ^ HIDWORD(v75);
  LODWORD(v13) = a2 + 16 * (v122 & 0xF);
  HIDWORD(v75) = rem_4bit[((unsigned __int8)v71 ^ (unsigned __int8)v75) & 0xF];
  HIDWORD(v74) ^= *(_DWORD *)(v73 + 4) ^ rem_4bit[v16 & 0xF];
  LODWORD(v70) = v74 >> 4;
  v76 = __PAIR64__(HIDWORD(v16), (unsigned int)v71 ^ *(_DWORD *)(v73 + 8)) >> 4;
  HIDWORD(v16) = (_DWORD)v74 << 28;
  v116 = a1[3];
  HIDWORD(v13) = (HIDWORD(v74) >> 4) ^ HIDWORD(v75);
  v77 = *(_QWORD *)(v13 + 8);
  LOBYTE(v16) = v76 ^ v77;
  v78 = (_QWORD *)((v122 & 0xF0) + a2);
  v79 = __PAIR64__((unsigned int)(HIDWORD(v16) | HIDWORD(v76)) ^ HIDWORD(v77), (unsigned int)v76 ^ (unsigned int)v77) >> 4;
  LODWORD(v77) = (((unsigned int)v70 ^ *(_DWORD *)v13) >> 4) | ((HIDWORD(v13) ^ *(_DWORD *)(v13 + 4)) << 28);
  HIDWORD(v77) = (unsigned int)(HIDWORD(v13) ^ *(_DWORD *)(v13 + 4)) >> 4;
  v80 = v78[1];
  HIDWORD(v16) = ((((unsigned int)v70 ^ *(_DWORD *)v13) << 28) | HIDWORD(v79)) ^ HIDWORD(v80);
  v81 = v77 ^ *v78;
  HIDWORD(v80) = rem_4bit[((unsigned __int8)v79 ^ (unsigned __int8)v80) & 0xF];
  HIDWORD(v81) ^= rem_4bit[v16 & 0xF];
  v82 = v81 >> 4;
  v83 = __PAIR64__(HIDWORD(v16), (unsigned int)v79 ^ *((_DWORD *)v78 + 2)) >> 4;
  LODWORD(v13) = a2 + 16 * (v116 & 0xF);
  HIDWORD(v16) = (_DWORD)v81 << 28;
  v123 = a1[2];
  v84 = *(_QWORD *)(v13 + 8);
  LOBYTE(v16) = v83 ^ v84;
  HIDWORD(v16) = (HIDWORD(v16) | HIDWORD(v83)) ^ HIDWORD(v84);
  v85 = (v116 & 0xF0) + a2;
  LODWORD(v83) = __SPAIR64__(HIDWORD(v16), (unsigned int)v83 ^ (unsigned int)v84) >> 4;
  v86 = __PAIR64__(
          (unsigned int)(HIDWORD(v82) ^ HIDWORD(v80)) ^ *(_DWORD *)(v13 + 4),
          (unsigned int)v82 ^ *(_DWORD *)v13) >> 4;
  v87 = *(_QWORD *)(v85 + 8);
  LODWORD(v86) = v86 ^ *(_DWORD *)v85;
  HIDWORD(v16) = ((((unsigned int)v82 ^ *(_DWORD *)v13) << 28) | (HIDWORD(v16) >> 4)) ^ HIDWORD(v87);
  LODWORD(v13) = a2 + 16 * (v123 & 0xF);
  HIDWORD(v87) = rem_4bit[((unsigned __int8)v83 ^ (unsigned __int8)v87) & 0xF];
  HIDWORD(v86) ^= *(_DWORD *)(v85 + 4) ^ rem_4bit[v16 & 0xF];
  LODWORD(v82) = v86 >> 4;
  v88 = __PAIR64__(HIDWORD(v16), (unsigned int)v83 ^ *(_DWORD *)(v85 + 8)) >> 4;
  HIDWORD(v16) = (_DWORD)v86 << 28;
  v117 = a1[1];
  HIDWORD(v13) = (HIDWORD(v86) >> 4) ^ HIDWORD(v87);
  v89 = *(_QWORD *)(v13 + 8);
  LOBYTE(v16) = v88 ^ v89;
  v90 = (_QWORD *)((v123 & 0xF0) + a2);
  v91 = __PAIR64__((unsigned int)(HIDWORD(v16) | HIDWORD(v88)) ^ HIDWORD(v89), (unsigned int)v88 ^ (unsigned int)v89) >> 4;
  LODWORD(v89) = (((unsigned int)v82 ^ *(_DWORD *)v13) >> 4) | ((HIDWORD(v13) ^ *(_DWORD *)(v13 + 4)) << 28);
  HIDWORD(v89) = (unsigned int)(HIDWORD(v13) ^ *(_DWORD *)(v13 + 4)) >> 4;
  v92 = v90[1];
  HIDWORD(v16) = ((((unsigned int)v82 ^ *(_DWORD *)v13) << 28) | HIDWORD(v91)) ^ HIDWORD(v92);
  v93 = v89 ^ *v90;
  HIDWORD(v92) = rem_4bit[((unsigned __int8)v91 ^ (unsigned __int8)v92) & 0xF];
  HIDWORD(v93) ^= rem_4bit[v16 & 0xF];
  v94 = v93 >> 4;
  v95 = __PAIR64__(HIDWORD(v16), (unsigned int)v91 ^ *((_DWORD *)v90 + 2)) >> 4;
  LODWORD(v13) = a2 + 16 * (v117 & 0xF);
  HIDWORD(v16) = (_DWORD)v93 << 28;
  v96 = *(_QWORD *)(v13 + 8);
  LOBYTE(v16) = v95 ^ v96;
  v97 = (v117 & 0xF0) + a2;
  v98 = __PAIR64__((unsigned int)(HIDWORD(v16) | HIDWORD(v95)) ^ HIDWORD(v96), (unsigned int)v95 ^ (unsigned int)v96) >> 4;
  v99 = __PAIR64__(
          (unsigned int)(HIDWORD(v94) ^ HIDWORD(v92)) ^ *(_DWORD *)(v13 + 4),
          (unsigned int)v94 ^ *(_DWORD *)v13) >> 4;
  v100 = *(_QWORD *)(v97 + 8);
  HIDWORD(v99) ^= *(_DWORD *)(v97 + 4) ^ rem_4bit[v16 & 0xF];
  HIDWORD(v16) = ((((unsigned int)v94 ^ *(_DWORD *)v13) << 28) | HIDWORD(v98)) ^ HIDWORD(v100);
  LOBYTE(v16) = v98 ^ v100;
  LODWORD(v98) = ((unsigned int)v98 ^ (unsigned int)v100) >> 4;
  LODWORD(v99) = v99 ^ *(_DWORD *)v97;
  LODWORD(v100) = a2 + 16 * (*a1 & 0xF);
  LODWORD(v98) = v98 | (HIDWORD(v16) << 28);
  v101 = v99 >> 4;
  HIDWORD(v94) = (_DWORD)v99 << 28;
  v102 = *(_QWORD *)(v100 + 8);
  HIDWORD(v94) = (HIDWORD(v94) | (HIDWORD(v16) >> 4)) ^ HIDWORD(v102);
  v103 = (*a1 & 0xF0) + a2;
  LODWORD(v101) = v101 ^ *(_DWORD *)v100;
  HIDWORD(v101) ^= rem_4bit[v16 & 0xF] ^ *(_DWORD *)(v100 + 4);
  HIDWORD(v98) = rem_4bit[((unsigned int)v98 ^ (unsigned int)v102) & 0xF];
  v104 = v101 >> 4;
  HIDWORD(v102) = (_DWORD)v101 << 28;
  v105 = *(_QWORD *)(v103 + 8);
  LODWORD(v16) = v104 ^ *(_DWORD *)v103;
  LODWORD(v102) = ((((unsigned int)v98 ^ (unsigned int)v102) >> 4) | (HIDWORD(v94) << 28)) ^ v105;
  HIDWORD(v16) = HIDWORD(v104) ^ *(_DWORD *)(v103 + 4) ^ HIDWORD(v98);
  LOBYTE(v94) = BYTE3(v16);
  HIDWORD(v102) = (HIDWORD(v102) | (HIDWORD(v94) >> 4)) ^ HIDWORD(v105);
  BYTE4(v94) = (unsigned __int16)(WORD2(v104) ^ *(_WORD *)(v103 + 4) ^ WORD2(v98)) >> 8;
  HIDWORD(v105) = (unsigned int)v16 >> 8;
  *a1 = HIBYTE(v16);
  a1[3] = BYTE4(v16);
  a1[7] = v16;
  a1[11] = BYTE4(v102);
  a1[15] = v102;
  result = WORD1(v16);
  a1[1] = BYTE6(v16);
  a1[2] = BYTE4(v94);
  a1[4] = v94;
  a1[5] = result;
  a1[6] = BYTE4(v105);
  a1[8] = HIBYTE(v102);
  a1[9] = BYTE6(v102);
  a1[10] = BYTE5(v102);
  a1[12] = BYTE3(v102);
  a1[13] = BYTE2(v102);
  a1[14] = BYTE1(v102);
  return result;
}
