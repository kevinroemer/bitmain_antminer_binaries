json_t *__cdecl json_vpack_ex(json_error_t *error, size_t flags, const char *fmt, va_list ap)
{
  va_list ap_copy; // [sp+1Ch] [bp+14h] BYREF
  scanner_t s; // [sp+20h] [bp+18h] BYREF
  json_t *value; // [sp+6Ch] [bp+64h]

  if ( fmt && *fmt )
  {
    jsonp_error_init(error, nullptr);
    scanner_init(&s, error, flags, fmt);
    next_token(&s);
    ap_copy.__ap = ap.__ap;
    value = pack(&s, &ap_copy);
    if ( value )
    {
      next_token(&s);
      if ( s.token.token )
      {
        json_decref_4(value);
        set_error(&s, "<format>", "Garbage after format string");
        return nullptr;
      }
      else
      {
        return value;
      }
    }
    else
    {
      return nullptr;
    }
  }
  else
  {
    jsonp_error_init(error, "<format>");
    jsonp_error_set(error, -1, -1, 0, "NULL or empty format string");
    return nullptr;
  }
}
