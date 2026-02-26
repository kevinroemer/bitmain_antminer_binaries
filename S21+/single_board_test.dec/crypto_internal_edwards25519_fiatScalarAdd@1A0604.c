// crypto/internal/edwards25519.fiatScalarAdd
void __gostk crypto_internal_edwards25519_fiatScalarAdd(
        crypto_internal_edwards25519_fiatScalarMontgomeryDomainFieldElement *out1,
        crypto_internal_edwards25519_fiatScalarMontgomeryDomainFieldElement *arg1,
        crypto_internal_edwards25519_fiatScalarMontgomeryDomainFieldElement *arg2)
{
  int v3; // r10
  int v4; // r1
  unsigned int v5; // r12
  __int64 v6; // r6
  uint64 v7; // r8
  int v8; // r0
  uint64 v9; // kr08_8
  uint64 v10; // kr10_8
  unsigned __int64 v11; // kr18_8
  uint64 v12; // kr20_8
  uint64 v13; // kr28_8
  unsigned __int64 v14; // kr30_8
  uint64 v15; // kr38_8
  int v16; // [sp+48h] [bp-38h]
  int v17; // [sp+4Ch] [bp-34h]
  int v18; // [sp+50h] [bp-30h]
  int v19; // [sp+60h] [bp-20h]
  int v20; // [sp+64h] [bp-1Ch]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = HIDWORD((*arg1)[2]);
  HIDWORD(v6) = HIDWORD((*arg2)[2]);
  v7 = (*arg1)[3];
  v8 = HIDWORD((*arg2)[3]);
  v20 = v8 & HIDWORD(v7);
  v19 = v8 | HIDWORD(v7);
  v9 = (*arg2)[0] + (*arg1)[0];
  v10 = (*arg2)[1]
      + (*arg1)[1]
      + ((HIDWORD((*arg2)[0]) & HIDWORD((*arg1)[0])
        | (HIDWORD((*arg2)[0]) | HIDWORD((*arg1)[0])) & (unsigned int)~HIDWORD(v9)) >> 31);
  LODWORD(v6) = (*arg1)[2];
  v11 = v6
      + __PAIR64__(v5, (*arg2)[2])
      + ((HIDWORD((*arg1)[1]) & HIDWORD((*arg2)[1])
        | (HIDWORD((*arg1)[1]) | HIDWORD((*arg2)[1])) & (unsigned int)~HIDWORD(v10)) >> 31);
  v12 = v7 + (*arg2)[3];
  v13 = v12 + ((v5 & HIDWORD(v6) | (v5 | HIDWORD(v6)) & ~HIDWORD(v11)) >> 31);
  v18 = __CFADD__((_DWORD)v9, -1559614445) + HIDWORD(v9) - 1477600027;
  v17 = (v10 - ((~HIDWORD(v9) & 0x5812631A | v18 & ~(HIDWORD(v9) ^ 0x5812631Au)) >> 31) - 1503914060200516822LL) >> 32;
  v14 = v11 - ((~HIDWORD(v10) & 0x14DEF9DE | v17 & ~(HIDWORD(v10) ^ 0x14DEF9DEu)) >> 31);
  v15 = v13 - ((HIDWORD(v14) & (unsigned int)~HIDWORD(v11)) >> 31);
  v16 = ((unsigned int)v13 >= (HIDWORD(v14) & (unsigned int)~HIDWORD(v11)) >> 31) + HIDWORD(v15) - 268435456;
  HIDWORD(v7) = -((v8 & HIDWORD(v7) | (v8 | HIDWORD(v7)) & (unsigned int)~HIDWORD(v13)) >> 31 < (~HIDWORD(v13)
                                                                                               & 0x10000000
                                                                                               | v16
                                                                                               & ~(HIDWORD(v13)
                                                                                                 ^ 0x10000000u)) >> 31);
  LODWORD((*out1)[0]) = HIDWORD(v7) & v9 | (v9 - 1559614445) & ~HIDWORD(v7);
  HIDWORD((*out1)[0]) = HIDWORD(v7) & HIDWORD(v9)
                      | ((v20 | v19 & (unsigned int)~HIDWORD(v13)) >> 31 >= (~HIDWORD(v13) & 0x10000000
                                                                           | v16 & ~(HIDWORD(v13) ^ 0x10000000u)) >> 31
                       ? v18
                       : 0);
  LODWORD((*out1)[1]) = (v10 - ((~HIDWORD(v9) & 0x5812631A | v18 & ~(HIDWORD(v9) ^ 0x5812631Au)) >> 31) + 1560830762)
                      & ~HIDWORD(v7)
                      | HIDWORD(v7) & v10;
  HIDWORD((*out1)[1]) = HIDWORD(v7) & HIDWORD(v10) | v17 & ~HIDWORD(v7);
  LODWORD((*out1)[2]) = (v11 - ((~HIDWORD(v10) & 0x14DEF9DE | v17 & ~(HIDWORD(v10) ^ 0x14DEF9DEu)) >> 31))
                      & ~HIDWORD(v7)
                      | HIDWORD(v7) & v11;
  HIDWORD((*out1)[2]) = HIDWORD(v7) & HIDWORD(v11) | HIDWORD(v14) & ~HIDWORD(v7);
  LODWORD((*out1)[3]) = v15 & ~HIDWORD(v7)
                      | HIDWORD(v7) & (v12 + ((v5 & HIDWORD(v6) | (v5 | HIDWORD(v6)) & ~HIDWORD(v11)) >> 31));
  HIDWORD((*out1)[3]) = HIDWORD(v7) & HIDWORD(v13) | v16 & ~HIDWORD(v7);
}
