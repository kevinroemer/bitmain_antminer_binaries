// vendor/golang.org/x/crypto/internal/poly1305.updateGeneric
// local variable allocation has failed, the output may be wrong!
void __gostk vendor_golang_org_x_crypto_internal_poly1305_updateGeneric(
        vendor_golang_org_x_crypto_internal_poly1305_macState *state,
        _slice_uint8 msg)
{
  int v2; // r10
  int v3; // r1
  vendor_golang_org_x_crypto_internal_poly1305_macState *v4; // r0
  uint64 v5; // r2
  uint64 v6; // r4
  uint64 v7; // r6
  int len; // r1
  unsigned int v9; // r3
  unsigned int v10; // r4
  signed __int64 v11; // r0
  int v12; // r8
  int v13; // r9
  unsigned int v14; // r2
  unsigned int v15; // r5
  int v16; // r6
  unsigned __int64 v17; // r0
  unsigned int v18; // r7
  int v19; // r8
  int v20; // r9
  unsigned __int64 v21; // r2
  uint64 v22; // r0
  unsigned __int64 v23; // kr38_8
  int v24; // r8
  int v25; // r7
  int v26; // r6
  int v27; // r9
  uint8 *v28; // r12
  signed __int32 v29; // r0
  signed __int32 v30; // r1
  uint64 v31; // r2
  uint64 v32; // r4
  uint64 v33; // r6
  unsigned __int8 *v34; // r1
  int v35; // r8
  int v36; // lr
  int v37; // r12
  __int64 v38; // r0
  int v39; // r7
  int v40; // r6
  vendor_golang_org_x_crypto_internal_poly1305_uint128 a; // [sp+4h] [bp-E4h]
  vendor_golang_org_x_crypto_internal_poly1305_uint128 aa; // [sp+4h] [bp-E4h]
  interface__0 ab; // [sp+4h] [bp-E4h]
  interface__0 ac; // [sp+4h] [bp-E4h]
  vendor_golang_org_x_crypto_internal_poly1305_uint128 ba; // [sp+14h] [bp-D4h]
  vendor_golang_org_x_crypto_internal_poly1305_uint128 bb; // [sp+14h] [bp-D4h]
  vendor_golang_org_x_crypto_internal_poly1305_uint128 bc; // [sp+14h] [bp-D4h]
  vendor_golang_org_x_crypto_internal_poly1305_uint128 bd; // [sp+14h] [bp-D4h]
  vendor_golang_org_x_crypto_internal_poly1305_uint128 be; // [sp+14h] [bp-D4h]
  vendor_golang_org_x_crypto_internal_poly1305_uint128 bf; // [sp+14h] [bp-D4h]
  vendor_golang_org_x_crypto_internal_poly1305_uint128 bg; // [sp+14h] [bp-D4h]
  vendor_golang_org_x_crypto_internal_poly1305_uint128 b; // [sp+14h] [bp-D4h]
  vendor_golang_org_x_crypto_internal_poly1305_uint128 v53; // [sp+24h] [bp-C4h]
  vendor_golang_org_x_crypto_internal_poly1305_uint128 v54; // [sp+24h] [bp-C4h]
  _BYTE v55[15]; // [sp+34h] [bp-B4h] BYREF
  unsigned __int8 v56; // [sp+43h] [bp-A5h] BYREF
  uint64 r1_low4; // [sp+44h] [bp-A4h] OVERLAPPED
  uint64 r0_low4; // [sp+4Ch] [bp-9Ch] OVERLAPPED
  int v59; // [sp+54h] [bp-94h]
  vendor_golang_org_x_crypto_internal_poly1305_uint128 v60; // [sp+58h] [bp-90h]
  unsigned int hi; // [sp+68h] [bp-80h]
  int v62; // [sp+6Ch] [bp-7Ch]
  unsigned int v63; // [sp+70h] [bp-78h]
  unsigned int v64; // [sp+74h] [bp-74h]
  unsigned int v65; // [sp+78h] [bp-70h]
  unsigned int v66; // [sp+7Ch] [bp-6Ch]
  unsigned int hi_high; // [sp+80h] [bp-68h]
  unsigned int v68; // [sp+84h] [bp-64h]
  unsigned int v69; // [sp+88h] [bp-60h]
  unsigned int v70; // [sp+8Ch] [bp-5Ch]
  unsigned int v71; // [sp+90h] [bp-58h]
  unsigned int lo; // [sp+94h] [bp-54h]
  unsigned int v73; // [sp+98h] [bp-50h]
  unsigned int v74; // [sp+9Ch] [bp-4Ch]
  unsigned int v75; // [sp+A0h] [bp-48h]
  unsigned int v76; // [sp+A4h] [bp-44h]
  unsigned int lo_high; // [sp+A8h] [bp-40h]
  uint64 x; // [sp+ACh] [bp-3Ch]
  uint64 h1; // [sp+B4h] [bp-34h]
  uint64 v80; // [sp+BCh] [bp-2Ch]
  int v81; // [sp+C4h] [bp-24h]
  int v82; // [sp+C8h] [bp-20h]
  unsigned int v83; // [sp+CCh] [bp-1Ch]
  signed __int32 msg_cap_0; // [sp+D0h] [bp-18h]
  unsigned int v85; // [sp+D4h] [bp-14h]
  int v86; // [sp+D8h] [bp-10h]
  unsigned int v87; // [sp+DCh] [bp-Ch]
  signed __int32 msg_cap_1; // [sp+E0h] [bp-8h]
  uint8 *msg_array_0; // [sp+E4h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = state;
  v5 = state->h[0];
  v6 = state->h[1];
  v7 = state->h[2];
  r0_low4 = state->r[0];
  r1_low4 = state->r[1];
  msg_array_0 = msg.array;
  msg_cap_1 = msg.cap;
  len = msg.len;
  while ( len )
  {
    LODWORD(h1) = v6;
    x = v7;
    if ( len < 16 )
    {
      msg_cap_1 = len;
      v34 = v55;
      do
      {
        *v34++ = 0;
      }
      while ( (int)v34 <= (int)&v56 );

      if ( msg_array_0 != v55 )
      {
        v80 = v5;
        HIDWORD(h1) = HIDWORD(v6);
        runtime_memmove();
        v5 = v80;
        v6 = h1;
      }

      v55[msg_cap_1] = 1;
      v35 = v55[4] | (v55[5] << 8) | (v55[6] << 16) | (v55[7] << 24);
      v36 = v35 & HIDWORD(v5);
      v37 = v35 | HIDWORD(v5);
      LODWORD(v38) = v55[8] | (v55[9] << 8) | (v55[10] << 16) | (v55[11] << 24);
      HIDWORD(v38) = v55[12] | (v55[13] << 8) | (v55[14] << 16) | (v56 << 24);
      v39 = HIDWORD(v38) & HIDWORD(v6);
      v40 = HIDWORD(v38) | HIDWORD(v6);
      v31 = __PAIR64__(v35, v55[0] | (v55[1] << 8) | (v55[2] << 16) | (v55[3] << 24)) + v5;
      v32 = v38 + v6 + ((v36 | v37 & (unsigned int)~HIDWORD(v31)) >> 31);
      v33 = x + ((v40 & ~HIDWORD(v32) | (unsigned int)v39) >> 31);
      v30 = 0;
      v29 = 0;
      v28 = nullptr;
    }
    else
    {
      v24 = *msg_array_0 | (msg_array_0[1] << 8) | (msg_array_0[2] << 16) | (msg_array_0[3] << 24);
      v25 = msg_array_0[4] | (msg_array_0[5] << 8) | (msg_array_0[6] << 16) | (msg_array_0[7] << 24);
      v87 = v25 & HIDWORD(v5);
      v86 = v25 | HIDWORD(v5);
      LODWORD(v6) = msg_array_0[8] | (msg_array_0[9] << 8) | (msg_array_0[10] << 16) | (msg_array_0[11] << 24);
      v26 = msg_array_0[12] | (msg_array_0[13] << 8) | (msg_array_0[14] << 16) | (msg_array_0[15] << 24);
      v85 = v26 & HIDWORD(v6);
      v27 = v26 | HIDWORD(v6);
      v28 = &msg_array_0[((16 - msg_cap_1) >> 31) & 0x10];
      v29 = msg_cap_1 - 16;
      v30 = len - 16;
      v31 = __PAIR64__(v25, v24) + v5;
      v32 = v6 + __PAIR64__(v26, h1) + ((v87 | v86 & ~HIDWORD(v31)) >> 31);
      v33 = x + ((v27 & ~HIDWORD(v32) | v85) >> 31) + 1;
    }

    x = v33;
    h1 = v32;
    msg_cap_1 = v30;
    msg_cap_0 = v29;
    msg_array_0 = v28;
    v80 = v31;
    bc = (vendor_golang_org_x_crypto_internal_poly1305_uint128)math_bits_Mul64(v31, r0_low4);
    lo = bc.lo;
    hi = bc.hi;
    lo_high = HIDWORD(bc.lo);
    hi_high = HIDWORD(bc.hi);
    bd = (vendor_golang_org_x_crypto_internal_poly1305_uint128)math_bits_Mul64(h1, r0_low4);
    v71 = bd.lo;
    HIDWORD(v60.hi) = bd.hi;
    v76 = HIDWORD(bd.lo);
    v66 = HIDWORD(bd.hi);
    be = (vendor_golang_org_x_crypto_internal_poly1305_uint128)math_bits_Mul64(x, r0_low4);
    v75 = HIDWORD(be.lo);
    v70 = be.lo;
    v65 = HIDWORD(be.hi);
    LODWORD(v60.hi) = be.hi;
    bf = (vendor_golang_org_x_crypto_internal_poly1305_uint128)math_bits_Mul64(v80, r1_low4);
    v69 = bf.lo;
    HIDWORD(v60.lo) = bf.hi;
    v74 = HIDWORD(bf.lo);
    v64 = HIDWORD(bf.hi);
    bg = (vendor_golang_org_x_crypto_internal_poly1305_uint128)math_bits_Mul64(h1, r1_low4);
    v68 = bg.lo;
    LODWORD(v60.lo) = bg.hi;
    v73 = HIDWORD(bg.lo);
    v63 = HIDWORD(bg.hi);
    b = (vendor_golang_org_x_crypto_internal_poly1305_uint128)math_bits_Mul64(x, r1_low4);
    if ( v70 != 0 || v75 != 0 )
    {
      goto LABEL_xC044;
    }

    if ( LODWORD(b.lo) != 0 || HIDWORD(b.lo) != 0 )
    {
      ab._type = (internal_abi_Type *)&RTYPE_string;
      ab.data = &buf.t.l2;
      runtime_gopanic(ab);

LABEL_xC044:
      ac._type = (internal_abi_Type *)&RTYPE_string;
      ac.data = &buf.t.l2;
      runtime_gopanic(ac);
    }

    v62 = HIDWORD(b.hi);
    v59 = b.hi;
    a.lo = __PAIR64__(v66, HIDWORD(v60.hi));
    a.hi = __PAIR64__(v76, v71);
    ba.lo = __PAIR64__(v64, HIDWORD(v60.lo));
    ba.hi = __PAIR64__(v74, v69);
    v53 = vendor_golang_org_x_crypto_internal_poly1305_add128(a, ba);
    v86 = HIDWORD(v53.lo);
    v87 = v53.lo;
    v85 = HIDWORD(v53.hi);
    v83 = v53.hi;
    aa.lo = __PAIR64__(v65, v60.hi);
    aa.hi = __PAIR64__(v75, v70);
    bb.lo = __PAIR64__(v63, v60.lo);
    bb.hi = __PAIR64__(v73, v68);
    v54 = vendor_golang_org_x_crypto_internal_poly1305_add128(aa, bb);
    v82 = HIDWORD(v54.hi);
    v10 = (__PAIR64__(lo_high, lo) + __PAIR64__(v86, v87)) >> 32;
    v9 = lo + v87;
    v11 = v54.lo + __PAIR64__(v85, v83) + ((lo_high & v86 | (lo_high | v86) & ~v10) >> 31);
    LODWORD(x) = v11 & 3;
    LODWORD(v11) = v11 & 0xFFFFFFFC;
    v12 = HIDWORD(v11) & hi_high;
    v13 = HIDWORD(v11) | hi_high;
    v87 = v11 >> 2;
    v15 = (__PAIR64__(HIDWORD(v54.hi) + (unsigned int)__CFADD__(v59, v54.hi) + v62, v59 + LODWORD(v54.hi))
         + ((HIDWORD(v54.lo) & v85 | (HIDWORD(v54.lo) | v85) & ~HIDWORD(v11)) >> 31)) >> 32;
    v14 = v59 + LODWORD(v54.hi) + ((HIDWORD(v54.lo) & v85 | (HIDWORD(v54.lo) | v85) & ~HIDWORD(v11)) >> 31);
    v86 = v10 & v15;
    v16 = (HIDWORD(v11) >> 2) | ((unsigned __int8)v14 << 30);
    v85 = (__int64)(__PAIR64__(HIDWORD(v54.hi) + (unsigned int)__CFADD__(v59, v54.hi) + v62, v59 + LODWORD(v54.hi))
                  + ((HIDWORD(v54.lo) & v85 | (HIDWORD(v54.lo) | v85) & ~HIDWORD(v11)) >> 31)) >> 2;
    v17 = v11 + __PAIR64__(hi_high, hi);
    v18 = v12 | v13 & ~HIDWORD(v17);
    v19 = HIDWORD(v17) & v16;
    v20 = HIDWORD(v17) | v16;
    v21 = __PAIR64__(v10, v9) + __PAIR64__(v15, v14) + (v18 >> 31);
    v81 = ((unsigned int)x + (unsigned __int64)((v10 & v15 | (v10 | v15) & ~HIDWORD(v21)) >> 31)) >> 32;
    v22 = __PAIR64__(v16, v87) + v17;
    v23 = __PAIR64__(v15 >> 2, v85) + v21 + ((v19 | v20 & (unsigned int)~HIDWORD(v22)) >> 31);
    v7 = (unsigned int)x
       + (unsigned __int64)((v10 & v15 | (v10 | v15) & ~HIDWORD(v21)) >> 31)
       + ((HIDWORD(v21) & (v15 >> 2) | (HIDWORD(v21) | (v15 >> 2)) & ~HIDWORD(v23)) >> 31);
    v5 = v22;
    v6 = v23;
    len = msg_cap_1;
    msg_cap_1 = msg_cap_0;
    v4 = state;
  }

  v4->h[0] = v5;
  v4->h[1] = v6;
  v4->h[2] = v7;
}
