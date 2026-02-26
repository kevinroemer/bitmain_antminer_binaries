int __fastcall des_cfb64_cipher(int a1, int a2, int a3, unsigned int a4)
{
  unsigned int v6; // r6
  int v7; // r5
  int v8; // r4
  int v9; // r0
  int v10; // r3
  int v11; // r1
  int v12; // r2
  unsigned int v13; // r3
  int v14; // r3
  int v16; // [sp+8h] [bp-14h]
  int v17; // [sp+8h] [bp-14h]
  int v18; // [sp+10h] [bp-Ch]
  int v19; // [sp+14h] [bp-8h]

  v18 = a2;
  v19 = a3;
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
      v9 = v7;
      v10 = *(_DWORD *)(a1 + 96);
      v11 = v8;
      v6 -= 1073741824;
      v16 = *(_DWORD *)(a1 + 8);
      v7 += 1073741824;
      v8 += 1073741824;
      DES_cfb64_encrypt(v9, v11);
    }
    while ( v6 > 1073741823 );

    v12 = a4 & 0x3FFFFFFF;
    v13 = ((a4 - 1073741824) & 0xC0000000) + 1073741824;
    v19 += v13;
    v18 += v13;
  }

  if ( v12 )
  {
    v14 = *(_DWORD *)(a1 + 96);
    v17 = *(_DWORD *)(a1 + 8);
    DES_cfb64_encrypt(v19, v18);
  }

  return 1;
}
