const char *__fastcall set_int_0_to_7680(int a1, _DWORD *a2)
{
  const char *result; // r0

  result = (const char *)opt_set_intval();
  if ( !result )
  {
    result = "Value out of range";
    if ( *a2 <= 7680u )
    {
      return nullptr;
    }
  }

  return result;
}
