json_t *__cdecl pack_string(scanner_t *s, va_list *ap)
{
  bool v2; // r3
  int ours; // [sp+10h] [bp+8h] BYREF
  size_t len; // [sp+14h] [bp+Ch] BYREF
  char *str; // [sp+18h] [bp+10h]
  int nullable; // [sp+1Ch] [bp+14h]

  next_token(s);
  v2 = s->token.token == 63;
  nullable = v2;
  if ( !v2 )
  {
    prev_token(s);
  }

  str = read_string(s, ap, "string", &len, &ours);
  if ( str )
  {
    if ( ours )
    {
      return jsonp_stringn_nocheck_own(str, len);
    }
    else
    {
      return json_stringn_nocheck(str, len);
    }
  }

  else if ( nullable )
  {
    return json_null();
  }
  else
  {
    return nullptr;
  }
}
