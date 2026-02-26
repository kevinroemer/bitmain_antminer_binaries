int __fastcall _aeabi_uldivmod(__int64 a1, int a2, int a3)
{
  if ( a3 || a2 )
  {
    return _gnu_uldivmod_helper(a1);
  }

  if ( a1 )
  {
    LODWORD(a1) = -1;
  }

  return _aeabi_idiv0(a1);
}
