int __fastcall CRYPTO_gcm128_finish(int a1, unsigned int a2, unsigned int a3)
{
  _BYTE *v6; // r11
  unsigned int v7; // r5
  unsigned int v8; // r6
  unsigned int v9; // r4
  unsigned int v10; // r7
  __int64 v11; // r2
  __int64 v12; // r0
  __int64 v13; // r2
  __int64 v14; // r4
  int v15; // r1
  __int64 v16; // r2
  int v18; // [sp+14h] [bp-8h]

  v6 = (_BYTE *)(a1 + 64);
  v7 = *(__int64 *)(a1 + 48) >> 29;
  v8 = 8 * *(_DWORD *)(a1 + 48);
  v9 = *(__int64 *)(a1 + 56) >> 29;
  v10 = 8 * *(_DWORD *)(a1 + 56);
  if ( *(_DWORD *)(a1 + 360) || *(_DWORD *)(a1 + 364) )
  {
    v18 = a1 + 96;
    gcm_gmult_4bit((_BYTE *)(a1 + 64), a1 + 96);
  }
  else
  {
    v18 = a1 + 96;
  }

  *(_DWORD *)(a1 + 48) = v8;
  *(_DWORD *)(a1 + 52) = v7;
  *(_DWORD *)(a1 + 60) = v9;
  HIDWORD(v11) = (BYTE1(v8) << 16) | (v8 << 24) | HIBYTE(v8) | (BYTE2(v8) << 8);
  v12 = *(_QWORD *)(a1 + 64);
  LODWORD(v11) = (BYTE1(v7) << 16) | (v7 << 24) | HIBYTE(v7) | (BYTE2(v7) << 8);
  *(_DWORD *)(a1 + 56) = v10;
  *(_QWORD *)(a1 + 64) = v11 ^ v12;
  v13 = *(_QWORD *)(a1 + 72);
  HIDWORD(v14) = ((BYTE1(v10) << 16) | (v10 << 24) | HIBYTE(v10) | (BYTE2(v10) << 8)) ^ HIDWORD(v13);
  LODWORD(v14) = ((BYTE1(v9) << 16) | (v9 << 24) | HIBYTE(v9) | (BYTE2(v9) << 8)) ^ v13;
  *(_QWORD *)(a1 + 72) = v14;
  gcm_gmult_4bit(v6, v18);
  if ( a3 > 16 )
  {
    v15 = 0;
  }

  v16 = *(_QWORD *)(a1 + 72);
  if ( a3 <= 16 )
  {
    v15 = 1;
  }

  *(_QWORD *)(a1 + 64) ^= *(_QWORD *)(a1 + 32);
  if ( !a2 )
  {
    v15 = 0;
  }

  *(_QWORD *)(a1 + 72) = v16 ^ *(_QWORD *)(a1 + 40);
  if ( v15 )
  {
    return CRYPTO_memcmp((int)v6, a2, a3);
  }
  else
  {
    return -1;
  }
}
