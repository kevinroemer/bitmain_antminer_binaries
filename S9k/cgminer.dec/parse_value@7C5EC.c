// local variable allocation has failed, the output may be wrong!
json_t *__cdecl parse_value(lex_t *lex, size_t flags, json_error_t *error)
{
  int token; // r3
  char v5; // r1
  json_int_t integer; // d0
  size_t v7; // r1
  size_t v8; // r1
  size_t len; // [sp+14h] [bp+14h]
  char *value; // [sp+18h] [bp+18h]
  json_t *json; // [sp+1Ch] [bp+1Ch]

  if ( ++lex->depth > 2048 )
  {
    error_set(error, lex, "maximum parsing depth reached");
    return nullptr;
  }

  token = lex->token;
  if ( token == 257 )
  {
    json = json_integer(lex->value.integer);
  }

  else if ( token >= 258 )
  {
    if ( token == 259 )
    {
      json = json_true();
    }

    else if ( token <= 258 )
    {
      integer = lex->value.integer;
      json = json_real(*(double *)&lex);
    }

    else if ( token == 260 )
    {
      json = json_false();
    }
    else
    {
      if ( token != 261 )
      {
        goto LABEL_x730;
      }

      json = json_null();
    }
  }

  else if ( token == 91 )
  {
    json = parse_array(lex, v8, error);
  }
  else
  {
    if ( token <= 91 )
    {
      if ( token == -1 )
      {
        error_set(error, lex, "invalid token");
        return nullptr;
      }

LABEL_x730:
      error_set(error, lex, "unexpected token");
      return nullptr;
    }

    if ( token == 123 )
    {
      json = parse_object(lex, v7, error);
    }
    else
    {
      if ( token != 256 )
      {
        goto LABEL_x730;
      }

      value = lex->value.string.val;
      len = lex->value.string.len;
      if ( (v5 & 0x10) == 0 && rpl_memchr(value, 0, len) )
      {
        error_set(error, lex, "\\u0000 is not allowed without JSON_ALLOW_NUL");
        return nullptr;
      }

      json = jsonp_stringn_nocheck_own(value, len);
      if ( json )
      {
        lex->value.string.val = nullptr;
        lex->value.string.len = 0;
      }
    }
  }

  if ( !json )
  {
    return nullptr;
  }

  --lex->depth;
  return json;
}
