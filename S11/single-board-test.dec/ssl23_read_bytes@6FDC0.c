int __fastcall ssl23_read_bytes(_DWORD *a1, unsigned int a2)
{
  unsigned int v2; // r2
  int v5; // r7
  int result; // r0
  int v7; // r2

  v2 = a1[20];
  if ( v2 >= a2 )
  {
    return a2;
  }

  v5 = a1[19];
  while ( 1 )
  {
    a1[6] = 3;
    result = BIO_read(a1[3], v5 + v2, a2 - v2);
    if ( result <= 0 )
    {
      break;
    }

    v7 = a1[20];
    a1[6] = 1;
    v2 = result + v7;
    a1[20] = v2;
    if ( a2 <= v2 )
    {
      return v2;
    }
  }

  return result;
}
