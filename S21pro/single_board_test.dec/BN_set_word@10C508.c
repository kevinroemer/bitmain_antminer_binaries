int __fastcall BN_set_word(int **a1, int a2)
{
  int *v4; // r2
  int v5; // r3
  int result; // r0

  if ( (int)a1[2] > 0 || (result = bn_expand2((int)a1, 1)) != 0 )
  {
    v4 = *a1;
    v5 = a2;
    a1[3] = nullptr;
    if ( a2 )
    {
      v5 = 1;
    }

    *v4 = a2;
    a1[1] = (int *)v5;
    return 1;
  }

  return result;
}
