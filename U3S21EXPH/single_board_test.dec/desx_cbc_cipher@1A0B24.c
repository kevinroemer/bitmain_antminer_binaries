int __fastcall desx_cbc_cipher(int a1, int a2, int a3, unsigned int a4)
{
  int v6; // r11
  unsigned int v7; // r6
  int v8; // r5
  int v9; // r4
  int v10; // r3
  int v11; // r0
  int v12; // r1
  int v13; // r2
  unsigned int v14; // r3
  int v15; // r3
  int v17; // [sp+Ch] [bp-10h]
  int v18; // [sp+Ch] [bp-10h]
  int v19; // [sp+14h] [bp-8h]

  v19 = a2;
  v6 = a3;
  if ( a4 <= 1073741823 )
  {
    v13 = a4;
  }
  else
  {
    v7 = a4;
    v8 = a3;
    v9 = a2;
    do
    {
      v10 = *(_DWORD *)(a1 + 96);
      v11 = v8;
      v7 -= 1073741824;
      v8 += 1073741824;
      v17 = *(_DWORD *)(a1 + 8);
      v12 = v9;
      v9 += 1073741824;
      DES_xcbc_encrypt(v11, v12);
    }
    while ( v7 > 1073741823 );

    v13 = a4 & 0x3FFFFFFF;
    v14 = ((a4 - 1073741824) & 0xC0000000) + 1073741824;
    v6 += v14;
    v19 += v14;
  }

  if ( v13 )
  {
    v15 = *(_DWORD *)(a1 + 96);
    v18 = *(_DWORD *)(a1 + 8);
    DES_xcbc_encrypt(v6, v19);
  }

  return 1;
}
