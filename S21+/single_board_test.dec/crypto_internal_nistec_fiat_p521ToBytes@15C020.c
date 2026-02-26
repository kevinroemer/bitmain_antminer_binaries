// crypto/internal/nistec/fiat.p521ToBytes
void __gostk crypto_internal_nistec_fiat_p521ToBytes(uint8 (*out1)[66], uint64 (*arg1)[9])
{
  int v2; // r10
  int v3; // r1
  int v4; // r9
  int v5; // r2
  int v6; // r1
  int v7; // r4
  int v8; // r3
  int v9; // r6
  int v10; // r5
  int v11; // r8
  int v12; // r0
  int v13; // [sp+4h] [bp-24h]
  uint64 x4_low4; // [sp+8h] [bp-20h]
  uint64 x3_low4; // [sp+10h] [bp-18h]
  uint64 x2_low4; // [sp+18h] [bp-10h]
  uint64 x1_low4; // [sp+20h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  x1_low4 = (*arg1)[8];
  x2_low4 = (*arg1)[7];
  x3_low4 = (*arg1)[6];
  x4_low4 = (*arg1)[5];
  v4 = (*arg1)[4];
  v13 = HIDWORD((*arg1)[4]);
  v5 = (*arg1)[3];
  v6 = HIDWORD((*arg1)[3]);
  v7 = (*arg1)[2];
  v8 = HIDWORD((*arg1)[2]);
  v9 = (*arg1)[1];
  v10 = HIDWORD((*arg1)[1]);
  v11 = HIDWORD((*arg1)[0]);
  v12 = (*arg1)[0];
  *(_WORD *)out1 = (*arg1)[0];
  (*out1)[2] = BYTE2(v12);
  (*out1)[3] = HIBYTE(v12);
  *(_DWORD *)&(*out1)[4] = v11;
  *(_DWORD *)&(*out1)[8] = v9;
  *(_DWORD *)&(*out1)[12] = v10;
  *(_DWORD *)&(*out1)[16] = v7;
  *(_DWORD *)&(*out1)[20] = v8;
  *(_DWORD *)&(*out1)[24] = v5;
  *(_DWORD *)&(*out1)[28] = v6;
  *(_DWORD *)&(*out1)[32] = v4;
  *(_DWORD *)&(*out1)[36] = v13;
  *(_QWORD *)&(*out1)[40] = x4_low4;
  *(_QWORD *)&(*out1)[48] = x3_low4;
  *(_QWORD *)&(*out1)[56] = x2_low4;
  *(_WORD *)&(*out1)[64] = x1_low4;
}
