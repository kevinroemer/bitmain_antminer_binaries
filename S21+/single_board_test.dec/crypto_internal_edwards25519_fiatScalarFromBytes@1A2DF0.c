// crypto/internal/edwards25519.fiatScalarFromBytes
void __gostk crypto_internal_edwards25519_fiatScalarFromBytes(uint64 (*out1)[4], uint8 (*arg1)[32])
{
  int v2; // r10
  int v3; // r1
  unsigned int v4; // r9
  unsigned int v5; // r7
  unsigned int v6; // r12
  int v7; // r5
  unsigned __int64 v8; // r0
  bool v9; // cf
  unsigned __int64 v10; // r0
  unsigned __int64 v11; // r0
  unsigned __int64 v12; // r0
  unsigned __int64 v13; // r0
  unsigned __int64 v14; // r0
  unsigned __int64 v15; // r0
  unsigned __int64 v16; // r0
  int v17; // [sp+4h] [bp-64h]
  int v18; // [sp+Ch] [bp-5Ch]
  int v19; // [sp+10h] [bp-58h]
  int v20; // [sp+14h] [bp-54h]
  int v21; // [sp+18h] [bp-50h]
  int v22; // [sp+1Ch] [bp-4Ch]
  int v23; // [sp+20h] [bp-48h]
  int v24; // [sp+24h] [bp-44h]
  int v25; // [sp+2Ch] [bp-3Ch]
  int v26; // [sp+30h] [bp-38h]
  int v27; // [sp+34h] [bp-34h]
  int v28; // [sp+38h] [bp-30h]
  int v29; // [sp+3Ch] [bp-2Ch]
  int v30; // [sp+40h] [bp-28h]
  int v31; // [sp+44h] [bp-24h]
  int v32; // [sp+4Ch] [bp-1Ch]
  int v33; // [sp+50h] [bp-18h]
  int v34; // [sp+54h] [bp-14h]
  int v35; // [sp+58h] [bp-10h]
  int v36; // [sp+5Ch] [bp-Ch]
  int v37; // [sp+60h] [bp-8h]
  int v38; // [sp+64h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v38 = (*arg1)[31];
  v37 = (*arg1)[30];
  v36 = (*arg1)[29];
  v35 = (*arg1)[28];
  v34 = (*arg1)[27];
  v33 = (*arg1)[26];
  v32 = (*arg1)[25];
  v4 = (*arg1)[24];
  v31 = (*arg1)[23];
  v30 = (*arg1)[22];
  v29 = (*arg1)[21];
  v28 = (*arg1)[20];
  v27 = (*arg1)[19];
  v26 = (*arg1)[18];
  v25 = (*arg1)[17];
  v5 = (*arg1)[16];
  v24 = (*arg1)[15];
  v23 = (*arg1)[14];
  v22 = (*arg1)[13];
  v21 = (*arg1)[12];
  v20 = (*arg1)[11];
  v19 = (*arg1)[10];
  v18 = (*arg1)[9];
  v6 = (*arg1)[8];
  v17 = (*arg1)[7];
  v7 = (*arg1)[3];
  v8 = (*arg1)[0] + (unsigned __int64)((*arg1)[1] << 8) + ((*arg1)[2] << 16);
  v9 = __CFADD__((_DWORD)v8, v7 << 24);
  v10 = v8 + __PAIR64__(v9 + (unsigned int)(*arg1)[4], v7 << 24);
  HIDWORD(v10) += ((*arg1)[6] << 16) + v9 + ((*arg1)[5] << 8) + v9;
  LODWORD((*out1)[0]) = v10;
  HIDWORD((*out1)[0]) = (v17 << 24) + v9 + HIDWORD(v10);
  v11 = v6 + (unsigned __int64)(unsigned int)(v18 << 8) + (unsigned int)(v19 << 16);
  v9 = __CFADD__((_DWORD)v11, v20 << 24);
  v12 = v11 + (unsigned int)(v20 << 24);
  LODWORD((*out1)[1]) = v12;
  HIDWORD((*out1)[1]) = (v24 << 24) + v9 + (v23 << 16) + v9 + (v22 << 8) + v9 + HIDWORD(v12) + v9 + v21;
  v13 = v5 + (unsigned __int64)(unsigned int)(v25 << 8) + (unsigned int)(v26 << 16);
  v9 = __CFADD__((_DWORD)v13, v27 << 24);
  v14 = v13 + (unsigned int)(v27 << 24);
  LODWORD((*out1)[2]) = v14;
  HIDWORD((*out1)[2]) = (v31 << 24) + v9 + (v30 << 16) + v9 + (v29 << 8) + v9 + HIDWORD(v14) + v9 + v28;
  v15 = v4 + (unsigned __int64)(unsigned int)(v32 << 8) + (unsigned int)(v33 << 16);
  v9 = __CFADD__((_DWORD)v15, v34 << 24);
  v16 = v15 + (unsigned int)(v34 << 24);
  LODWORD((*out1)[3]) = v16;
  HIDWORD((*out1)[3]) = (v38 << 24) + v9 + (v37 << 16) + v9 + (v36 << 8) + v9 + HIDWORD(v16) + v9 + v35;
}
