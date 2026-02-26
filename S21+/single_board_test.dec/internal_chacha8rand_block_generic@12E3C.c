// internal/chacha8rand.block_generic
void __gostk internal_chacha8rand_block_generic(uint64 (*seed)[4], uint64 (*buf)[32], uint32 counter)
{
  int v3; // r10
  int v4; // r1
  uint64 *v5; // r0
  int v6; // r1
  int v7; // r11
  uint32 v8; // r2
  uint32 v9; // r3
  uint32 v10; // r4
  int v11; // r5
  int v12; // r6
  int v13; // r7
  int v14; // r8
  uint32 v15; // r9
  uint32 v16; // r12
  uint32 v17; // lr
  int v18; // r0
  uint32 v19; // r1
  int v20; // lr
  uint32 v21; // r4
  int v22; // r5
  uint32 v23; // r1
  int v24; // r9
  uint32 v25; // r2
  int v26; // r5
  int v27; // r12
  int v28; // r6
  int v29; // r2
  int v30; // lr
  int v31; // r3
  int v32; // r0
  uint32 v33; // r4
  int v34; // r7
  uint32 v35; // r4
  int v36; // r12
  int v37; // r5
  uint32 v38; // r3
  int v39; // r7
  int v40; // r0
  int v41; // r5
  uint32 v42; // r3
  int v43; // r7
  int v44; // r1
  int v45; // r5
  uint32 v46; // r4
  int v47; // r6
  int v48; // r5
  int v49; // r2
  int v50; // r6
  uint32 v51; // r3
  uint32 v52; // r6
  int v53; // r9
  uint32 v54; // r8
  int v55; // r12
  uint32 v56; // r1
  int v57; // r2
  uint32 v58; // r7
  uint32 v59; // r8
  int v60; // r2
  uint32 v61; // r0
  int v62; // r12
  uint32 v63; // r1
  int round; // [sp+10h] [bp-8Ch]
  int i; // [sp+14h] [bp-88h]
  int v66; // [sp+18h] [bp-84h]
  int v67; // [sp+1Ch] [bp-80h]
  uint32 b9; // [sp+20h] [bp-7Ch]
  uint32 b8; // [sp+24h] [bp-78h]
  uint32 b8a; // [sp+24h] [bp-78h]
  uint32 b4; // [sp+28h] [bp-74h]
  uint32 b3; // [sp+2Ch] [bp-70h]
  uint32 b2; // [sp+30h] [bp-6Ch]
  uint32 b15; // [sp+34h] [bp-68h]
  uint32 b13; // [sp+38h] [bp-64h]
  uint32 b12; // [sp+3Ch] [bp-60h]
  uint32 b11; // [sp+40h] [bp-5Ch]
  uint32 b10; // [sp+44h] [bp-58h]
  uint32 b1; // [sp+48h] [bp-54h]
  uint32 b0; // [sp+4Ch] [bp-50h]
  uint64 *v81; // [sp+60h] [bp-3Ch]
  uint64 *v82; // [sp+64h] [bp-38h]
  uint64 *v83; // [sp+68h] [bp-34h]
  uint64 *v84; // [sp+6Ch] [bp-30h]
  uint64 *v85; // [sp+70h] [bp-2Ch]
  uint64 *v86; // [sp+74h] [bp-28h]
  uint64 *v87; // [sp+78h] [bp-24h]
  uint64 *v88; // [sp+7Ch] [bp-20h]
  uint64 *v89; // [sp+80h] [bp-1Ch]
  uint64 *v90; // [sp+84h] [bp-18h]
  uint64 *v91; // [sp+88h] [bp-14h]
  uint64 *v92; // [sp+8Ch] [bp-10h]
  uint64 *v93; // [sp+90h] [bp-Ch]
  uint64 *v94; // [sp+94h] [bp-8h]
  uint64 *v95; // [sp+98h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  internal_chacha8rand_setup(seed, (uint32 (*)[16][4])buf, counter);
  v5 = (uint64 *)buf;
  v6 = 0;
  while ( v6 < 4 )
  {
    i = v6;
    v7 = *(char *)v5;
    v95 = v5 + 2;
    v94 = v5 + 4;
    v93 = v5 + 6;
    v92 = v5 + 8;
    v91 = v5 + 10;
    v90 = v5 + 12;
    v89 = v5 + 14;
    v88 = v5 + 16;
    v87 = v5 + 18;
    v86 = v5 + 20;
    v85 = v5 + 22;
    v84 = v5 + 24;
    v83 = v5 + 26;
    v82 = v5 + 28;
    v81 = v5 + 30;
    b0 = *((_DWORD *)v5 + v6);
    v8 = *((_DWORD *)v5 + v6 + 4);
    v9 = *((_DWORD *)v5 + v6 + 8);
    v10 = *((_DWORD *)v5 + v6 + 12);
    v11 = *((_DWORD *)v5 + v6 + 16);
    v12 = *((_DWORD *)v5 + v6 + 20);
    v13 = *((_DWORD *)v5 + v6 + 24);
    v14 = *((_DWORD *)v5 + v6 + 28);
    v15 = *((_DWORD *)v5 + v6 + 32);
    v16 = *((_DWORD *)v5 + v6 + 36);
    b10 = *((_DWORD *)v5 + v6 + 40);
    b11 = *((_DWORD *)v5 + v6 + 44);
    b12 = *((_DWORD *)v5 + v6 + 48);
    b13 = *((_DWORD *)v5 + v6 + 52);
    v17 = *((_DWORD *)v5 + v6 + 60);
    round = 0;
    v18 = *((_DWORD *)v5 + v6 + 56);
    while ( round < 4 )
    {
      b15 = v17;
      b3 = v10;
      v19 = v11 + b0;
      v20 = b12 ^ (v11 + b0);
      v21 = v15 + __ROR4__(v20, 16);
      v22 = v11 ^ v21;
      v23 = __ROR4__(v22, 20) + v19;
      v24 = v23 ^ __ROR4__(v20, 16);
      b8 = v21 + __ROR4__(v24, 24);
      b4 = __ROR4__(b8 ^ __ROR4__(v22, 20), 25);
      v25 = v12 + v8;
      v26 = b13 ^ v25;
      v27 = v16 + __ROR4__(b13 ^ v25, 16);
      v28 = v12 ^ v27;
      v29 = __ROR4__(v28, 20) + v25;
      v67 = v29 ^ __ROR4__(v26, 16);
      b9 = v27 + __ROR4__(v67, 24);
      v30 = __ROR4__(b9 ^ __ROR4__(v28, 20), 25);
      v31 = v13 + v9;
      v32 = v18 ^ v31;
      v33 = b10 + __ROR4__(v32, 16);
      v34 = v13 ^ v33;
      b2 = __ROR4__(v34, 20) + v31;
      v66 = b2 ^ __ROR4__(v32, 16);
      v35 = v33 + __ROR4__(v66, 24);
      v36 = __ROR4__(v35 ^ __ROR4__(v34, 20), 25);
      v37 = b15 ^ (v14 + b3);
      v38 = b11 + __ROR4__(v37, 16);
      v39 = v14 ^ v38;
      v40 = __ROR4__(v14 ^ v38, 20) + v14 + b3;
      v41 = v40 ^ __ROR4__(v37, 16);
      v42 = v38 + __ROR4__(v41, 24);
      v43 = v42 ^ __ROR4__(v39, 20);
      v44 = v23 + v30;
      v45 = v44 ^ __ROR4__(v41, 24);
      v46 = __ROR4__(v45, 16) + v35;
      v47 = v46 ^ v30;
      b0 = v44 + __ROR4__(v46 ^ v30, 20);
      v17 = __ROR4__(b0 ^ __ROR4__(v45, 16), 24);
      b10 = v17 + v46;
      v48 = (v17 + v46) ^ __ROR4__(v47, 20);
      v49 = v29 + v36;
      v50 = v49 ^ __ROR4__(v24, 24);
      v51 = __ROR4__(v50, 16) + v42;
      b1 = v49 + __ROR4__(v51 ^ v36, 20);
      v52 = __ROR4__(b1 ^ __ROR4__(v50, 16), 24);
      b11 = v52 + v51;
      v53 = (v52 + v51) ^ __ROR4__(v51 ^ v36, 20);
      v54 = b2 + __ROR4__(v43, 25);
      v55 = v54 ^ __ROR4__(v67, 24);
      v56 = __ROR4__(v55, 16) + b8;
      v57 = v56 ^ __ROR4__(v43, 25);
      v58 = v54 + __ROR4__(v57, 20);
      v59 = __ROR4__(v58 ^ __ROR4__(v55, 16), 24);
      b8a = v59 + v56;
      v60 = (v59 + v56) ^ __ROR4__(v57, 20);
      v61 = v40 + b4;
      v62 = v61 ^ __ROR4__(v66, 24);
      v63 = __ROR4__(v62, 16) + b9;
      v10 = v61 + __ROR4__(v63 ^ b4, 20);
      v18 = __ROR4__(v10 ^ __ROR4__(v62, 16), 24);
      v16 = v18 + v63;
      ++round;
      v9 = v58;
      v13 = __ROR4__(v53, 25);
      v15 = b8a;
      b12 = v52;
      b13 = v59;
      v12 = __ROR4__(v48, 25);
      v14 = __ROR4__(v60, 25);
      v8 = b1;
      v11 = __ROR4__((v18 + v63) ^ __ROR4__(v63 ^ b4, 20), 25);
    }

    *((_DWORD *)*buf + i) = b0;
    *((_DWORD *)v95 + i) = v8;
    *((_DWORD *)v94 + i) = v9;
    *((_DWORD *)v93 + i) = v10;
    *((_DWORD *)v92 + i) += v11;
    *((_DWORD *)v91 + i) += v12;
    *((_DWORD *)v90 + i) += v13;
    *((_DWORD *)v89 + i) += v14;
    *((_DWORD *)v88 + i) += v15;
    *((_DWORD *)v87 + i) += v16;
    *((_DWORD *)v86 + i) += b10;
    *((_DWORD *)v85 + i) += b11;
    *((_DWORD *)v84 + i) = b12;
    *((_DWORD *)v83 + i) = b13;
    *((_DWORD *)v82 + i) = v18;
    *((_DWORD *)v81 + i) = v17;
    v6 = i + 1;
    v5 = (uint64 *)buf;
  }
}
