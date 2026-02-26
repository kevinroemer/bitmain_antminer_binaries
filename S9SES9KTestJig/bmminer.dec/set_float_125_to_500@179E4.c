char *__cdecl set_float_125_to_500(const char *arg, float *i)
{
  char *err; // [sp+Ch] [bp+Ch]

  err = opt_set_floatval(arg, i);
  if ( err )
  {
    return err;
  }

  if ( *i >= 125.0 && *i <= 500.0 )
  {
    return nullptr;
  }

  return "Value out of range";
}
