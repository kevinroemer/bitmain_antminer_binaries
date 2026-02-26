int __fastcall CRYPTO_ccm128_aad(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r7
  int v3; // r6
  char *v4; // r10
  void (__fastcall *v5)(int, int, _DWORD, unsigned int); // r9
  int v6; // r2
  int v7; // r8
  char v8; // r2
  char v9; // r2
  unsigned int v10; // r3
  int v11; // r5
  int v12; // r4
  char v13; // r1
  char v14; // r0
  int v15; // r11
  int v16; // r2
  char v18; // t1

  v2 = a2;
  v4 = (char *)HIDWORD(a1);
  v3 = a1;
  v5 = *(void (__fastcall **)(int, int, _DWORD, unsigned int))(a1 + 40);
  if ( a2 )
  {
    v6 = *(_DWORD *)(a1 + 44);
    *(_BYTE *)a1 |= 64u;
    v7 = a1 + 16;
    ((void (__fastcall *)(_DWORD, _DWORD, int))v5)(a1, a1 + 16, v6);
    ++*(_QWORD *)(v3 + 32);
    v8 = *(_BYTE *)(v3 + 16);
    if ( v2 < 65280 )
    {
      v10 = 2;
      v9 = v8 ^ BYTE1(v2);
      v13 = *(_BYTE *)(v3 + 17) ^ v2;
    }
    else
    {
      v9 = ~v8;
      v10 = 6;
      v11 = *(unsigned __int8 *)(v3 + 19) ^ HIWORD(v2);
      v12 = *(unsigned __int8 *)(v3 + 20) ^ (v2 >> 8);
      v13 = *(_BYTE *)(v3 + 17) ^ 0xFE;
      v14 = *(_BYTE *)(v3 + 21) ^ v2;
      *(_BYTE *)(v3 + 18) ^= HIBYTE(v2);
      *(_BYTE *)(v3 + 19) = v11;
      *(_BYTE *)(v3 + 20) = v12;
      *(_BYTE *)(v3 + 21) = v14;
    }

    *(_BYTE *)(v3 + 17) = v13;
    *(_BYTE *)(v3 + 16) = v9;
    do
    {
      while ( 1 )
      {
        v15 = v2;
        v16 = v3 + v10;
        if ( v2 )
        {
          v15 = 1;
        }

        if ( v10++ > 15 || !(v15 & 1) )
        {
          break;
        }

        v18 = *v4++;
        --v2;
        *(_BYTE *)(v16 + 16) ^= v18;
      }

      v5(v7, v7, *(_DWORD *)(v3 + 44), v10);
      a1 = *(_QWORD *)(v3 + 32);
      v10 = 0;
      *(_QWORD *)(v3 + 32) = a1 + 1;
    }
    while ( v15 );
  }

  return a1;
}
