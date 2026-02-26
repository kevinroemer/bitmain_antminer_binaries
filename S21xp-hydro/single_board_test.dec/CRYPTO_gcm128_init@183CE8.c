int __fastcall CRYPTO_gcm128_init(int a1, int a2, void (__fastcall *a3)(int, int, int))
{
  int v6; // r0
  int v7; // r1
  unsigned __int64 v8; // r10
  __int64 v9; // r6
  unsigned __int64 v10; // r8
  __int64 v11; // r10
  __int64 v12; // r8
  __int64 v13; // r6
  __int64 v15; // [sp+0h] [bp-6Ch]
  unsigned __int64 v16; // [sp+8h] [bp-64h]
  unsigned __int64 v17; // [sp+10h] [bp-5Ch]
  __int128 v18; // [sp+18h] [bp-54h]
  unsigned __int64 v19; // [sp+28h] [bp-44h]
  unsigned __int64 v20; // [sp+28h] [bp-44h]
  __int64 v21; // [sp+30h] [bp-3Ch]
  __int64 v22; // [sp+40h] [bp-2Ch]
  __int64 v23; // [sp+48h] [bp-24h]
  __int64 v24; // [sp+50h] [bp-1Ch]
  __int64 v25; // [sp+60h] [bp-Ch]

  memset((void *)a1, 0, 376u);
  *(_DWORD *)(a1 + 368) = a3;
  *(_DWORD *)(a1 + 372) = a2;
  a3(a1 + 80, a1 + 80, a2);
  v6 = (*(unsigned __int8 *)(a1 + 93) << 16) | (*(unsigned __int8 *)(a1 + 92) << 24);
  v7 = *(unsigned __int8 *)(a1 + 95);
  LODWORD(v18) = 0;
  LODWORD(v17) = v7 | v6 | (*(unsigned __int8 *)(a1 + 94) << 8);
  HIDWORD(v17) = _byteswap_ulong(*(_DWORD *)(a1 + 88));
  v16 = _byteswap_uint64(*(_QWORD *)(a1 + 80));
  *(_QWORD *)(a1 + 88) = v17;
  *(_QWORD *)((char *)&v18 + 4) = -2147483648LL * v16;
  HIDWORD(v18) = -((v7 | v6) & 1) & 0xE1000000 ^ (v16 >> 1 >> 32);
  *(_QWORD *)&v18 = (v17 >> 1) | v18;
  LODWORD(v8) = (unsigned __int64)v18 >> 1;
  HIDWORD(v8) = ((-2147483648LL * v16) >> 32 << 31) | ((unsigned __int64)v18 >> 1 >> 32);
  *(_QWORD *)(a1 + 232) = v17;
  v19 = v8;
  LODWORD(v9) = 0;
  HIDWORD(v8) = (*((_QWORD *)&v18 + 1) >> 1 >> 32) ^ -(v18 & 1) & 0xE1000000;
  HIDWORD(v9) = (v18 & 2) != 0 ? 3774873600 : 0;
  LODWORD(v8) = *((_QWORD *)&v18 + 1) >> 1;
  *(_QWORD *)(a1 + 128) = v8;
  *(_QWORD *)(a1 + 80) = v16;
  v10 = (v8 >> 1) ^ v9;
  HIDWORD(v9) = (v19 >> 1 >> 32) | ((_DWORD)v8 << 31);
  v25 = v10 ^ v8;
  LODWORD(v9) = v19 >> 1;
  *(_QWORD *)(a1 + 112) = v10;
  v15 = v9 ^ v19;
  v23 = v19 ^ v18;
  v21 = v10 ^ *((_QWORD *)&v18 + 1);
  *(_QWORD *)(a1 + 240) = v10 ^ v16;
  *(_QWORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 160) = *((_QWORD *)&v18 + 1);
  v22 = v8 ^ *((_QWORD *)&v18 + 1);
  *(_QWORD *)(a1 + 104) = 0;
  *(_QWORD *)(a1 + 168) = v18;
  *(_QWORD *)(a1 + 224) = v16;
  *(_QWORD *)(a1 + 136) = v19;
  v24 = v19 ^ v17;
  v20 = v8 ^ v16;
  v11 = v10 ^ v8 ^ *((_QWORD *)&v18 + 1);
  *(_QWORD *)(a1 + 120) = v9;
  v12 = v9 ^ v17;
  *(_QWORD *)(a1 + 144) = v25;
  *(_QWORD *)(a1 + 176) = v21;
  v13 = v9 ^ v18;
  *(_QWORD *)(a1 + 184) = v13;
  *(_QWORD *)(a1 + 248) = v12;
  *(_QWORD *)(a1 + 152) = v15;
  *(_QWORD *)(a1 + 192) = v22;
  *(_QWORD *)(a1 + 208) = v11;
  *(_QWORD *)(a1 + 200) = v23;
  *(_QWORD *)(a1 + 256) = v20;
  *(_QWORD *)(a1 + 216) = v15 ^ v18;
  *(_QWORD *)(a1 + 272) = v25 ^ v16;
  *(_QWORD *)(a1 + 288) = *((_QWORD *)&v18 + 1) ^ v16;
  *(_QWORD *)(a1 + 304) = v21 ^ v16;
  *(_QWORD *)(a1 + 320) = v22 ^ v16;
  *(_QWORD *)(a1 + 264) = v24;
  *(_QWORD *)(a1 + 336) = v11 ^ v16;
  *(_QWORD *)(a1 + 280) = v15 ^ v17;
  *(_QWORD *)(a1 + 296) = v18 ^ v17;
  *(_QWORD *)(a1 + 312) = v13 ^ v17;
  *(_QWORD *)(a1 + 328) = v23 ^ v17;
  *(_QWORD *)(a1 + 344) = v15 ^ v18 ^ v17;
  return a1 + 328;
}
