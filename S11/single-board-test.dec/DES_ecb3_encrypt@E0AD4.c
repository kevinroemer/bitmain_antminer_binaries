unsigned int __fastcall DES_ecb3_encrypt(unsigned __int8 *a1, int a2, int *a3, int *a4, int *a5, int a6)
{
  int v7; // r7
  __int16 v8; // r2^2
  unsigned int v9; // r3
  int v11; // [sp+0h] [bp-Ch] BYREF
  int v12; // [sp+4h] [bp-8h]

  v7 = (a1[6] << 16) | (a1[5] << 8) | a1[4] | (a1[7] << 24);
  v11 = (a1[2] << 16) | (a1[1] << 8) | *a1 | (a1[3] << 24);
  v12 = v7;
  if ( a6 )
  {
    DES_encrypt3(&v11, a3, a4, a5);
  }
  else
  {
    DES_decrypt3(&v11, a3, a4, a5);
  }

  v8 = HIWORD(v11);
  v9 = v12;
  *(_WORD *)a2 = v11;
  *(_WORD *)(a2 + 2) = v8;
  *(_DWORD *)(a2 + 4) = v9;
  return HIWORD(v9);
}
