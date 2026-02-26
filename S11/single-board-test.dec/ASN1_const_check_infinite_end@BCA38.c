int __fastcall ASN1_const_check_infinite_end(unsigned __int8 **a1, int a2)
{
  int v3; // r3
  int result; // r0

  if ( a2 <= 0 )
  {
    return 1;
  }

  if ( a2 == 1 )
  {
    return 0;
  }

  v3 = (int)*a1;
  result = **a1;
  if ( result )
  {
    return 0;
  }

  if ( !*(_BYTE *)(v3 + 1) )
  {
    *a1 = (unsigned __int8 *)(v3 + 2);
    return 1;
  }

  return result;
}
