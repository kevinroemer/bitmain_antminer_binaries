// crypto/internal/edwards25519.fiatScalarToBytes
void __gostk crypto_internal_edwards25519_fiatScalarToBytes(uint8 (*out1)[32], uint64 (*arg1)[4])
{
  int v2; // r1
  int v3; // r2
  int v4; // r3
  int v5; // r4
  int v6; // r5
  int v7; // r6
  int v8; // r7
  int v9; // r0

  v2 = HIDWORD((*arg1)[3]);
  v3 = (*arg1)[3];
  v4 = (*arg1)[2];
  v5 = HIDWORD((*arg1)[2]);
  v6 = (*arg1)[1];
  v7 = HIDWORD((*arg1)[1]);
  v8 = HIDWORD((*arg1)[0]);
  v9 = (*arg1)[0];
  *(_WORD *)out1 = (*arg1)[0];
  (*out1)[2] = BYTE2(v9);
  (*out1)[3] = HIBYTE(v9);
  *(_DWORD *)&(*out1)[4] = v8;
  *(_DWORD *)&(*out1)[8] = v6;
  *(_DWORD *)&(*out1)[12] = v7;
  *(_DWORD *)&(*out1)[16] = v4;
  *(_DWORD *)&(*out1)[20] = v5;
  *(_DWORD *)&(*out1)[24] = v3;
  *(_DWORD *)&(*out1)[28] = v2;
}
