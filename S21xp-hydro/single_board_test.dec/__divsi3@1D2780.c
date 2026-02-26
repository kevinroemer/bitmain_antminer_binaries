// Alternative name is '__aeabi_idiv'
int __fastcall _divsi3(int a1, int a2)
{
  bool v2; // nf

  if ( a2 )
  {
    return divsi3_skip_div0_test();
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
