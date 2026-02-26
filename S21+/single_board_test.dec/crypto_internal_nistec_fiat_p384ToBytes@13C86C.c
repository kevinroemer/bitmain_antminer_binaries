// crypto/internal/nistec/fiat.p384ToBytes
void __gostk crypto_internal_nistec_fiat_p384ToBytes(uint8 (*out1)[48], uint64 (*arg1)[6])
{
  int v2; // r10
  int v3; // r1
  int v4; // r3
  int v5; // r5
  int v6; // r6
  int v7; // r7
  int v8; // r8
  int v9; // r9
  int v10; // r12
  uint64 v11; // r0
  int v12; // [sp+4h] [bp-Ch]
  uint64 v13; // [sp+8h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  v13 = (*arg1)[5];
  v4 = (*arg1)[4];
  v12 = HIDWORD((*arg1)[4]);
  v5 = (*arg1)[3];
  v6 = HIDWORD((*arg1)[3]);
  v7 = (*arg1)[2];
  v8 = HIDWORD((*arg1)[2]);
  v9 = (*arg1)[1];
  v10 = HIDWORD((*arg1)[1]);
  v11 = (*arg1)[0];
  *(_WORD *)out1 = __PAIR16__(BYTE1((*arg1)[0]), (*arg1)[0]);
  (*out1)[2] = BYTE2(v11);
  (*out1)[3] = BYTE3(v11);
  *(_WORD *)&(*out1)[4] = WORD2(v11);
  (*out1)[6] = BYTE6(v11);
  (*out1)[7] = HIBYTE(v11);
  *(_DWORD *)&(*out1)[8] = v9;
  *(_DWORD *)&(*out1)[12] = v10;
  *(_DWORD *)&(*out1)[16] = v7;
  *(_DWORD *)&(*out1)[20] = v8;
  *(_DWORD *)&(*out1)[24] = v5;
  *(_DWORD *)&(*out1)[28] = v6;
  *(_DWORD *)&(*out1)[32] = v4;
  *(_DWORD *)&(*out1)[36] = v12;
  *(_QWORD *)&(*out1)[40] = v13;
}
