int __cdecl json_vunpack_ex(json_t *root, json_error_t *error, size_t flags, const char *fmt, va_list ap)
{
  va_list ap_copy; // [sp+18h] [bp+10h] BYREF
  scanner_t s; // [sp+1Ch] [bp+14h] BYREF

  if ( root )
  {
    if ( fmt && *fmt )
    {
      jsonp_error_init(error, nullptr);
      scanner_init(&s, error, flags, fmt);
      next_token(&s);
      ap_copy.__ap = ap.__ap;
      if ( unpack(&s, root, &ap_copy) )
      {
        return -1;
      }
      else
      {
        next_token(&s);
        if ( s.token.token )
        {
          set_error(&s, "<format>", "Garbage after format string");
          return -1;
        }
        else
        {
          return 0;
        }
      }
    }
    else
    {
      jsonp_error_init(error, "<format>");
      jsonp_error_set(error, -1, -1, 0, "NULL or empty format string");
      return -1;
    }
  }
  else
  {
    jsonp_error_init(error, "<root>");
    jsonp_error_set(error, -1, -1, 0, "NULL root value");
    return -1;
  }
}
