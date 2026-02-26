int __fastcall des_ede_ofb_cipher(int a1, int a2, int a3, unsigned int a4)
{
  unsigned int v6; // r11
  int v7; // r5
  int v8; // r8
  int v9; // r3
  int v10; // r0
  int v11; // r1
  int v12; // r2
  unsigned int v13; // r3
  int v14; // r3
  int v16; // [sp+10h] [bp-Ch]
  int v17; // [sp+14h] [bp-8h]

  v16 = a2;
  v17 = a3;
  if ( a4 <= 1073741823 )
  {
    v12 = a4;
  }
  else
  {
    v6 = a4;
    v7 = a3;
    v8 = a2;
    do
    {
      v9 = *(_DWORD *)(a1 + 96);
      v10 = v7;
      v11 = v8;
      v6 -= 1073741824;
      v7 += 1073741824;
      v8 += 1073741824;
      DES_ede3_ofb64_encrypt(v10, v11);
    }
    while ( v6 > 1073741823 );

    v12 = a4 & 0x3FFFFFFF;
    v13 = ((a4 - 1073741824) & 0xC0000000) + 1073741824;
    v17 += v13;
    v16 += v13;
  }

  if ( v12 )
  {
    v14 = *(_DWORD *)(a1 + 96);
    DES_ede3_ofb64_encrypt(v17, v16);
  }

  return 1;
}
