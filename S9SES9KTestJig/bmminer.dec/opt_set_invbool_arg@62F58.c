char *__cdecl opt_set_invbool_arg(const char *arg, bool *b)
{
  char *err; // [sp+Ch] [bp+Ch]

  err = opt_set_bool_arg(arg, b);
  if ( !err )
  {
    *b = !*b;
  }

  return err;
}
