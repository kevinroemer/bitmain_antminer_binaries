unsigned int __fastcall CAST_ofb64_encrypt(unsigned int result, _BYTE *a2, int a3, int a4, int a5, int *a6)
{
  int v8; // r4
  unsigned int v9; // r3
  unsigned int v10; // r7
  int v11; // r5
  int v12; // r11
  char v13; // t1
  char v14; // r3
  unsigned int v15; // r2
  unsigned int v16; // r3
  char v17; // [sp+0h] [bp-14h]
  char v18; // [sp+1h] [bp-13h]
  char v19; // [sp+2h] [bp-12h]
  char v20; // [sp+3h] [bp-11h]
  char v21; // [sp+4h] [bp-10h]
  char v22; // [sp+5h] [bp-Fh]
  char v23; // [sp+6h] [bp-Eh]
  char v24; // [sp+7h] [bp-Dh]
  unsigned int v25; // [sp+8h] [bp-Ch] BYREF
  unsigned int v26; // [sp+Ch] [bp-8h]

  v8 = *a6;
  v9 = _byteswap_ulong(*(_DWORD *)(a5 + 4));
  v25 = _byteswap_ulong(*(_DWORD *)a5);
  v20 = v25;
  v17 = HIBYTE(v25);
  v18 = BYTE2(v25);
  v19 = BYTE1(v25);
  v26 = v9;
  v24 = v9;
  v21 = HIBYTE(v9);
  v22 = BYTE2(v9);
  v23 = BYTE1(v9);
  if ( a3 )
  {
    v10 = result - 1;
    v11 = a3;
    v12 = 0;
    do
    {
      if ( !v8 )
      {
        CAST_encrypt((int *)&v25, a4);
        ++v12;
        v20 = v25;
        v17 = HIBYTE(v25);
        v18 = BYTE2(v25);
        result = v26 >> 8;
        v19 = BYTE1(v25);
        v24 = v26;
        v21 = HIBYTE(v26);
        v22 = BYTE2(v26);
        v23 = BYTE1(v26);
      }

      --v11;
      v13 = *(_BYTE *)++v10;
      v14 = *(&v17 + v8);
      v8 = ((_BYTE)v8 + 1) & 7;
      *a2++ = v14 ^ v13;
    }
    while ( v11 );

    if ( v12 )
    {
      v15 = v25;
      v16 = v26;
      *(_BYTE *)(a5 + 3) = v25;
      result = HIWORD(v16);
      *(_BYTE *)a5 = HIBYTE(v15);
      *(_BYTE *)(a5 + 1) = BYTE2(v15);
      *(_BYTE *)(a5 + 2) = BYTE1(v15);
      *(_BYTE *)(a5 + 7) = v16;
      *(_BYTE *)(a5 + 4) = HIBYTE(v16);
      *(_BYTE *)(a5 + 5) = BYTE2(v16);
      *(_BYTE *)(a5 + 6) = BYTE1(v16);
    }
  }

  *a6 = v8;
  return result;
}
