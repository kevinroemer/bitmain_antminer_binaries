char *__cdecl jsonp_strndup(const char *str, size_t len)
{
  char *new_str; // [sp+Ch] [bp-8h]

  new_str = (char *)jsonp_malloc(len + 1);
  if ( !new_str )
  {
    return nullptr;
  }

  memcpy(new_str, str, len);
  new_str[len] = 0;
  return new_str;
}
