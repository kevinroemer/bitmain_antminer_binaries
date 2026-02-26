// math/big.(*Int).Cmp
int __gostk math_big__ptr_Int_Cmp(math_big_Int *x, math_big_Int *y)
{
  int v2; // r10
  int v3; // r1
  int v4; // r1
  signed __int32 cap; // r4
  int v6; // [sp+1Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( y == x )
  {
    return 0;
  }

  if ( x->neg ^ y->neg ^ 1 )
  {
    cap = x->abs.cap;
    v6 = math_big_nat_cmp(x->abs, y->abs);
    v4 = v6;
    if ( x->neg )
    {
      return -v6;
    }
  }
  else
  {
    x->neg;
    if ( x->neg )
    {
      return -1;
    }
    else
    {
      return 1;
    }
  }

  return v4;
}
