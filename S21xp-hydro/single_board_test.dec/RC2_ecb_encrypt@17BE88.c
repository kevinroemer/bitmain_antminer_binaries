unsigned int __fastcall RC2_ecb_encrypt(unsigned __int8 *a1, int a2, int a3, int a4)
{
  int v5; // r1
  __int16 v6; // r2^2
  unsigned int v7; // r3
  int v9; // [sp+0h] [bp-8h] BYREF
  int v10; // [sp+4h] [bp-4h]

  v5 = (a1[6] << 16) | (a1[5] << 8) | a1[4] | (a1[7] << 24);
  v9 = (a1[2] << 16) | (a1[1] << 8) | *a1 | (a1[3] << 24);
  v10 = v5;
  if ( a4 )
  {
    RC2_encrypt(&v9, a3);
  }
  else
  {
    RC2_decrypt(&v9, a3);
  }

  v6 = HIWORD(v9);
  v7 = v10;
  *(_WORD *)a2 = v9;
  *(_WORD *)(a2 + 2) = v6;
  *(_DWORD *)(a2 + 4) = v7;
  return HIWORD(v7);
}
