json_t *__fastcall json_vpack_ex(json_error_t *error, size_t flags, const char *fmt, va_list ap)
{
  json_t *v8; // r4
  size_t refcount; // r3
  size_t v11; // r3
  va_list ap_copy; // [sp+8h] [bp-50h] BYREF
  scanner_t s; // [sp+Ch] [bp-4Ch] BYREF

  if ( fmt && *fmt )
  {
    jsonp_error_init(error, nullptr);
    memset(&s.prev_token, 0, 48);
    s.column = 0;
    s.pos = 0;
    s.line = 1;
    s.error = error;
    s.flags = flags;
    s.start = fmt;
    s.fmt = fmt;
    next_token(&s);
    ap_copy.__ap = ap.__ap;
    v8 = pack(&s, &ap_copy);
    if ( v8 )
    {
      next_token(&s);
      if ( s.token.token )
      {
        refcount = v8->refcount;
        if ( refcount != -1 )
        {
          v11 = refcount - 1;
          v8->refcount = v11;
          if ( !v11 )
          {
            json_delete(v8);
          }
        }

        v8 = nullptr;
        set_error(&s, "<format>", "Garbage after format string");
      }
    }
  }
  else
  {
    jsonp_error_init(error, "<format>");
    v8 = nullptr;
    jsonp_error_set(error, -1, -1, 0, "NULL or empty format string");
  }

  return v8;
}
