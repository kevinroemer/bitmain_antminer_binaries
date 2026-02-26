int __fastcall ASN1_TYPE_get(int *a1)
{
  int result; // r0

  result = *a1;
  if ( !a1[1] )
  {
    if ( result == 5 )
    {
      return 5;
    }
    else
    {
      return 0;
    }
  }

  return result;
}
