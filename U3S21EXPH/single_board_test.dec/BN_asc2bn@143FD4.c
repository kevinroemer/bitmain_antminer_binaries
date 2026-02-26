int __fastcall BN_asc2bn(int *a1, unsigned __int8 *a2, int a3)
{
  _BYTE *v3; // r4
  int v4; // r3
  int result; // r0

  v3 = a2;
  v4 = *a2;
  if ( v4 == 45 )
  {
    v4 = *++a2;
  }

  if ( v4 == 48 && (a2[1] & 0xDF) == 88 )
  {
    if ( !BN_hex2bn(a1, a2 + 2, a3) )
    {
      return 0;
    }
  }

  else if ( !BN_dec2bn(a1, a2) )
  {
    return 0;
  }

  result = 1;
  if ( *v3 == 45 )
  {
    *(_DWORD *)(*a1 + 12) = 1;
  }

  return result;
}
