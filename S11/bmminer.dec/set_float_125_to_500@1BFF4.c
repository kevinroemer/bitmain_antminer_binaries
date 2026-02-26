const char *__fastcall set_float_125_to_500(int a1, float *a2)
{
  const char *result; // r0

  result = (const char *)opt_set_floatval();
  if ( !result )
  {
    if ( *a2 < 125.0 )
    {
      return "Value out of range";
    }
    else
    {
      result = "Value out of range";
      if ( *a2 <= 500.0 )
      {
        return nullptr;
      }
    }
  }

  return result;
}
