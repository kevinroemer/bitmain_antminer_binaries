char *__fastcall jsonp_strndup(const char *str, size_t len)
{
  char *v5; // r0
  char *v6; // r5

  if ( len == -1 )
  {
    return nullptr;
  }

  v5 = (char *)do_malloc(len + 1);
  v6 = v5;
  if ( !v5 )
  {
    return nullptr;
  }

  sub_4B2D8(v5, str, len);
  v6[len] = 0;
  return v6;
}
