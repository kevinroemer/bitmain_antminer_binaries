int __fastcall BN_div(int **a1, _DWORD *a2, int *a3, _DWORD *a4, int ***a5)
{
  int v9; // r5
  int v10; // r4

  if ( BN_is_zero((int)a4) )
  {
    ERR_put_error(3, 107, 103, (int)"crypto/bn/bn_div.c", 215);
    return 0;
  }
  else
  {
    v9 = 0;
    if ( *(_DWORD *)(*a4 + 4 * (a4[1] + 1073741823)) )
    {
      v10 = bn_div_fixed_top(a1, (int)a2, a3, (int)a4, a5);
      if ( v10 )
      {
        if ( a1 )
        {
          bn_correct_top(a1);
        }

        v9 = v10;
        if ( a2 )
        {
          v9 = v10;
          bn_correct_top(a2);
        }
      }

      return v9;
    }
    else
    {
      ERR_put_error(3, 107, 107, (int)"crypto/bn/bn_div.c", 225);
      return 0;
    }
  }
}
