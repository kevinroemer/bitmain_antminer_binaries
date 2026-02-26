const char *__fastcall set_int_range(int a1, _DWORD *a2, int a3, int a4)
{
  const char *result; // r0
  _BOOL4 v8; // r4
  int v9; // r2

  result = (const char *)opt_set_intval(a1, a2);
  if ( !result )
  {
    result = "Value out of range";
    v8 = *a2 > a4;
    if ( *a2 < a3 )
    {
      v9 = v8 | 1;
    }
    else
    {
      v9 = v8;
    }

    if ( !v9 )
    {
      return nullptr;
    }
  }

  return result;
}
