int __fastcall BN_set_params(int result, int a2, int a3, int a4)
{
  if ( result >= 0 )
  {
    if ( result >= 31 )
    {
      result = 31;
    }

    bn_limit_bits = result;
  }

  if ( a2 >= 0 )
  {
    if ( a2 >= 31 )
    {
      a2 = 31;
    }

    result = (int)&bn_limit_bits;
    bn_limit_bits_high = a2;
  }

  if ( a3 >= 0 )
  {
    if ( a3 >= 31 )
    {
      a3 = 31;
    }

    bn_limit_bits_low = a3;
  }

  if ( a4 >= 0 )
  {
    if ( a4 >= 31 )
    {
      a4 = 31;
    }

    bn_limit_bits_mont = a4;
  }

  return result;
}
