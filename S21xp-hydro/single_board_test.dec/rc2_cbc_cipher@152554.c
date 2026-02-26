int __fastcall rc2_cbc_cipher(int a1, int a2, int a3, unsigned int a4)
{
  int v6; // r11
  unsigned int v7; // r6
  int v8; // r5
  int v9; // r4
  int v10; // r0
  int v11; // r1
  int v12; // r3
  int v13; // r2
  unsigned int v14; // r3
  int v15; // r3
  int v17; // [sp+4h] [bp-10h]
  int v18; // [sp+4h] [bp-10h]
  int v19; // [sp+Ch] [bp-8h]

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
      v10 = v8;
      v11 = v9;
      v7 -= 1073741824;
      v17 = *(_DWORD *)(a1 + 8);
      v8 += 1073741824;
      v12 = *(_DWORD *)(a1 + 96) + 4;
      v9 += 1073741824;
      RC2_cbc_encrypt(v10, v11);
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
    RC2_cbc_encrypt(v6, v19);
  }

  return 1;
}
