int __fastcall BN_get_params(int a1)
{
  switch ( a1 )
  {
    case 0:
      return bn_limit_bits;

    case 1:
      return bn_limit_bits_high;

    case 2:
      return bn_limit_bits_low;

    case 3:
      return bn_limit_bits_mont;
  }

  return 0;
}
