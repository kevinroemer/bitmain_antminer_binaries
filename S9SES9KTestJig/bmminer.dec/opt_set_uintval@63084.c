char *__cdecl opt_set_uintval(const char *arg, unsigned int *ui)
{
  int i; // [sp+8h] [bp+8h] BYREF
  char *err; // [sp+Ch] [bp+Ch]

  err = opt_set_intval(arg, &i);
  if ( err )
  {
    return err;
  }

  if ( i < 0 )
  {
    return arg_bad("'%s' is negative", arg);
  }

  *ui = i;
  return nullptr;
}
