char *__cdecl set_int_range(const char *arg, int *i, int min, int max)
{
  char *err; // [sp+14h] [bp+14h]

  err = opt_set_intval(arg, i);
  if ( err )
  {
    return err;
  }

  if ( *i >= min && *i <= max )
  {
    return nullptr;
  }

  return "Value out of range";
}
