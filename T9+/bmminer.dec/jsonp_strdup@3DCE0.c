char *__fastcall jsonp_strdup(const char *str)
{
  size_t v2; // r0
  size_t v3; // r4
  char *v5; // r0
  char *v6; // r5

  v2 = strlen(str);
  if ( v2 == -1 )
  {
    return nullptr;
  }

  v3 = v2 + 1;
  v5 = (char *)do_malloc(v2 + 1);
  v6 = v5;
  if ( !v5 )
  {
    return nullptr;
  }

  memcpy(v5, str, v3);
  return v6;
}
