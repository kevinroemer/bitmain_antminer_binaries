// math/big.(*Int).Uint64
uint64 __gostk math_big__ptr_Int_Uint64(math_big_Int *x)
{
  signed __int32 len; // r1
  math_big_Word v2; // r0
  math_big_Word v3; // r2
  math_big_Word *array; // r0

  len = x->abs.len;
  if ( len )
  {
    array = x->abs.array;
    v3 = *array;
    if ( len <= 1 )
    {
      v2 = 0;
    }
    else
    {
      v2 = array[1];
    }
  }
  else
  {
    v2 = 0;
    v3 = 0;
  }

  return __PAIR64__(v2, v3);
}
