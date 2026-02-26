int __fastcall ssl3_put_cipher_by_char(int a1, _BYTE *a2)
{
  int v2; // r3

  if ( !a2 )
  {
    return 2;
  }

  v2 = *(_DWORD *)(a1 + 8);
  if ( (v2 & 0xFF000000) != 50331648 )
  {
    return 0;
  }

  a2[1] = v2;
  *a2 = BYTE1(v2);
  return 2;
}
