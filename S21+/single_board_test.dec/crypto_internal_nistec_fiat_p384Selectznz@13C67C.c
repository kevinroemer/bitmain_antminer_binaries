// crypto/internal/nistec/fiat.p384Selectznz
void __gostk crypto_internal_nistec_fiat_p384Selectznz(
        uint64 (*out1)[6],
        unsigned __int64 arg1,
        uint64 (*arg2)[6],
        uint64 (*arg3)[6])
{
  int v4; // r10
  int v5; // r1
  int v6; // r8
  int v7; // r1
  uint64 v8; // [sp+4h] [bp-30h]
  uint64 v9; // [sp+Ch] [bp-28h]
  uint64 v10; // [sp+14h] [bp-20h]
  uint64 v11; // [sp+1Ch] [bp-18h]
  uint64 v12; // [sp+24h] [bp-10h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = (unsigned __int64)-(__int64)arg1 >> 32;
  LODWORD(v12) = -(int)arg1 & (*arg3)[1] | LODWORD((*arg2)[1]) & (arg1 - 1);
  HIDWORD(v12) = v6 & HIDWORD((*arg3)[1]) | HIDWORD((*arg2)[1]) & ~v6;
  LODWORD(v11) = -(int)arg1 & (*arg3)[2] | LODWORD((*arg2)[2]) & (arg1 - 1);
  HIDWORD(v11) = v6 & HIDWORD((*arg3)[2]) | HIDWORD((*arg2)[2]) & ~v6;
  LODWORD(v10) = -(int)arg1 & (*arg3)[3] | LODWORD((*arg2)[3]) & (arg1 - 1);
  HIDWORD(v10) = v6 & HIDWORD((*arg3)[3]) | HIDWORD((*arg2)[3]) & ~v6;
  LODWORD(v9) = -(int)arg1 & (*arg3)[4] | LODWORD((*arg2)[4]) & (arg1 - 1);
  HIDWORD(v9) = v6 & HIDWORD((*arg3)[4]) | HIDWORD((*arg2)[4]) & ~v6;
  LODWORD(v8) = -(int)arg1 & (*arg3)[5] | LODWORD((*arg2)[5]) & (arg1 - 1);
  HIDWORD(v8) = v6 & HIDWORD((*arg3)[5]) | HIDWORD((*arg2)[5]) & ~v6;
  v7 = v6 & HIDWORD((*arg3)[0]) | HIDWORD((*arg2)[0]) & ~v6;
  LODWORD((*out1)[0]) = -(int)arg1 & (*arg3)[0] | (*arg2)[0] & (arg1 - 1);
  HIDWORD((*out1)[0]) = v7;
  (*out1)[1] = v12;
  (*out1)[2] = v11;
  (*out1)[3] = v10;
  (*out1)[4] = v9;
  (*out1)[5] = v8;
}
