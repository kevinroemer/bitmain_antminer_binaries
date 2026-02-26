char *__cdecl set_float_100_to_250(const char *arg, float *i)
{
  char *err; // [sp+Ch] [bp-8h]

  err = opt_set_floatval(arg, i);
  if ( err )
  {
    return err;
  }

  if ( *i >= 100.0 && *i <= 250.0 )
  {
    return nullptr;
  }

  return "Value out of range";
}
