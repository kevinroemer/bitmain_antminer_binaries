int __fastcall des_ede3_cfb8_cipher(int a1, int a2, int a3, unsigned int a4)
{
  unsigned int v4; // r9
  int v6; // r11
  unsigned int v7; // r6
  int v8; // r5
  int v9; // r4
  int v10; // r0
  int v11; // r1
  unsigned int v12; // r2
  int v14; // [sp+18h] [bp-Ch]
  int v15; // [sp+1Ch] [bp-8h]

  v4 = a4;
  v15 = a2;
  v6 = a3;
  if ( a4 > 1073741823 )
  {
    v7 = a4;
    v8 = a3;
    v9 = a2;
    v14 = a1 + 32;
    do
    {
      v10 = v8;
      v11 = v9;
      v7 -= 1073741824;
      v8 += 1073741824;
      v9 += 1073741824;
      DES_ede3_cfb_encrypt(
        v10,
        v11,
        8,
        1073741824,
        *(_DWORD *)(a1 + 96),
        *(_DWORD *)(a1 + 96) + 128,
        *(_DWORD *)(a1 + 96) + 256,
        v14,
        *(_DWORD *)(a1 + 8));
    }
    while ( v7 > 1073741823 );

    a4 = v4 & 0x3FFFFFFF;
    v12 = ((v4 - 1073741824) & 0xC0000000) + 1073741824;
    v6 += v12;
    v15 += v12;
  }

  if ( a4 )
  {
    DES_ede3_cfb_encrypt(
      v6,
      v15,
      8,
      a4,
      *(_DWORD *)(a1 + 96),
      *(_DWORD *)(a1 + 96) + 128,
      *(_DWORD *)(a1 + 96) + 256,
      a1 + 32,
      *(_DWORD *)(a1 + 8));
  }

  return 1;
}
