char *__cdecl opt_set_floatval(const char *arg, float *f)
{
  int v2; // s0
  char *endp; // [sp+Ch] [bp-8h] BYREF

  *_errno_location() = 0;
  strtof(arg, &endp);
  *(_DWORD *)f = v2;
  if ( *endp || !*arg )
  {
    return arg_bad("'%s' is not a number", arg);
  }

  if ( *_errno_location() )
  {
    return arg_bad("'%s' is out of range", arg);
  }

  return nullptr;
}
