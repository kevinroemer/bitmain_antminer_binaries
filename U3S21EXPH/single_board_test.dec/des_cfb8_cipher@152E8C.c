int __fastcall des_cfb8_cipher(int a1, int a2, int a3, unsigned int a4)
{
  unsigned int v4; // r9
  int v6; // r11
  unsigned int v7; // r6
  int v8; // r5
  int v9; // r4
  int v10; // r7
  int v11; // r0
  int v12; // r1
  unsigned int v13; // r2
  int v15; // [sp+14h] [bp-8h]

  v4 = a4;
  v15 = a2;
  v6 = a3;
  if ( a4 > 1073741823 )
  {
    v7 = a4;
    v8 = a3;
    v9 = a2;
    v10 = a1 + 32;
    do
    {
      v11 = v8;
      v12 = v9;
      v7 -= 1073741824;
      v8 += 1073741824;
      v9 += 1073741824;
      DES_cfb_encrypt(v11, v12, 8, 1073741824, *(_DWORD *)(a1 + 96), v10, *(_DWORD *)(a1 + 8));
    }
    while ( v7 > 1073741823 );

    a4 = v4 & 0x3FFFFFFF;
    v13 = ((v4 - 1073741824) & 0xC0000000) + 1073741824;
    v6 += v13;
    v15 += v13;
  }

  if ( a4 )
  {
    DES_cfb_encrypt(v6, v15, 8, a4, *(_DWORD *)(a1 + 96), a1 + 32, *(_DWORD *)(a1 + 8));
  }

  return 1;
}
