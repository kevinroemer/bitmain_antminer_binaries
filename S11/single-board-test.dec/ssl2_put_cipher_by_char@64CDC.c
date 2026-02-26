int __fastcall ssl2_put_cipher_by_char(int a1, _BYTE *a2)
{
  int v2; // r3

  if ( !a2 )
  {
    return 3;
  }

  v2 = *(_DWORD *)(a1 + 8);
  if ( (v2 & 0xFF000000) != 33554432 && v2 != 50353664 )
  {
    return 0;
  }

  a2[2] = v2;
  *a2 = BYTE2(v2);
  a2[1] = BYTE1(v2);
  return 3;
}
