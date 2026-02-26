int __fastcall ASN1_object_size(int a1, int a2, int a3)
{
  int v3; // r3
  int result; // r0
  int v5; // r2

  v3 = a2 + 1;
  if ( a3 > 30 )
  {
    do
    {
      v5 = a3 >> 7;
      ++v3;
      if ( !v5 )
      {
        break;
      }

      a3 = v5 >> 7;
      ++v3;
    }
    while ( a3 );
  }

  if ( a1 == 2 )
  {
    return v3 + 3;
  }

  result = v3 + 1;
  if ( a2 > 127 )
  {
    do
    {
      a2 >>= 8;
      ++result;
    }
    while ( a2 );
  }

  return result;
}
