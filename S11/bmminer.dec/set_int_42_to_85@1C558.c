const char *__fastcall set_int_42_to_85(int a1, _DWORD *a2)
{
  const char *result; // r0

  result = (const char *)opt_set_intval();
  if ( !result )
  {
    result = "Value out of range";
    if ( (unsigned int)(*a2 - 42) <= 43 )
    {
      return nullptr;
    }
  }

  return result;
}
