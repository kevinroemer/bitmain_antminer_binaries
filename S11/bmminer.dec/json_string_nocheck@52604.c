const char *__fastcall json_string_nocheck(const char *result)
{
  char *v1; // r4
  size_t v2; // r1

  if ( result )
  {
    v1 = (char *)result;
    v2 = strlen(result);
    return (const char *)string_create(v1, v2, 0);
  }

  return result;
}
