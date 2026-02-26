int __fastcall des_cbc_cipher(int a1, int a2, int a3, unsigned int a4)
{
  int v4; // r12
  int v6; // r11
  void (__fastcall *v8)(int, int, unsigned int, int, int); // r4
  unsigned int v10; // r6
  int v11; // r5
  int v12; // r4
  int v13; // r12
  int v14; // r0
  int v15; // r1
  unsigned int v16; // r3
  int v17; // r3
  int v18; // [sp+4h] [bp-10h]
  int v19; // [sp+4h] [bp-10h]
  int v20; // [sp+Ch] [bp-8h]

  v4 = *(_DWORD *)(a1 + 96);
  v6 = a3;
  v8 = *(void (__fastcall **)(int, int, unsigned int, int, int))(v4 + 128);
  v20 = a2;
  if ( v8 )
  {
    v8(a3, a2, a4, v4, a1 + 32);
    return 1;
  }

  if ( a4 <= 1073741823 )
  {
    if ( !a4 )
    {
      return 1;
    }

    goto LABEL_x694;
  }

  v10 = a4;
  v11 = a2;
  v12 = a3;
  while ( 1 )
  {
    v14 = v12;
    v15 = v11;
    v10 -= 1073741824;
    v18 = *(_DWORD *)(a1 + 8);
    v12 += 1073741824;
    v11 += 1073741824;
    DES_ncbc_encrypt(v14, v15);
    if ( v10 <= 1073741823 )
    {
      break;
    }

    v13 = *(_DWORD *)(a1 + 96);
  }

  v16 = ((a4 - 1073741824) & 0xC0000000) + 1073741824;
  v6 += v16;
  v20 += v16;
  if ( (a4 & 0x3FFFFFFF) != 0 )
  {
LABEL_x694:
    v17 = *(_DWORD *)(a1 + 96);
    v19 = *(_DWORD *)(a1 + 8);
    DES_ncbc_encrypt(v6, v20);
  }

  return 1;
}
