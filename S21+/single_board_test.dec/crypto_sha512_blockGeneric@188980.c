// crypto/sha512.blockGeneric
// local variable allocation has failed, the output may be wrong!
void __gostk crypto_sha512_blockGeneric(crypto_sha512_digest *dig, _slice_uint8 p)
{
  int v2; // r10
  int v3; // r1
  uint64 *v4; // r1
  unsigned int v5; // r3
  unsigned int v6; // r4
  unsigned int v7; // r5
  unsigned int v8; // r6
  unsigned int v9; // r7
  unsigned int v10; // r8
  unsigned int v11; // r9
  unsigned int v12; // r12
  unsigned int v13; // lr
  unsigned int v14; // r1
  int v15; // r2
  unsigned int v16; // r0
  unsigned __int64 v17; // kr18_8
  unsigned __int64 v18; // kr20_8
  unsigned __int64 v19; // kr28_8
  unsigned int v20; // r0
  int v21; // r0
  int v22; // r0
  int v23; // r0
  unsigned int v24; // r2
  int v25; // r3
  unsigned int v26; // r3
  int v27; // r3
  int v28; // r0
  int v29; // r5
  int v30; // r8
  int v31; // r6
  unsigned int v32; // r0
  int v33; // r6
  unsigned int v34; // r1
  unsigned int v35; // r2
  int v36; // r4
  unsigned int v37; // r6
  unsigned int v38; // r5
  int v39; // r7
  unsigned int v40; // r12
  unsigned int v41; // r9
  int v42; // r0
  int v43; // r1
  int v44; // r2
  bool v45; // cf
  unsigned int v46; // r1
  unsigned int v47; // r7
  int v48; // r3
  int v49; // r6
  unsigned int v50; // r4
  unsigned __int64 v51; // kr80_8
  int v52; // r3
  unsigned __int64 v53; // kr88_8
  unsigned int v54; // r4
  unsigned int v55; // r8
  unsigned int v56; // r6
  unsigned int v57; // r7
  unsigned __int64 v58; // kr90_8
  uint64 w[80]; // [sp+Ch] [bp-39Ch] BYREF
  signed __int32 v60; // [sp+28Ch] [bp-11Ch]
  int i; // [sp+290h] [bp-118h]
  __int64 v62; // [sp+294h] [bp-114h] OVERLAPPED
  uint64 h6_low4; // [sp+29Ch] [bp-10Ch] OVERLAPPED
  uint64 f; // [sp+2A4h] [bp-104h]
  uint64 e; // [sp+2ACh] [bp-FCh]
  unsigned __int64 v66; // [sp+2B4h] [bp-F4h]
  unsigned __int64 v67; // [sp+2BCh] [bp-ECh]
  unsigned __int64 v68; // [sp+2C4h] [bp-E4h]
  unsigned __int64 v69; // [sp+2CCh] [bp-DCh] OVERLAPPED
  __int64 h_low4; // [sp+2D4h] [bp-D4h] OVERLAPPED
  __int64 g_low4; // [sp+2DCh] [bp-CCh] OVERLAPPED
  unsigned int g_low4_0; // [sp+2E4h] [bp-C4h]
  unsigned int f_high4; // [sp+2E8h] [bp-C0h]
  unsigned int v74; // [sp+2ECh] [bp-BCh]
  unsigned int e_high4; // [sp+2F0h] [bp-B8h]
  unsigned __int64 v76; // [sp+2F4h] [bp-B4h]
  unsigned __int64 v77; // [sp+2FCh] [bp-ACh]
  unsigned __int64 v78; // [sp+304h] [bp-A4h]
  __int64 v79; // [sp+30Ch] [bp-9Ch] OVERLAPPED
  unsigned int h_high4_2; // [sp+314h] [bp-94h]
  unsigned int h_low4_2; // [sp+31Ch] [bp-8Ch]
  unsigned int g_high4_0; // [sp+324h] [bp-84h]
  signed __int32 p_len_1; // [sp+32Ch] [bp-7Ch]
  unsigned int v84; // [sp+334h] [bp-74h]
  unsigned int h_low4_1; // [sp+33Ch] [bp-6Ch]
  unsigned int h_low4_0; // [sp+344h] [bp-64h]
  int v87; // [sp+34Ch] [bp-5Ch]
  unsigned int v88; // [sp+354h] [bp-54h]
  int v89; // [sp+35Ch] [bp-4Ch]
  int v90; // [sp+364h] [bp-44h]
  unsigned int v91; // [sp+36Ch] [bp-3Ch]
  unsigned int v92; // [sp+374h] [bp-34h]
  int v93; // [sp+37Ch] [bp-2Ch]
  int v94; // [sp+380h] [bp-28h]
  int v95; // [sp+384h] [bp-24h]
  int v96; // [sp+388h] [bp-20h]
  unsigned int v97; // [sp+38Ch] [bp-1Ch]
  int v98; // [sp+390h] [bp-18h]
  unsigned int v99; // [sp+394h] [bp-14h]
  signed __int32 p_cap_0; // [sp+398h] [bp-10h]
  signed __int32 p_len_0; // [sp+39Ch] [bp-Ch]
  uint64 *v102; // [sp+3A0h] [bp-8h]
  uint8 *p_array_0; // [sp+3A4h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = w;
  do
  {
    *(_DWORD *)v4 = 0;
    v4 = (uint64 *)((char *)v4 + 4);
  }
  while ( (int)v4 <= (int)&w[79] + 4 );

  v5 = HIDWORD(dig->h[0]);
  v6 = dig->h[0];
  v7 = dig->h[1];
  v8 = HIDWORD(dig->h[1]);
  v9 = dig->h[2];
  v10 = HIDWORD(dig->h[2]);
  v11 = dig->h[3];
  v12 = HIDWORD(dig->h[3]);
  v13 = dig->h[4];
  HIDWORD(e) = HIDWORD(dig->h[4]);
  v14 = dig->h[5];
  HIDWORD(f) = HIDWORD(dig->h[5]);
  h6_low4 = dig->h[6];
  v15 = HIDWORD(dig->h[7]);
  v92 = dig->h[7];
  p_len_0 = p.len;
  v91 = v14;
  p_array_0 = p.array;
  v90 = v15;
  p_cap_0 = p.cap;
  v16 = v92;
  v17 = __PAIR64__(v8, v7);
  v18 = __PAIR64__(v10, v9);
  v19 = __PAIR64__(v12, v11);
  while ( 1 )
  {
    HIDWORD(v62) = v15;
    v24 = p_len_0;
    if ( p_len_0 < 128 )
    {
      break;
    }

    LODWORD(f) = v14;
    LODWORD(v62) = v16;
    v68 = v17;
    v69 = __PAIR64__(v5, v6);
    v67 = v18;
    h_low4_0 = v16;
    i = 0;
    while ( 1 )
    {
      v27 = i;
      if ( i >= 16 )
      {
        break;
      }

      v28 = 8 * i;
      if ( v24 <= 8 * i )
      {
        runtime_panicIndex();
      }

      if ( v24 <= v28 + 1 )
      {
        runtime_panicIndex();
      }

      if ( v24 <= v28 + 2 )
      {
        runtime_panicIndex();
      }

      if ( v24 <= v28 + 3 )
      {
        runtime_panicIndex();
      }

      v29 = (p_array_0[8 * i + 1] << 16) | (p_array_0[8 * i] << 24) | (p_array_0[8 * i + 2] << 8) | p_array_0[8 * i + 3];
      if ( v24 <= v28 + 4 )
      {
        runtime_panicIndex();
      }

      if ( v24 <= v28 + 5 )
      {
        runtime_panicIndex();
      }

      v30 = v28 + 6;
      v31 = (p_array_0[v28 + 5] << 16) | (p_array_0[v28 + 4] << 24);
      if ( v24 <= v28 + 6 )
      {
        runtime_panicIndex();
      }

      v32 = v28 + 7;
      v33 = v31 | (p_array_0[v30] << 8);
      if ( v24 <= v32 )
      {
        runtime_panicIndex();
      }

      LODWORD(w[i]) = p_array_0[v32] | v33;
      HIDWORD(w[v27]) = v29;
      v14 = f;
      v6 = v69;
      i = v27 + 1;
      v16 = v62;
      v17 = v68;
      v18 = v67;
    }

    LODWORD(e) = v13;
    v66 = v19;
    v25 = 16;
    while ( v25 < 80 )
    {
      v34 = w[v25 - 2];
      v35 = HIDWORD(w[v25 - 2]);
      v36 = (__int64)w[v25 - 2] >> 6;
      v37 = w[v25 - 15];
      v38 = HIDWORD(w[v25 - 15]);
      v39 = (__int64)w[v25 - 15] >> 7;
      v102 = &w[v25];
      v40 = w[v25 - 7];
      v41 = HIDWORD(w[v25 - 7]);
      v99 = w[v25 - 16];
      v98 = HIDWORD(w[v25 - 16]);
      v42 = ((v34 >> 29) | (8 * v35)) ^ ((v35 >> 19) | (v34 << 13)) ^ (v35 >> 6);
      v43 = v36 ^ ((v34 >> 19) | (v35 << 13)) ^ ((v35 >> 29) | (8 * v34));
      v44 = v39 ^ ((v37 >> 8) | (v38 << 24)) ^ ((v37 >> 1) | (v38 << 31));
      v45 = __CFADD__(v99, v43 + v40 + v44);
      *(_DWORD *)v102 = v99 + v43 + v40 + v44;
      *((_DWORD *)v102 + 1) = v98
                            + v45
                            + ((__PAIR64__(v42, v43) + __PAIR64__(v41, v40)) >> 32)
                            + __CFADD__(v43 + v40, v44)
                            + (((v38 >> 1) | (v37 << 31)) ^ ((v38 >> 8) | (v37 << 24)) ^ (v38 >> 7));
      v16 = v62;
      v14 = f;
      v24 = p_len_0;
      v6 = v69;
      v13 = e;
      ++v25;
      v17 = v68;
      v18 = v67;
      v19 = v66;
    }

    h_low4_1 = v16;
    v60 = 0;
    f_high4 = HIDWORD(f);
    v84 = v14;
    LODWORD(g_low4) = h6_low4;
    p_len_1 = v24;
    HIDWORD(v79) = HIDWORD(v69);
    g_high4_0 = HIDWORD(h6_low4);
    e_high4 = HIDWORD(e);
    h_low4_2 = v16;
    HIDWORD(h_low4) = HIDWORD(v62);
    v26 = HIDWORD(h6_low4);
    while ( 1 )
    {
      HIDWORD(g_low4) = v26;
      if ( v60 >= 80 )
      {
        break;
      }

      v76 = v19;
      v77 = v18;
      LODWORD(v79) = v6;
      g_low4_0 = v14;
      v58 = __PAIR64__(
              ((v13 >> 9) | (e_high4 << 23)) ^ ((e_high4 >> 14) | (v13 << 18)) ^ ((e_high4 >> 18) | (v13 << 14)),
              ((e_high4 >> 9) | (v13 << 23)) ^ ((v13 >> 18) | (e_high4 << 14)) ^ ((v13 >> 14) | (e_high4 << 18)))
          + __PAIR64__(HIDWORD(h_low4), v16)
          + __PAIR64__(f_high4 & e_high4 ^ v26 & ~e_high4, v14 & v13 ^ g_low4 & ~v13);
      if ( (unsigned int)v60 >= crypto_sha512__K.len )
      {
        runtime_panicIndex();
      }

      v74 = v13;
      v78 = v17;
      v97 = HIDWORD(v58);
      v46 = crypto_sha512__K.array[v60];
      v99 = HIDWORD(crypto_sha512__K.array[v60]);
      v98 = w[v60];
      v96 = HIDWORD(w[v60]);
      v47 = HIDWORD(v79);
      v48 = v17 & v77 ^ v79 & v77 ^ v17 & v79;
      v49 = ((HIDWORD(v79) >> 7) | ((_DWORD)v79 << 25)) ^ (v79 >> 28) ^ ((HIDWORD(v79) >> 2) | ((_DWORD)v79 << 30));
      v50 = ((__PAIR64__(v99, v46) + v58) >> 32) + __CFADD__(v98, v46 + v58) + v96;
      v51 = v76 + __PAIR64__(v50, v98 + v46 + (unsigned int)v58);
      v53 = __PAIR64__(v50, v98 + v46 + (unsigned int)v58)
          + __PAIR64__(
              (HIDWORD(v17) & HIDWORD(v77) ^ HIDWORD(v79) & HIDWORD(v77) ^ HIDWORD(v17) & HIDWORD(v79))
            + __CFADD__(v49, v48)
            + ((v79 >> 7) ^ (v79 >> 2) ^ ((HIDWORD(v79) >> 28) | (16 * v79))),
              v49 + v48);
      v52 = (__PAIR64__(v50, v98 + v46 + (unsigned int)v58)
           + __PAIR64__(
               (HIDWORD(v17) & HIDWORD(v77) ^ HIDWORD(v79) & HIDWORD(v77) ^ HIDWORD(v17) & HIDWORD(v79))
             + __CFADD__(v49, v48)
             + ((v79 >> 7) ^ (v79 >> 2) ^ ((HIDWORD(v79) >> 28) | (16 * v79))),
               v49 + v48)) >> 32;
      v54 = g_low4;
      ++v60;
      h_high4_2 = HIDWORD(g_low4);
      LODWORD(g_low4) = g_low4_0;
      HIDWORD(v79) = v52;
      v55 = HIDWORD(v17);
      v13 = v51;
      v16 = v54;
      HIDWORD(h_low4) = HIDWORD(g_low4);
      v26 = f_high4;
      v6 = v53;
      f_high4 = e_high4;
      v14 = v74;
      e_high4 = HIDWORD(v51);
      v56 = v47;
      v57 = v17;
      v17 = __PAIR64__(v56, v79);
      v18 = __PAIR64__(v55, v57);
      v19 = v77;
    }

    LODWORD(h_low4) = v16;
    p_array_0 += ((128 - p_cap_0) >> 31) & 0x80;
    p_cap_0 -= 128;
    v20 = (__PAIR64__(HIDWORD(v79), v6) + v69) >> 32;
    v6 += v69;
    v97 = v20;
    v17 += v68;
    v18 += v67;
    v19 += v66;
    v21 = (e + __PAIR64__(e_high4, v13)) >> 32;
    v13 += e;
    v95 = v21;
    v22 = (__PAIR64__(f_high4, v14) + f) >> 32;
    v14 += f;
    v94 = v22;
    v23 = (g_low4 + h6_low4) >> 32;
    LODWORD(h6_low4) = g_low4 + h6_low4;
    v93 = v23;
    v15 = (unsigned __int64)(v62 + h_low4) >> 32;
    LODWORD(v62) = v62 + h_low4;
    p_len_0 -= 128;
    v89 = v94;
    HIDWORD(e) = v95;
    v16 = v62;
    v5 = v97;
    v88 = v14;
    HIDWORD(h6_low4) = v93;
    v87 = v15;
    HIDWORD(f) = v94;
  }

  LODWORD(dig->h[0]) = v6;
  HIDWORD(dig->h[0]) = v5;
  dig->h[1] = v17;
  dig->h[2] = v18;
  dig->h[3] = v19;
  LODWORD(dig->h[4]) = v13;
  HIDWORD(dig->h[4]) = HIDWORD(e);
  LODWORD(dig->h[5]) = v14;
  HIDWORD(dig->h[5]) = HIDWORD(f);
  dig->h[6] = h6_low4;
  LODWORD(dig->h[7]) = v16;
  HIDWORD(dig->h[7]) = HIDWORD(v62);
}
