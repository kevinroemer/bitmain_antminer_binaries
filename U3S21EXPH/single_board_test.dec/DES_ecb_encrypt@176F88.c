unsigned int __fastcall DES_ecb_encrypt(unsigned __int8 *a1, int a2, int a3, int a4)
{
  int v6; // r6
  __int16 v7; // r2^2
  unsigned int v8; // r3
  int v10; // [sp+0h] [bp-Ch] BYREF
  int v11; // [sp+4h] [bp-8h]

  v6 = (a1[6] << 16) | (a1[5] << 8) | a1[4] | (a1[7] << 24);
  v10 = (a1[2] << 16) | (a1[1] << 8) | *a1 | (a1[3] << 24);
  v11 = v6;
  DES_encrypt1(&v10, a3, a4);
  v7 = HIWORD(v10);
  v8 = v11;
  *(_WORD *)a2 = v10;
  *(_WORD *)(a2 + 2) = v7;
  *(_DWORD *)(a2 + 4) = v8;
  return HIWORD(v8);
}
