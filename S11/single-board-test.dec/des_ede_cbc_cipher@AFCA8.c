int __fastcall des_ede_cbc_cipher(int a1, _BYTE *a2, unsigned __int8 *a3, unsigned int a4)
{
  int *v4; // r7
  int v5; // r8
  void (__fastcall *v6)(unsigned __int8 *, _BYTE *, unsigned int, int *, int); // r4
  int v8; // r2
  unsigned int v9; // r6
  unsigned __int8 *v10; // r5
  _BYTE *v11; // r4
  unsigned __int8 *v13; // r8
  unsigned __int8 *v14; // r0
  _BYTE *v15; // r1
  unsigned int v16; // r3
  unsigned __int8 *v18; // [sp+18h] [bp-Ch]
  _BYTE *v19; // [sp+1Ch] [bp-8h]

  v4 = *(int **)(a1 + 96);
  v5 = a1;
  v18 = a3;
  v6 = (void (__fastcall *)(unsigned __int8 *, _BYTE *, unsigned int, int *, int))v4[96];
  v19 = a2;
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
      v13 = (unsigned __int8 *)(a1 + 32);
      do
      {
        v14 = v10;
        v15 = v11;
        v9 -= 1073741824;
        v10 += 1073741824;
        v11 += 1073741824;
        DES_ede3_cbc_encrypt(v14, v15, 1073741824, v4, v4 + 32, v4 + 64, v13, *(_DWORD *)(a1 + 8));
      }
      while ( v9 > 1073741823 );

      v5 = a1;
      v8 = a4 & 0x3FFFFFFF;
      v16 = ((a4 - 1073741824) & 0xC0000000) + 1073741824;
      v18 += v16;
      v19 += v16;
    }
    else
    {
      v8 = a4;
    }

    if ( v8 )
    {
      DES_ede3_cbc_encrypt(v18, v19, v8, v4, v4 + 32, v4 + 64, (unsigned __int8 *)(v5 + 32), *(_DWORD *)(v5 + 8));
    }
  }

  return 1;
}
