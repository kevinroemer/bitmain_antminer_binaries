int __fastcall _aeabi_idivmod(int a1, unsigned int a2)
{
  bool v2; // nf

  if ( a2 )
  {
    return divsi3_skip_div0_test(a1, a2);
  }

  v2 = a1 < 0;
  if ( a1 > 0 )
  {
    a1 = 2147483647;
  }

  if ( v2 )
  {
    a1 = -2147483648;
  }

  return _aeabi_idiv0(a1);
}
