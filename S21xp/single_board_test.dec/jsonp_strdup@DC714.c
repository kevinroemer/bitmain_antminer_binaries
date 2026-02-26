char *__fastcall jsonp_strdup(const char *str)
{
  size_t v2; // r1

  v2 = strlen(str);
  return jsonp_strndup(str, v2);
}
