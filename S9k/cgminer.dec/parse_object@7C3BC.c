json_t *__cdecl parse_object(lex_t *lex, size_t flags, json_error_t *error)
{
  size_t len; // [sp+10h] [bp+10h] BYREF
  json_t *value; // [sp+14h] [bp+14h]
  char *key; // [sp+18h] [bp+18h]
  json_t *object; // [sp+1Ch] [bp+1Ch]

  object = (json_t *)json_object();
  if ( !object )
  {
    return nullptr;
  }

  lex_scan(lex, error);
  if ( lex->token == 125 )
  {
    return object;
  }

  while ( 1 )
  {
    if ( lex->token != 256 )
    {
      error_set(error, lex, "string or '}' expected");
      goto LABEL_x52A;
    }

    key = lex_steal_string(lex, &len);
    if ( !key )
    {
      return nullptr;
    }

    if ( rpl_memchr(key, 0, len) )
    {
      jsonp_free(key);
      error_set(error, lex, "NUL byte in object key not supported");
      goto LABEL_x52A;
    }

    if ( (flags & 1) != 0 && json_object_get(object, key) )
    {
      jsonp_free(key);
      error_set(error, lex, "duplicate object key");
      goto LABEL_x52A;
    }

    lex_scan(lex, error);
    if ( lex->token != 58 )
    {
      jsonp_free(key);
      error_set(error, lex, "':' expected");
      goto LABEL_x52A;
    }

    lex_scan(lex, error);
    value = parse_value(lex, flags, error);
    if ( !value )
    {
      jsonp_free(key);
      goto LABEL_x52A;
    }

    if ( json_object_set_nocheck(object, key, value) )
    {
      jsonp_free(key);
      json_decref_3(value);
      goto LABEL_x52A;
    }

    json_decref_3(value);
    jsonp_free(key);
    lex_scan(lex, error);
    if ( lex->token != 44 )
    {
      break;
    }

    lex_scan(lex, error);
  }

  if ( lex->token == 125 )
  {
    return object;
  }

  error_set(error, lex, "'}' expected");

LABEL_x52A:
  json_decref_3(object);
  return nullptr;
}
