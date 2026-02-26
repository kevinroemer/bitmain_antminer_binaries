char *__cdecl opt_set_ulongval(const char *arg, unsigned int *ul)
{
  int l; // [sp+8h] [bp+8h] BYREF
  char *err; // [sp+Ch] [bp+Ch]

  err = opt_set_longval(arg, &l);
  if ( err )
  {
    return err;
  }

  *ul = l;
  if ( l >= 0 )
  {
    return nullptr;
  }
  else
  {
    return arg_bad("'%s' is negative", arg);
  }
}
