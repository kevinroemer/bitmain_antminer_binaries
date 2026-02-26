const char *__fastcall set_rotate(int a1)
{
  const char *result; // r0

  pool_strategy = 2;
  result = (const char *)opt_set_intval(a1, &opt_rotate_period);
  if ( !result )
  {
    result = "Value out of range";
    if ( (unsigned int)opt_rotate_period <= 9999 )
    {
      return nullptr;
    }
  }

  return result;
}
