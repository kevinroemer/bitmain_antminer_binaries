int __fastcall BN_set_params(int result, int a2, int a3, int a4)
{
  if ( result >= 0 )
  {
    if ( result >= 31 )
    {
      result = 31;
    }

    bn_limit_bits = result;
    bn_limit_num = 1 << result;
  }

  if ( a2 >= 0 )
  {
    if ( a2 >= 31 )
    {
      a2 = 31;
    }

    result = (int)&bn_limit_num;
    bn_limit_bits_high = a2;
    bn_limit_num_high = 1 << a2;
  }

  if ( a3 >= 0 )
  {
    if ( a3 >= 31 )
    {
      a3 = 31;
    }

    result = 1 << a3;
    bn_limit_bits_low = a3;
    bn_limit_num_low = 1 << a3;
  }

  if ( a4 >= 0 )
  {
    if ( a4 >= 31 )
    {
      a4 = 31;
    }

    bn_limit_bits_mont = a4;
    bn_limit_num_mont = 1 << a4;
    return (int)&bn_limit_bits;
  }

  return result;
}
