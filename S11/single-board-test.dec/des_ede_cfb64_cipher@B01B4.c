int __fastcall des_ede_cfb64_cipher(int a1, int a2, int a3, unsigned int a4)
{
  unsigned int v6; // r6
  int v7; // r5
  int v8; // r4
  int v9; // r3
  int v10; // r0
  int v11; // r1
  unsigned int v12; // r3
  int v13; // r2
  int v14; // r3
  int v16; // [sp+10h] [bp-1Ch]
  int v17; // [sp+10h] [bp-1Ch]
  int v18; // [sp+20h] [bp-Ch]
  int v19; // [sp+24h] [bp-8h]

  v18 = a2;
  v19 = a3;
  if ( a4 <= 1073741823 )
  {
    v13 = a4;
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
      v6 -= 1073741824;
      v7 += 1073741824;
      v11 = v8;
      v16 = *(_DWORD *)(a1 + 8);
      v8 += 1073741824;
      DES_ede3_cfb64_encrypt(v10, v11);
    }
    while ( v6 > 1073741823 );

    v12 = ((a4 - 1073741824) & 0xC0000000) + 1073741824;
    v13 = a4 & 0x3FFFFFFF;
    v19 += v12;
    v18 += v12;
  }

  if ( v13 )
  {
    v14 = *(_DWORD *)(a1 + 96);
    v17 = *(_DWORD *)(a1 + 8);
    DES_ede3_cfb64_encrypt(v19, v18);
  }

  return 1;
}
