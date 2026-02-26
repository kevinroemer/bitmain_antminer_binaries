int __fastcall BN_GF2m_arr2poly(int *a1, int **a2)
{
  int v4; // r1
  int v5; // t1
  int result; // r0

  BN_set_word(a2, 0);
  v4 = *a1;
  if ( *a1 == -1 )
  {
    return 1;
  }

  while ( 1 )
  {
    result = BN_set_bit((int *)a2, v4);
    if ( !result )
    {
      break;
    }

    v5 = a1[1];
    ++a1;
    v4 = v5;
    if ( v5 == -1 )
    {
      return 1;
    }
  }

  return result;
}
