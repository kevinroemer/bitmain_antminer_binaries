unsigned int __fastcall DES_ofb64_encrypt(
        unsigned int result,
        _BYTE *a2,
        int a3,
        int *a4,
        unsigned __int8 *a5,
        int *a6)
{
  int v8; // r4
  int v9; // r3
  unsigned __int8 v10; // r11
  unsigned int v11; // r7
  int v12; // r5
  int v13; // r11
  char v14; // t1
  char v15; // r3
  int v16; // r2
  unsigned int v17; // r3
  int v18; // [sp+0h] [bp-14h]
  int v19; // [sp+4h] [bp-10h]
  int v20; // [sp+8h] [bp-Ch] BYREF
  unsigned int v21; // [sp+Ch] [bp-8h]

  v8 = *a6;
  v9 = (a5[6] << 16) | (a5[5] << 8) | a5[4] | (a5[7] << 24);
  v10 = a5[1];
  v20 = (a5[2] << 16) | (v10 << 8) | *a5 | (a5[3] << 24);
  LOBYTE(v18) = v20;
  BYTE1(v18) = v10;
  HIWORD(v18) = HIWORD(v20);
  v21 = v9;
  v19 = v9;
  if ( a3 )
  {
    v11 = result - 1;
    v12 = a3;
    v13 = 0;
    do
    {
      if ( !v8 )
      {
        ++v13;
        DES_encrypt1(&v20, a4, 1);
        v18 = v20;
        result = HIBYTE(v21);
        v19 = v21;
      }

      --v12;
      v14 = *(_BYTE *)++v11;
      v15 = *((_BYTE *)&v18 + v8);
      v8 = ((_BYTE)v8 + 1) & 7;
      *a2++ = v15 ^ v14;
    }
    while ( v12 );

    if ( v13 )
    {
      v16 = v20;
      v17 = v21;
      *a5 = v20;
      result = HIWORD(v17);
      a5[1] = BYTE1(v16);
      a5[2] = BYTE2(v16);
      a5[3] = HIBYTE(v16);
      *((_DWORD *)a5 + 1) = v17;
    }
  }

  *a6 = v8;
  return result;
}
