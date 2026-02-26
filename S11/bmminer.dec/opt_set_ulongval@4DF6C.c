char *__fastcall opt_set_ulongval(const char *a1, _DWORD *a2)
{
  char *result; // r0
  bool v5; // nf
  int v6; // [sp+4h] [bp-8h] BYREF

  result = opt_set_longval(a1, &v6);
  if ( !result )
  {
    v5 = v6 < 0;
    *a2 = v6;
    if ( v5 )
    {
      return arg_bad("'%s' is negative", a1);
    }
  }

  return result;
}
