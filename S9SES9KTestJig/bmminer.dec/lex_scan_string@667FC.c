void __cdecl lex_scan_string(lex_t *lex, json_error_t *error)
{
  int v2; // r3
  size_t length; // [sp+14h] [bp+Ch] BYREF
  int32_t value2; // [sp+18h] [bp+10h]
  int32_t value; // [sp+1Ch] [bp+14h]
  int i; // [sp+20h] [bp+18h]
  char *t; // [sp+24h] [bp+1Ch]
  const char *p; // [sp+28h] [bp+20h]
  int c; // [sp+2Ch] [bp+24h]

  lex->value.string.val = nullptr;
  lex->token = -1;
  c = lex_get_save(lex, error);
  while ( 1 )
  {
    if ( c == 34 )
    {
      t = (char *)jsonp_malloc(lex->saved_text.length + 1);
      if ( !t )
      {
        goto out;
      }

      lex->value.string.val = t;
      for ( p = strbuffer_value(&lex->saved_text) + 1; ; ++p )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            if ( *p == 34 )
            {
              *t = 0;
              lex->value.string.len = t - lex->value.string.val;
              lex->token = 256;
              return;
            }

            if ( *p == 92 )
            {
              break;
            }

            *t++ = *p++;
          }

          if ( *++p != 117 )
          {
            break;
          }

          value = decode_unicode_escape(p);
          if ( value < 0 )
          {
            goto LABEL_x69B0;
          }

          p += 5;
          if ( value <= 55295 || value > 56319 )
          {
            if ( value > 56319 && value <= 57343 )
            {
LABEL_x6A90:
              error_set(error, lex, "invalid Unicode '\\u%04X'", value);
              goto out;
            }
          }
          else
          {
            if ( *p != 92 || p[1] != 117 )
            {
              goto LABEL_x6A90;
            }

            value2 = decode_unicode_escape(++p);
            if ( value2 < 0 )
            {
LABEL_x69B0:
              error_set(error, lex, "invalid Unicode escape '%.6s'", p - 1);
              goto out;
            }

            p += 5;
            if ( value2 <= 56319 || value2 > 57343 )
            {
              error_set(error, lex, "invalid Unicode '\\u%04X\\u%04X'", value, value2);
              goto out;
            }

            value = ((value - 55296) << 10) + value2 - 56320 + 65536;
          }

          if ( utf8_encode(value, t, &length) )
          {
            _assert_fail("0", "compat/jansson-2.9/src/load.c", 475u, "lex_scan_string");
          }

          t += length;
        }

        v2 = *(unsigned __int8 *)p;
        if ( v2 == 102 )
        {
          *t = 12;
        }

        else if ( *(unsigned __int8 *)p > 102u )
        {
          switch ( v2 )
          {
            case 'r':
              *t = 13;
              break;

            case 't':
              *t = 9;
              break;

            case 'n':
              *t = 10;
              break;

            default:
              goto LABEL_x6B46;
          }
        }
        else
        {
          if ( v2 == 92 )
          {
            goto LABEL_x6B14;
          }

          if ( *(unsigned __int8 *)p <= 92u )
          {
            if ( v2 != 34 && v2 != 47 )
            {
LABEL_x6B46:
              _assert_fail("0", "compat/jansson-2.9/src/load.c", 503u, "lex_scan_string");
            }

LABEL_x6B14:
            *t = *p;
            goto LABEL_x6B66;
          }

          if ( v2 != 98 )
          {
            goto LABEL_x6B46;
          }

          *t = 8;
        }

LABEL_x6B66:
        ++t;
      }
    }

    if ( c == -2 )
    {
      goto out;
    }

    if ( c == -1 )
    {
      break;
    }

    if ( (unsigned int)c < 32 )
    {
      lex_unget_unsave(lex, c);
      if ( c == 10 )
      {
        error_set(error, lex, "unexpected newline", 10);
      }
      else
      {
        error_set(error, lex, "control character 0x%x", c);
      }

      goto out;
    }

    if ( c != 92 )
    {
      goto LABEL_x6948;
    }

    c = lex_get_save(lex, error);
    if ( c == 117 )
    {
      c = lex_get_save(lex, error);
      for ( i = 0; i <= 3; ++i )
      {
        if ( (c <= 47 || c > 57) && (c <= 64 || c > 70) && (c <= 96 || c > 102) )
        {
          goto LABEL_x68D0;
        }

        c = lex_get_save(lex, error);
      }
    }
    else
    {
      if ( c != 34 && c != 92 && c != 47 && c != 98 && c != 102 && c != 110 && c != 114 && c != 116 )
      {
LABEL_x68D0:
        error_set(error, lex, "invalid escape");
        goto out;
      }

LABEL_x6948:
      c = lex_get_save(lex, error);
    }
  }

  error_set(error, lex, "premature end of input");

out:
  lex_free_string(lex);
}
