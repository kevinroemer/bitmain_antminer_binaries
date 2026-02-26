char *__fastcall opt_set_uintval(const char *arg, unsigned int *ui)
{
  char *result; // r0
  int i; // [sp+4h] [bp-8h] BYREF

  result = opt_set_intval(arg, &i);
  if ( !result )
  {
    if ( i < 0 )
    {
      return arg_bad("'%s' is negative", arg);
    }
    else
    {
      *ui = i;
    }
  }

  return result;
}
