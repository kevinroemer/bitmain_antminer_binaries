unsigned int __fastcall CAST_ecb_encrypt(unsigned __int8 *a1, _BYTE *a2, int a3, int a4)
{
  bool v5; // cf
  bool v6; // zf
  unsigned int v7; // r5
  unsigned int v8; // r0
  unsigned int v9; // r3
  unsigned int v10; // r2
  unsigned int v12; // [sp+0h] [bp-Ch] BYREF
  unsigned int v13; // [sp+4h] [bp-8h]

  v5 = __CFSHL__(a1[5], 16);
  v6 = (a1[3] | (a1[1] << 16) | (*a1 << 24)) == 0;
  v7 = _byteswap_ulong(*(_DWORD *)a1);
  v8 = _byteswap_ulong(*((_DWORD *)a1 + 1));
  v12 = v7;
  v13 = v8;
  if ( a4 )
  {
    CAST_encrypt(&v12, a3);
  }
  else
  {
    CAST_decrypt(&v12, a3);
  }

  v9 = v12;
  v10 = v13;
  a2[3] = v12;
  *a2 = HIBYTE(v9);
  a2[1] = BYTE2(v9);
  a2[2] = BYTE1(v9);
  a2[7] = v10;
  a2[4] = HIBYTE(v10);
  a2[5] = BYTE2(v10);
  a2[6] = BYTE1(v10);
  return HIWORD(v10);
}
