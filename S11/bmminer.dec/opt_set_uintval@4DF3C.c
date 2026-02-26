char *__fastcall opt_set_uintval(const char *a1, _DWORD *a2)
{
  char *result; // r0
  int v5; // [sp+4h] [bp-8h] BYREF

  result = opt_set_longval(a1, &v5);
  if ( !result )
  {
    if ( v5 < 0 )
    {
      return arg_bad("'%s' is negative", a1);
    }
    else
    {
      *a2 = v5;
    }
  }

  return result;
}
