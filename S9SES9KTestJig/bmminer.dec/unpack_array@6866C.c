int __cdecl unpack_array(scanner_t *s, json_t *root, va_list *ap)
{
  int v4; // r3
  int v5; // r3
  int v6; // r0
  size_t v7; // r0
  json_t *value; // [sp+1Ch] [bp+14h]
  _BOOL4 strict; // [sp+20h] [bp+18h]
  size_t i; // [sp+24h] [bp+1Ch]

  i = 0;
  strict = 0;
  if ( !root || root->type == JSON_ARRAY )
  {
    next_token(s);
    while ( 1 )
    {
      if ( s->token.token == 93 )
      {
        if ( !strict )
        {
          strict = (s->flags & 2) != 0;
        }

        if ( !root || !strict || json_array_size(root) == i )
        {
          return 0;
        }

        v7 = json_array_size(root);
        set_error(s, "<validation>", "%li array item(s) left unpacked", v7 - i);
        return -1;
      }

      if ( strict )
      {
        break;
      }

      if ( !s->token.token )
      {
        set_error(s, "<format>", "Unexpected end of format string");
        return -1;
      }

      if ( s->token.token == 33 || s->token.token == 42 )
      {
        if ( s->token.token == 33 )
        {
          v5 = 1;
        }
        else
        {
          v5 = -1;
        }

        strict = v5;
        next_token(s);
      }
      else
      {
        if ( !strchr("{[siIbfFOon", (unsigned __int8)s->token.token) )
        {
          set_error(s, "<format>", "Unexpected format character '%c'", (unsigned __int8)s->token.token);
          return -1;
        }

        if ( root )
        {
          value = json_array_get(root, i);
          if ( !value )
          {
            set_error(s, "<validation>", "Array index %lu out of range", i);
            return -1;
          }

          v6 = unpack(s, value, ap);
        }
        else
        {
          v6 = unpack(s, nullptr, ap);
        }

        if ( v6 )
        {
          return -1;
        }

        next_token(s);
        ++i;
      }
    }

    if ( strict )
    {
      v4 = 33;
    }
    else
    {
      v4 = 42;
    }

    set_error(s, "<format>", "Expected ']' after '%c', got '%c'", v4, (unsigned __int8)s->token.token);
    return -1;
  }
  else
  {
    set_error(s, "<validation>", "Expected array, got %s", type_names[root->type]);
    return -1;
  }
}
