json_t *__cdecl pack_object(scanner_t *s, va_list *ap)
{
  int ours; // [sp+14h] [bp+Ch] BYREF
  size_t len; // [sp+18h] [bp+10h] BYREF
  json_t *value; // [sp+1Ch] [bp+14h]
  char *key; // [sp+20h] [bp+18h]
  json_t *object; // [sp+24h] [bp+1Ch]

  object = json_object();
  next_token(s);
  while ( 1 )
  {
    if ( s->token.token == 125 )
    {
      return object;
    }

    if ( !s->token.token )
    {
      set_error(s, "<format>", "Unexpected end of format string");
      goto error;
    }

    if ( s->token.token != 115 )
    {
      set_error(s, "<format>", "Expected format 's', got '%c'", (unsigned __int8)s->token.token);
      goto error;
    }

    key = read_string(s, ap, "object key", &len, &ours);
    if ( !key )
    {
      goto error;
    }

    next_token(s);
    value = pack(s, ap);
    if ( !value )
    {
      if ( !ours )
      {
        goto error;
      }

      goto LABEL_xEA8;
    }

    if ( json_object_set_new_nocheck(object, key, value) )
    {
      break;
    }

    if ( ours )
    {
      jsonp_free(key);
    }

    next_token(s);
  }

  set_error(s, "<internal>", "Unable to add key \"%s\"", key);
  if ( ours )
  {
LABEL_xEA8:
    jsonp_free(key);
  }

error:
  json_decref_4(object);
  return nullptr;
}
