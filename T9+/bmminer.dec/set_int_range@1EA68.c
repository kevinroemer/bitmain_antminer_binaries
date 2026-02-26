char *__fastcall set_int_range(const char *arg, int *i, int min, int max)
{
  char *result; // r0

  result = opt_set_intval(arg, i);
  if ( !result && (*i < min || *i > max) )
  {
    return "Value out of range";
  }

  return result;
}
