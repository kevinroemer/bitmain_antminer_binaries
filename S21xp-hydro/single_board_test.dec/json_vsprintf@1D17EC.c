json_t *__fastcall json_vsprintf(const char *fmt, va_list ap)
{
  int v3; // r0
  size_t v4; // r4
  size_t v5; // r6
  json_t *result; // r0
  char *v7; // r7

  v3 = vsnprintf(nullptr, 0, fmt, ap);
  v4 = v3;
  if ( !v3 )
  {
    return json_string(&value);
  }

  v5 = v3 + 1;
  result = (json_t *)jsonp_malloc(v3 + 1);
  v7 = (char *)result;
  if ( result )
  {
    vsnprintf((char *)result, v5, fmt, ap);
    if ( utf8_check_string(v7, v4) )
    {
      return jsonp_stringn_nocheck_own(v7, v4);
    }
    else
    {
      jsonp_free(v7);
      return nullptr;
    }
  }

  return result;
}
