int __fastcall BN_mul_word(int **a1, int a2)
{
  int *v2; // r2
  int v4; // r5
  int result; // r0
  int *v6; // r3
  int *v7; // r2

  v2 = a1[1];
  if ( !v2 )
  {
    return 1;
  }

  if ( a2 )
  {
    v4 = bn_mul_words(*a1, *a1, v2, a2);
    if ( v4 )
    {
      result = bn_wexpand((int)a1, (int)a1[1] + 1);
      if ( result )
      {
        v6 = a1[1];
        v7 = *a1;
        a1[1] = (int *)((char *)v6 + 1);
        v7[(_DWORD)v6] = v4;
        return 1;
      }
    }
    else
    {
      return 1;
    }
  }
  else
  {
    BN_set_word(a1, 0);
    return 1;
  }

  return result;
}
