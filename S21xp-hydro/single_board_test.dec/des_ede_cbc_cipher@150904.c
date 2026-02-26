int __fastcall des_ede_cbc_cipher(int a1, int a2, int a3, unsigned int a4)
{
  int v4; // r7
  int v5; // r8
  void (__fastcall *v6)(int, int, unsigned int, int, int); // r4
  int v8; // r2
  unsigned int v9; // r6
  int v10; // r5
  int v11; // r4
  int v13; // r0
  int v14; // r1
  unsigned int v15; // r3
  int v16; // [sp+Ch] [bp-18h]
  int v17; // [sp+Ch] [bp-18h]
  int v19; // [sp+18h] [bp-Ch]
  int v20; // [sp+1Ch] [bp-8h]

  v4 = *(_DWORD *)(a1 + 96);
  v5 = a1;
  v19 = a3;
  v6 = *(void (__fastcall **)(int, int, unsigned int, int, int))(v4 + 384);
  v20 = a2;
  if ( v6 )
  {
    v6(a3, a2, a4, v4, a1 + 32);
  }
  else
  {
    if ( a4 > 1073741823 )
    {
      v9 = a4;
      v10 = a3;
      v11 = a2;
      do
      {
        v13 = v10;
        v14 = v11;
        v9 -= 1073741824;
        v16 = *(_DWORD *)(a1 + 8);
        v10 += 1073741824;
        v11 += 1073741824;
        DES_ede3_cbc_encrypt(v13, v14);
      }
      while ( v9 > 1073741823 );

      v5 = a1;
      v8 = a4 & 0x3FFFFFFF;
      v15 = ((a4 - 1073741824) & 0xC0000000) + 1073741824;
      v19 += v15;
      v20 += v15;
    }
    else
    {
      v8 = a4;
    }

    if ( v8 )
    {
      v17 = *(_DWORD *)(v5 + 8);
      DES_ede3_cbc_encrypt(v19, v20);
    }
  }

  return 1;
}
