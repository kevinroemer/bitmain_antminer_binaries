unsigned int __fastcall CAST_ecb_encrypt(unsigned int *a1, _BYTE *a2, int a3, int a4)
{
  unsigned int v5; // r1
  unsigned int v6; // r2
  unsigned int v7; // r3
  unsigned int v9; // [sp+0h] [bp-8h] BYREF
  unsigned int v10; // [sp+4h] [bp-4h]

  v5 = _byteswap_ulong(a1[1]);
  v9 = _byteswap_ulong(*a1);
  v10 = v5;
  if ( a4 )
  {
    CAST_encrypt(&v9, a3);
  }
  else
  {
    CAST_decrypt(&v9, a3);
  }

  v6 = v9;
  v7 = v10;
  a2[3] = v9;
  *a2 = HIBYTE(v6);
  a2[1] = BYTE2(v6);
  a2[2] = BYTE1(v6);
  a2[7] = v7;
  a2[4] = HIBYTE(v7);
  a2[5] = BYTE2(v7);
  a2[6] = BYTE1(v7);
  return HIWORD(v7);
}
