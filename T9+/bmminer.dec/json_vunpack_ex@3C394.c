int __fastcall json_vunpack_ex(json_t *root, json_error_t *error, size_t flags, const char *fmt, va_list ap)
{
  int result; // r0
  va_list ap_copy; // [sp+8h] [bp-50h] BYREF
  scanner_t s; // [sp+Ch] [bp-4Ch] BYREF

  if ( !root )
  {
    jsonp_error_init(error, "<root>");
    jsonp_error_set(error, -1, -1, 0, "NULL root value");
    return -1;
  }

  if ( !fmt || !*fmt )
  {
    jsonp_error_init(error, "<format>");
    jsonp_error_set(error, -1, -1, 0, "NULL or empty format string");
    return -1;
  }

  jsonp_error_init(error, nullptr);
  s.line = 1;
  s.error = error;
  s.flags = flags;
  s.start = fmt;
  s.fmt = fmt;
  memset(&s.prev_token, 0, 48);
  s.column = 0;
  s.pos = 0;
  next_token(&s);
  ap_copy.__ap = ap.__ap;
  if ( unpack(&s, root, &ap_copy) )
  {
    return -1;
  }

  next_token(&s);
  result = (unsigned __int8)s.token.token;
  if ( s.token.token )
  {
    set_error(&s, "<format>", "Garbage after format string");
    return -1;
  }

  return result;
}
