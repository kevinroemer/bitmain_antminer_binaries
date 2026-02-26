// crypto/internal/nistec/fiat.p521Selectznz
void __gostk crypto_internal_nistec_fiat_p521Selectznz(
        uint64 (*out1)[9],
        unsigned __int64 arg1,
        uint64 (*arg2)[9],
        uint64 (*arg3)[9])
{
  int v4; // r10
  int v5; // r1
  int v6; // r8
  int v7; // r1
  uint64 v8; // [sp+4h] [bp-48h]
  uint64 v9; // [sp+Ch] [bp-40h]
  uint64 v10; // [sp+14h] [bp-38h]
  uint64 v11; // [sp+1Ch] [bp-30h]
  uint64 v12; // [sp+24h] [bp-28h]
  uint64 v13; // [sp+2Ch] [bp-20h]
  uint64 v14; // [sp+34h] [bp-18h]
  uint64 v15; // [sp+3Ch] [bp-10h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = (unsigned __int64)-(__int64)arg1 >> 32;
  LODWORD(v15) = -(int)arg1 & (*arg3)[1] | LODWORD((*arg2)[1]) & (arg1 - 1);
  HIDWORD(v15) = v6 & HIDWORD((*arg3)[1]) | HIDWORD((*arg2)[1]) & ~v6;
  LODWORD(v14) = -(int)arg1 & (*arg3)[2] | LODWORD((*arg2)[2]) & (arg1 - 1);
  HIDWORD(v14) = v6 & HIDWORD((*arg3)[2]) | HIDWORD((*arg2)[2]) & ~v6;
  LODWORD(v13) = -(int)arg1 & (*arg3)[3] | LODWORD((*arg2)[3]) & (arg1 - 1);
  HIDWORD(v13) = v6 & HIDWORD((*arg3)[3]) | HIDWORD((*arg2)[3]) & ~v6;
  LODWORD(v12) = -(int)arg1 & (*arg3)[4] | LODWORD((*arg2)[4]) & (arg1 - 1);
  HIDWORD(v12) = v6 & HIDWORD((*arg3)[4]) | HIDWORD((*arg2)[4]) & ~v6;
  LODWORD(v11) = -(int)arg1 & (*arg3)[5] | LODWORD((*arg2)[5]) & (arg1 - 1);
  HIDWORD(v11) = v6 & HIDWORD((*arg3)[5]) | HIDWORD((*arg2)[5]) & ~v6;
  LODWORD(v10) = -(int)arg1 & (*arg3)[6] | LODWORD((*arg2)[6]) & (arg1 - 1);
  HIDWORD(v10) = v6 & HIDWORD((*arg3)[6]) | HIDWORD((*arg2)[6]) & ~v6;
  LODWORD(v9) = -(int)arg1 & (*arg3)[7] | LODWORD((*arg2)[7]) & (arg1 - 1);
  HIDWORD(v9) = v6 & HIDWORD((*arg3)[7]) | HIDWORD((*arg2)[7]) & ~v6;
  LODWORD(v8) = -(int)arg1 & (*arg3)[8] | LODWORD((*arg2)[8]) & (arg1 - 1);
  HIDWORD(v8) = v6 & HIDWORD((*arg3)[8]) | HIDWORD((*arg2)[8]) & ~v6;
  v7 = v6 & HIDWORD((*arg3)[0]) | HIDWORD((*arg2)[0]) & ~v6;
  LODWORD((*out1)[0]) = -(int)arg1 & (*arg3)[0] | (*arg2)[0] & (arg1 - 1);
  HIDWORD((*out1)[0]) = v7;
  (*out1)[1] = v15;
  (*out1)[2] = v14;
  (*out1)[3] = v13;
  (*out1)[4] = v12;
  (*out1)[5] = v11;
  (*out1)[6] = v10;
  (*out1)[7] = v9;
  (*out1)[8] = v8;
}
