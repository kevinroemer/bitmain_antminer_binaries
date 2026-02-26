const char *__fastcall set_float_100_to_250(int a1, float *a2)
{
  const char *result; // r0

  result = (const char *)opt_set_floatval();
  if ( !result )
  {
    if ( *a2 < 100.0 )
    {
      return "Value out of range";
    }
    else
    {
      result = "Value out of range";
      if ( *a2 <= 250.0 )
      {
        return nullptr;
      }
    }
  }

  return result;
}
