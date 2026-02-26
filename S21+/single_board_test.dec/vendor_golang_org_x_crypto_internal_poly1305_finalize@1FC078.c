// vendor/golang.org/x/crypto/internal/poly1305.finalize
void __gostk vendor_golang_org_x_crypto_internal_poly1305_finalize(uint8 (*out)[16], uint64 (*h)[3], uint64 (*s)[2])
{
  int v3; // r10
  int v4; // r1
  unsigned int v5; // r3
  unsigned int v6; // r4
  uint64 v7; // kr08_8
  unsigned __int64 v8; // kr18_8
  uint64 v9; // kr20_8
  unsigned int v10; // r0
  int v11; // r12
  __int64 v12; // kr28_8
  unsigned int v13; // r2
  int v14; // r1
  int v15; // r0
  int v16; // r5
  int v17; // r6
  int v18; // r1
  unsigned __int64 v19; // kr30_8
  int v20; // r4
  unsigned __int64 v21; // r0
  int v22; // [sp+4h] [bp-14h]
  unsigned int v23; // [sp+8h] [bp-10h]
  int v24; // [sp+Ch] [bp-Ch]
  unsigned int v25; // [sp+10h] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = HIDWORD((*h)[1]);
  v6 = (*h)[1];
  v25 = HIDWORD((*s)[0]);
  v23 = (*s)[0];
  v22 = (*s)[1];
  v24 = HIDWORD((*s)[1]);
  v7 = (*h)[0] + 5;
  v8 = __PAIR64__(v5, v6) - ((~HIDWORD((*h)[0]) | (unsigned int)(HIDWORD((*h)[0]) & HIDWORD(v7))) >> 31) + 1;
  v9 = (*h)[2] - ((~v5 | v5 & HIDWORD(v8)) >> 31);
  v10 = ((__CFADD__((_DWORD)v9, -3) + HIDWORD(v9) - 1) & (unsigned int)~HIDWORD((*h)[2])) >> 31;
  v11 = -(v10 != 0);
  v12 = v10 - 1LL;
  v13 = v7 & v12 | -v10 & (*h)[0];
  v14 = v11 & HIDWORD((*h)[0]) | HIDWORD(v7) & HIDWORD(v12);
  v15 = -v10 & v6 | v8 & v12;
  v16 = v25 & v14;
  v17 = v25 | v14;
  (*out)[0] = v13 + (*s)[0];
  v19 = __PAIR64__(v14, v13) + __PAIR64__(v25, v23);
  v18 = (__PAIR64__(v14, v13) + __PAIR64__(v25, v23)) >> 32;
  v20 = v17 & ~v18 | v16;
  *(_WORD *)&(*out)[1] = *(_WORD *)((char *)&v19 + 1);
  (*out)[3] = BYTE3(v19);
  *(_DWORD *)&(*out)[4] = v18;
  (*out)[8] = v15 + v22 + (v20 < 0);
  v21 = __PAIR64__(v24 + __CFADD__(v15, v22) + (v11 & v5 | HIDWORD(v8) & HIDWORD(v12)), v15 + v22)
      + ((unsigned int)v20 >> 31);
  (*out)[9] = BYTE1(v21);
  (*out)[10] = BYTE2(v21);
  (*out)[11] = BYTE3(v21);
  *(_WORD *)&(*out)[12] = WORD2(v21);
  (*out)[14] = BYTE6(v21);
  (*out)[15] = HIBYTE(v21);
}
