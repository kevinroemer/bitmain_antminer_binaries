char *__cdecl opt_set_intval(const char *arg, int *i)
{
  int l; // [sp+8h] [bp-Ch] BYREF
  char *err; // [sp+Ch] [bp-8h]

  err = opt_set_longval(arg, &l);
  if ( err )
  {
    return err;
  }

  *i = l;
  if ( *i == l )
  {
    return err;
  }
  else
  {
    return arg_bad("value '%s' does not fit into an integer", arg);
  }
}
