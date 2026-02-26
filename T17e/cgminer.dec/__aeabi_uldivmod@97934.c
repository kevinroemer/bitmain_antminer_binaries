int __fastcall _aeabi_uldivmod(__int64 a1, __int64 a2)
{
  if ( a2 )
  {
    return _udivmoddi4(a1);
  }

  if ( a1 )
  {
    LODWORD(a1) = -1;
  }

  return _aeabi_ldiv0(a1);
}
