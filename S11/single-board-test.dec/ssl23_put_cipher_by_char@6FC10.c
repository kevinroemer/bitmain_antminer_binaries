int __fastcall ssl23_put_cipher_by_char(_DWORD *a1, _BYTE *a2)
{
  int v2; // r3
  bool v3; // zf
  int v4; // r3
  int v5; // r3

  v2 = a1[3];
  v3 = v2 == 32;
  if ( v2 != 32 )
  {
    v3 = v2 == 64;
  }

  if ( v3 )
  {
    return 0;
  }

  if ( v2 == 128 )
  {
    return 0;
  }

  v4 = a1[4];
  if ( v4 == 16 || v4 == 64 )
  {
    return 0;
  }

  if ( a2 )
  {
    v5 = a1[2];
    a2[2] = v5;
    *a2 = BYTE2(v5);
    a2[1] = BYTE1(v5);
  }

  return 3;
}
