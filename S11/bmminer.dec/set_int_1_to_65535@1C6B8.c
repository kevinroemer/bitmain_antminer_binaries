const char *__fastcall set_int_1_to_65535(int a1, _DWORD *a2)
{
  const char *result; // r0

  result = (const char *)opt_set_intval();
  if ( !result )
  {
    result = "Value out of range";
    if ( (unsigned int)(*a2 - 1) <= 65534 )
    {
      return nullptr;
    }
  }

  return result;
}
