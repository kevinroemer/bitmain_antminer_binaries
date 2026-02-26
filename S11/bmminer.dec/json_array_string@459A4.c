char *__fastcall json_array_string(_DWORD *a1, unsigned int a2)
{
  char *result; // r0

  result = (char *)_json_array_string(a1, a2);
  if ( result )
  {
    return j___strdup(result);
  }

  return result;
}
