int __fastcall ssl23_write_bytes(_DWORD *a1)
{
  int v2; // r6
  int v3; // r4
  int v4; // r7
  int result; // r0

  v2 = a1[18];
  v3 = a1[17];
  v4 = *(_DWORD *)(a1[15] + 4);
  while ( 1 )
  {
    a1[6] = 2;
    result = BIO_write(a1[4], v4 + v2, v3);
    if ( result <= 0 )
    {
      a1[18] = v2;
      a1[17] = v3;
      return result;
    }

    a1[6] = 1;
    if ( result == v3 )
    {
      break;
    }

    v3 -= result;
    v2 += result;
  }

  return v3 + v2;
}
