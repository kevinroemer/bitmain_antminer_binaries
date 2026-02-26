int __fastcall des_cbc_cipher(int a1, _BYTE *a2, unsigned __int8 *a3, unsigned int a4)
{
  int *v4; // r12
  unsigned __int8 *v6; // r11
  void (__fastcall *v8)(unsigned __int8 *, _BYTE *, unsigned int, int *, int); // r4
  unsigned int v10; // r6
  _BYTE *v11; // r5
  unsigned __int8 *v12; // r4
  unsigned __int8 *v13; // r8
  unsigned __int8 *v14; // r0
  _BYTE *v15; // r1
  int v16; // r2
  unsigned int v17; // r3
  _BYTE *v18; // [sp+Ch] [bp-8h]

  v4 = *(int **)(a1 + 96);
  v6 = a3;
  v8 = (void (__fastcall *)(unsigned __int8 *, _BYTE *, unsigned int, int *, int))v4[32];
  v18 = a2;
  if ( v8 )
  {
    v8(a3, a2, a4, v4, a1 + 32);
    return 1;
  }

  if ( a4 <= 1073741823 )
  {
    v16 = a4;
    if ( !a4 )
    {
      return 1;
    }

    goto LABEL_xA38;
  }

  v10 = a4;
  v11 = a2;
  v12 = a3;
  v13 = (unsigned __int8 *)(a1 + 32);
  while ( 1 )
  {
    v14 = v12;
    v15 = v11;
    v10 -= 1073741824;
    v12 += 1073741824;
    v11 += 1073741824;
    DES_ncbc_encrypt(v14, v15, 1073741824, v4, v13, *(_DWORD *)(a1 + 8));
    if ( v10 <= 1073741823 )
    {
      break;
    }

    v4 = *(int **)(a1 + 96);
  }

  v16 = a4 & 0x3FFFFFFF;
  v17 = ((a4 - 1073741824) & 0xC0000000) + 1073741824;
  v6 += v17;
  v18 += v17;
  if ( (a4 & 0x3FFFFFFF) != 0 )
  {
LABEL_xA38:
    DES_ncbc_encrypt(v6, v18, v16, *(int **)(a1 + 96), (unsigned __int8 *)(a1 + 32), *(_DWORD *)(a1 + 8));
  }

  return 1;
}
