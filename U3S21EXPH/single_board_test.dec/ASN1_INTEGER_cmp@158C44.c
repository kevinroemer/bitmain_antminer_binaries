int __fastcall ASN1_INTEGER_cmp(int a1, int a2)
{
  int v2; // r3
  int v3; // r4
  int result; // r0

  v2 = *(_DWORD *)(a1 + 4) & 0x100;
  v3 = *(_DWORD *)(a2 + 4) & 0x100;
  if ( v3 == v2 )
  {
    result = ASN1_STRING_cmp();
    if ( v3 )
    {
      return -result;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 4);
    if ( v2 )
    {
      return -1;
    }
    else
    {
      return 1;
    }
  }

  return result;
}
