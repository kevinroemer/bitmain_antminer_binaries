int __fastcall _aeabi_ldivmod(int a1, int a2, int a3, int a4)
{
  bool v4; // nf
  bool v5; // cc

  if ( a4 || a3 )
  {
    return _gnu_ldivmod_helper(a1);
  }

  v4 = a2 < 0;
  v5 = a2 <= 0;
  if ( !a2 )
  {
    v4 = a1 < 0;
    v5 = a1 <= 0;
  }

  if ( v4 )
  {
    a1 = 0;
  }

  if ( !v5 )
  {
    a1 = -1;
  }

  return _aeabi_idiv0(a1);
}
