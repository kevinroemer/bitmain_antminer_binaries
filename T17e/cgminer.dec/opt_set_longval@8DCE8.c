char *__cdecl opt_set_longval(const char *arg, int *l)
{
  char *endp; // [sp+Ch] [bp-8h] BYREF

  *_errno_location() = 0;
  *l = strtol(arg, &endp, 0);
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
