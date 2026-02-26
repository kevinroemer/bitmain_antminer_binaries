// vendor/golang.org/x/crypto/chacha20.(*Cipher).xorKeyStreamBlocksGeneric
void __gostk vendor_golang_org_x_crypto_chacha20__ptr_Cipher_xorKeyStreamBlocksGeneric(
        vendor_golang_org_x_crypto_chacha20_Cipher *s,
        _slice_uint8 dst,
        _slice_uint8 src)
{
  int v3; // r10
  int v4; // r1
  signed __int32 len; // r0
  signed __int32 v6; // r1
  uint32 v7; // r5
  uint32 v8; // r6
  uint32 v9; // r7
  uint32 v10; // r3
  uint32 v11; // r8
  int v12; // r9
  uint32 v13; // r0
  uint32 v14; // r3
  uint32 v15; // r8
  uint32 v16; // r5
  uint32 v17; // r4
  int v18; // r12
  uint32 v19; // r1
  uint32 v20; // r4
  uint32 v21; // r6
  uint32 v22; // r2
  int v23; // lr
  uint32 v24; // r5
  uint32 v25; // r6
  uint32 v26; // r2
  uint32 v27; // r3
  int v28; // r6
  uint32 v29; // r8
  uint32 v30; // r7
  uint32 v31; // r1
  uint32 v32; // r2
  uint32 v33; // r12
  uint32 v34; // lr
  uint32 v35; // r1
  uint32 p5; // r2
  uint32 p6; // r12
  uint32 v38; // r1
  uint32 v39; // r5
  int v40; // r0
  uint32 v41; // r6
  int v42; // r1
  uint32 v43; // r3
  uint32 v44; // r6
  uint32 v45; // r0
  uint32 v46; // r4
  int v47; // r2
  int v48; // r6
  int v49; // r2
  uint32 v50; // r8
  int v51; // r1
  uint32 v52; // r9
  int v53; // r12
  uint32 v54; // r8
  uint32 v55; // r9
  uint32 v56; // r7
  uint32 v57; // r0
  uint32 v58; // r1
  uint32 v59; // r7
  int v60; // r3
  uint32 v61; // r5
  uint32 v62; // r0
  int v63; // r1
  uint32 v64; // r4
  int v65; // r5
  int v66; // r0
  int v67; // r2
  int v68; // r12
  uint32 v69; // r3
  uint32 v70; // lr
  int v71; // r1
  int v72; // r6
  uint32 v73; // r3
  int v74; // r1
  int v75; // r4
  int v76; // r6
  uint32 v77; // r8
  int v78; // lr
  int v79; // r0
  int v80; // r1
  int v81; // r2
  int v82; // lr
  uint32 v83; // r7
  int v84; // r5
  uint32 v85; // r0
  int v86; // r9
  uint32 v87; // r0
  int v88; // r8
  uint32 v89; // r7
  int v90; // r3
  int v91; // r5
  int v92; // r8
  uint32 v93; // r7
  int v94; // r3
  int v95; // r4
  int v96; // r8
  uint32 v97; // r0
  uint32 v98; // r8
  int v99; // r1
  int v100; // r2
  int v101; // r6
  uint32 v102; // r7
  int v103; // r12
  uint32 v104; // r6
  uint32 v105; // r7
  uint32 v106; // r9
  int v107; // lr
  uint32 v108; // r0
  int v109; // r2
  int v110; // r2
  int v111; // r5
  int v112; // r9
  int v113; // r0
  int v114; // r3
  uint32 v115; // r7
  interface__0 e; // [sp+4h] [bp-118h]
  int v117; // [sp+Ch] [bp-110h]
  uint32 x8; // [sp+10h] [bp-10Ch]
  uint32 x8a; // [sp+10h] [bp-10Ch]
  uint32 x7; // [sp+14h] [bp-108h]
  uint32 x3; // [sp+1Ch] [bp-100h]
  uint32 x2; // [sp+20h] [bp-FCh]
  uint32 x2a; // [sp+20h] [bp-FCh]
  uint32 x12; // [sp+24h] [bp-F8h]
  uint32 x11; // [sp+28h] [bp-F4h]
  uint32 x10; // [sp+2Ch] [bp-F0h]
  uint32 x1; // [sp+30h] [bp-ECh]
  uint32 x0; // [sp+34h] [bp-E8h]
  int i; // [sp+38h] [bp-E4h]
  int v130; // [sp+3Ch] [bp-E0h]
  int v131; // [sp+40h] [bp-DCh]
  uint32 p14; // [sp+44h] [bp-D8h]
  uint32 x13; // [sp+48h] [bp-D4h]
  int v134; // [sp+4Ch] [bp-D0h]
  int v135; // [sp+50h] [bp-CCh]
  uint32 v136; // [sp+54h] [bp-C8h]
  uint32 c9; // [sp+58h] [bp-C4h]
  uint32 c8; // [sp+5Ch] [bp-C0h]
  uint32 c7; // [sp+60h] [bp-BCh]
  uint32 c6; // [sp+64h] [bp-B8h]
  uint32 c5; // [sp+68h] [bp-B4h]
  uint32 c4; // [sp+6Ch] [bp-B0h]
  uint32 c14; // [sp+70h] [bp-ACh]
  uint32 c13; // [sp+74h] [bp-A8h]
  uint32 c11; // [sp+78h] [bp-A4h]
  uint32 c10; // [sp+7Ch] [bp-A0h]
  uint32 v147; // [sp+84h] [bp-98h]
  uint32 v148; // [sp+88h] [bp-94h]
  uint32 c15; // [sp+8Ch] [bp-90h]
  int v150; // [sp+90h] [bp-8Ch]
  int v151; // [sp+94h] [bp-88h]
  uint32 p7; // [sp+98h] [bp-84h]
  int v153; // [sp+9Ch] [bp-80h]
  uint32 x15; // [sp+A0h] [bp-7Ch]
  signed __int32 src_len_1; // [sp+104h] [bp-18h]
  signed __int32 dst_len_2; // [sp+108h] [bp-14h]
  signed __int32 src_cap_0; // [sp+10Ch] [bp-10h]
  signed __int32 dst_cap_0; // [sp+110h] [bp-Ch]
  uint8 *src_array_0; // [sp+114h] [bp-8h]
  uint8 *dst_array_0; // [sp+118h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  len = dst.len;
  v6 = src.len;
  if ( dst.len != src.len || (dst.len & 0x3F) != 0 )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = &buf.t.l1;
    runtime_gopanic(e);
  }

  c4 = s->key[0];
  v7 = s->key[1];
  c5 = v7;
  v8 = s->key[2];
  c6 = v8;
  v9 = s->key[3];
  c7 = v9;
  c8 = s->key[4];
  c9 = s->key[5];
  c10 = s->key[6];
  c11 = s->key[7];
  c13 = s->nonce[0];
  c14 = s->nonce[1];
  c15 = s->nonce[2];
  if ( !s->precompDone )
  {
    v10 = (v7 + 857760878) ^ s->nonce[0];
    v11 = s->key[5] + __ROR4__(v10, 16);
    v12 = v11 ^ v7;
    v13 = v7 + __ROR4__(v11 ^ v7, 20) + 857760878;
    v14 = __ROR4__(v13 ^ __ROR4__(v10, 16), 24);
    v15 = v11 + v14;
    v16 = (v8 + 2036477234) ^ s->nonce[1];
    v17 = s->key[6] + __ROR4__(v16, 16);
    v18 = v17 ^ v8;
    v19 = v8 + __ROR4__(v17 ^ v8, 20) + 2036477234;
    v136 = __ROR4__(v19 ^ __ROR4__(v16, 16), 24);
    v20 = v17 + v136;
    v21 = (v9 + 1797285236) ^ s->nonce[2];
    v22 = s->key[7] + __ROR4__(v21, 16);
    v23 = v22 ^ v9;
    v24 = v9 + __ROR4__(v22 ^ v9, 20) + 1797285236;
    v25 = __ROR4__(v24 ^ __ROR4__(v21, 16), 24);
    v26 = v22 + v25;
    s->p1 = v13;
    s->p5 = __ROR4__(v15 ^ __ROR4__(v12, 20), 25);
    s->p9 = v15;
    s->p13 = v14;
    s->p2 = v19;
    s->p6 = __ROR4__(v20 ^ __ROR4__(v18, 20), 25);
    s->p10 = v20;
    s->p14 = v136;
    s->p3 = v24;
    s->p7 = __ROR4__(v26 ^ __ROR4__(v23, 20), 25);
    s->p11 = v26;
    s->p15 = v25;
    s->precompDone = 1;
    len = dst.len;
    v6 = src.len;
  }

  v27 = c4;
  dst_array_0 = dst.array;
  src_array_0 = src.array;
  dst_cap_0 = dst.cap;
  src_cap_0 = src.cap;
  while ( v6 >= 64 && len >= 64 )
  {
    dst_len_2 = len;
    src_len_1 = v6;
    p5 = s->p5;
    p6 = s->p6;
    p7 = s->p7;
    p14 = s->p14;
    v38 = (v27 + 1634760805) ^ s->counter;
    v39 = c8 + __ROR4__(v38, 16);
    v40 = v39 ^ v27;
    v41 = v27 + __ROR4__(v39 ^ v27, 20);
    v42 = (v41 + 1634760805) ^ __ROR4__(v38, 16);
    v43 = v39 + __ROR4__(v42, 24);
    v153 = v43 ^ __ROR4__(v40, 20);
    v44 = p5 + v41;
    v45 = (v44 + 1634760805) ^ s->p15;
    v46 = s->p10 + __ROR4__(v45, 16);
    v47 = v46 ^ p5;
    v48 = v44 + __ROR4__(v47, 20) + 1634760805;
    v135 = __ROR4__(v48 ^ __ROR4__(v45, 16), 24);
    v148 = v46 + v135;
    v49 = (v46 + v135) ^ __ROR4__(v47, 20);
    v50 = p6 + s->p1;
    v51 = v50 ^ __ROR4__(v42, 24);
    v52 = s->p11 + __ROR4__(v51, 16);
    v53 = v52 ^ p6;
    v54 = __ROR4__(v53, 20) + v50;
    v134 = __ROR4__(v54 ^ __ROR4__(v51, 16), 24);
    v55 = v52 + v134;
    v56 = p7 + s->p2;
    v57 = v56 ^ s->p13;
    v58 = __ROR4__(v57, 16) + v43;
    v59 = __ROR4__(p7 ^ v58, 20) + v56;
    x13 = __ROR4__(v59 ^ __ROR4__(v57, 16), 24);
    v147 = v58 + x13;
    v60 = (v58 + x13) ^ __ROR4__(p7 ^ v58, 20);
    v61 = s->p3 + __ROR4__(v153, 25);
    v62 = s->p9 + __ROR4__(v61 ^ p14, 16);
    v63 = v62 ^ __ROR4__(v153, 25);
    v64 = v61 + __ROR4__(v63, 20);
    v65 = __ROR4__(v64 ^ __ROR4__(v61 ^ p14, 16), 24);
    v66 = v62 + v65;
    v67 = __ROR4__(v49, 25);
    v68 = __ROR4__(v55 ^ __ROR4__(v53, 20), 25);
    v69 = __ROR4__(v60, 25);
    v70 = x13;
    i = 0;
    x10 = v148;
    x15 = v135;
    x12 = v134;
    v71 = __ROR4__(v66 ^ __ROR4__(v63, 20), 25);
    x8 = v147;
    while ( 1 )
    {
      x11 = v55;
      if ( i >= 9 )
      {
        break;
      }

      x3 = v64;
      x7 = v69;
      v72 = v48 + v71;
      v73 = x8 + __ROR4__(v72 ^ x12, 16);
      v74 = v73 ^ v71;
      v75 = v72 + __ROR4__(v74, 20);
      v76 = v75 ^ __ROR4__(v72 ^ x12, 16);
      x8a = __ROR4__(v76, 24) + v73;
      v151 = x8a ^ __ROR4__(v74, 20);
      v77 = v54 + v67;
      v78 = v70 ^ v77;
      v79 = v66 + __ROR4__(v78, 16);
      v80 = v79 ^ v67;
      v81 = __ROR4__(v79 ^ v67, 20) + v77;
      v131 = v81 ^ __ROR4__(v78, 16);
      v117 = v79 + __ROR4__(v131, 24);
      v82 = __ROR4__(v117 ^ __ROR4__(v80, 20), 25);
      v83 = v59 + v68;
      v84 = v65 ^ v83;
      v85 = x10 + __ROR4__(v84, 16);
      v86 = v85 ^ v68;
      x2 = __ROR4__(v85 ^ v68, 20) + v83;
      v130 = x2 ^ __ROR4__(v84, 16);
      v87 = v85 + __ROR4__(v130, 24);
      v150 = v87 ^ __ROR4__(v86, 20);
      v88 = x15 ^ (x3 + x7);
      v89 = x11 + __ROR4__(v88, 16);
      v90 = v89 ^ x7;
      v91 = __ROR4__(v89 ^ x7, 20) + x3 + x7;
      v92 = v91 ^ __ROR4__(v88, 16);
      v93 = v89 + __ROR4__(v92, 24);
      v94 = v93 ^ __ROR4__(v90, 20);
      v95 = v75 + v82;
      v96 = v95 ^ __ROR4__(v92, 24);
      v97 = __ROR4__(v96, 16) + v87;
      x0 = v95 + __ROR4__(v97 ^ v82, 20);
      v98 = __ROR4__(x0 ^ __ROR4__(v96, 16), 24);
      x10 = v97 + v98;
      v99 = (v97 + v98) ^ __ROR4__(v97 ^ v82, 20);
      v100 = __ROR4__(v150, 25) + v81;
      v101 = v100 ^ __ROR4__(v76, 24);
      v102 = __ROR4__(v101, 16) + v93;
      v103 = v102 ^ __ROR4__(v150, 25);
      x1 = v100 + __ROR4__(v103, 20);
      v104 = __ROR4__(x1 ^ __ROR4__(v101, 16), 24);
      v105 = v104 + v102;
      v106 = __ROR4__(v94, 25) + x2;
      v107 = v106 ^ __ROR4__(v131, 24);
      v108 = x8a + __ROR4__(v107, 16);
      v109 = v108 ^ __ROR4__(v94, 25);
      x2a = v106 + __ROR4__(v109, 20);
      v70 = __ROR4__(x2a ^ __ROR4__(v107, 16), 24);
      x8 = v108 + v70;
      v110 = (v108 + v70) ^ __ROR4__(v109, 20);
      v111 = __ROR4__(v151, 25) + v91;
      v112 = v111 ^ __ROR4__(v130, 24);
      v113 = v117 + __ROR4__(v112, 16);
      v114 = v113 ^ __ROR4__(v151, 25);
      v64 = v111 + __ROR4__(v114, 20);
      v65 = __ROR4__(v64 ^ __ROR4__(v112, 16), 24);
      v66 = v113 + v65;
      v68 = __ROR4__(v105 ^ __ROR4__(v103, 20), 25);
      ++i;
      x15 = v98;
      x12 = v104;
      v54 = x1;
      v55 = v105;
      v48 = x0;
      v115 = __ROR4__(v110, 25);
      v67 = __ROR4__(v99, 25);
      v71 = __ROR4__(v66 ^ __ROR4__(v114, 20), 25);
      v69 = v115;
      v59 = x2a;
    }

    v28 = v48 + 1634760805;
    v29 = v54 + 857760878;
    v30 = v59 + 2036477234;
    v31 = c4 + v71;
    v32 = c5 + v67;
    v33 = c6 + v68;
    v34 = c13 + v70;
    *(_WORD *)dst_array_0 = *(_WORD *)src_array_0 ^ v28;
    dst_array_0[2] = src_array_0[2] ^ BYTE2(v28);
    dst_array_0[3] = src_array_0[3] ^ HIBYTE(v28);
    *((_WORD *)dst_array_0 + 2) = *((_WORD *)src_array_0 + 2) ^ v29;
    dst_array_0[6] = src_array_0[6] ^ BYTE2(v29);
    dst_array_0[7] = src_array_0[7] ^ HIBYTE(v29);
    *((_WORD *)dst_array_0 + 4) = *((_WORD *)src_array_0 + 4) ^ v30;
    dst_array_0[10] = src_array_0[10] ^ BYTE2(v30);
    dst_array_0[11] = src_array_0[11] ^ HIBYTE(v30);
    *((_WORD *)dst_array_0 + 6) = *((_WORD *)src_array_0 + 6) ^ (v64 + 25972);
    dst_array_0[14] = src_array_0[14] ^ ((v64 + 1797285236) >> 16);
    dst_array_0[15] = src_array_0[15] ^ ((v64 + 1797285236) >> 24);
    *((_WORD *)dst_array_0 + 8) = *((_WORD *)src_array_0 + 8) ^ v31;
    dst_array_0[18] = src_array_0[18] ^ BYTE2(v31);
    dst_array_0[19] = src_array_0[19] ^ HIBYTE(v31);
    *((_WORD *)dst_array_0 + 10) = *((_WORD *)src_array_0 + 10) ^ v32;
    dst_array_0[22] = src_array_0[22] ^ BYTE2(v32);
    dst_array_0[23] = src_array_0[23] ^ HIBYTE(v32);
    *((_WORD *)dst_array_0 + 12) = *((_WORD *)src_array_0 + 12) ^ v33;
    dst_array_0[26] = src_array_0[26] ^ BYTE2(v33);
    dst_array_0[27] = src_array_0[27] ^ HIBYTE(v33);
    *((_WORD *)dst_array_0 + 14) = *((_WORD *)src_array_0 + 14) ^ (c7 + v69);
    dst_array_0[30] = src_array_0[30] ^ ((c7 + v69) >> 16);
    dst_array_0[31] = src_array_0[31] ^ ((c7 + v69) >> 24);
    *((_WORD *)dst_array_0 + 16) = *((_WORD *)src_array_0 + 16) ^ (c8 + x8);
    dst_array_0[34] = src_array_0[34] ^ ((c8 + x8) >> 16);
    dst_array_0[35] = src_array_0[35] ^ ((c8 + x8) >> 24);
    *((_WORD *)dst_array_0 + 18) = *((_WORD *)src_array_0 + 18) ^ (c9 + v66);
    dst_array_0[38] = src_array_0[38] ^ ((c9 + v66) >> 16);
    dst_array_0[39] = src_array_0[39] ^ ((c9 + v66) >> 24);
    *((_WORD *)dst_array_0 + 20) = *((_WORD *)src_array_0 + 20) ^ (c10 + x10);
    dst_array_0[42] = src_array_0[42] ^ ((c10 + x10) >> 16);
    dst_array_0[43] = src_array_0[43] ^ ((c10 + x10) >> 24);
    *((_WORD *)dst_array_0 + 22) = *((_WORD *)src_array_0 + 22) ^ (c11 + v55);
    dst_array_0[46] = src_array_0[46] ^ ((c11 + v55) >> 16);
    dst_array_0[47] = src_array_0[47] ^ ((c11 + v55) >> 24);
    v35 = s->counter + x12;
    *((_WORD *)dst_array_0 + 24) = *((_WORD *)src_array_0 + 24) ^ v35;
    dst_array_0[50] = src_array_0[50] ^ BYTE2(v35);
    dst_array_0[51] = src_array_0[51] ^ HIBYTE(v35);
    *((_WORD *)dst_array_0 + 26) = *((_WORD *)src_array_0 + 26) ^ v34;
    dst_array_0[54] = src_array_0[54] ^ BYTE2(v34);
    dst_array_0[55] = src_array_0[55] ^ HIBYTE(v34);
    *((_WORD *)dst_array_0 + 28) = *((_WORD *)src_array_0 + 28) ^ (c14 + v65);
    dst_array_0[58] = src_array_0[58] ^ ((c14 + v65) >> 16);
    dst_array_0[59] = src_array_0[59] ^ ((c14 + v65) >> 24);
    *((_WORD *)dst_array_0 + 30) = *((_WORD *)src_array_0 + 30) ^ (c15 + x15);
    dst_array_0[62] = src_array_0[62] ^ ((c15 + x15) >> 16);
    dst_array_0[63] = src_array_0[63] ^ ((c15 + x15) >> 24);
    ++s->counter;
    dst_array_0 += ((64 - dst_cap_0) >> 31) & 0x40;
    src_array_0 += ((64 - src_cap_0) >> 31) & 0x40;
    dst_cap_0 -= 64;
    len = dst_len_2 - 64;
    src_cap_0 -= 64;
    v6 = src_len_1 - 64;
    v27 = c4;
  }
}
