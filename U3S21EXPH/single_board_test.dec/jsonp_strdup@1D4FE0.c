char *__fastcall jsonp_strdup(const char *str)
{
  size_t v2; // r1

  v2 = sub_4B2A4(str);
  return jsonp_strndup(str, v2);
}
