void __cdecl lex_scan_string(lex_t *lex, json_error_t *error)
{
  int v2; // r3
  const char *v3; // r2
  char *v4; // r3
  size_t length; // [sp+14h] [bp-20h] BYREF
  int32_t value2; // [sp+18h] [bp-1Ch]
  int32_t value; // [sp+1Ch] [bp-18h]
  int i; // [sp+20h] [bp-14h]
  char *t; // [sp+24h] [bp-10h]
  const char *p; // [sp+28h] [bp-Ch]
  int c; // [sp+2Ch] [bp-8h]

  lex->value.string.val = nullptr;
  lex->token = -1;
  c = lex_get_save(lex, error);
  while ( c != 34 )
  {
    if ( c == -2 )
    {
      goto out;
    }

    if ( c == -1 )
    {
      error_set(error, lex, "premature end of input");

out:
      lex_free_string(lex);
      return;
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

    if ( c == 92 )
    {
      c = lex_get_save(lex, error);
      if ( c != 117 )
      {
        if ( c != 34 && c != 92 && c != 47 && c != 98 && c != 102 && c != 110 && c != 114 && c != 116 )
        {
LABEL_x1EB4:
          error_set(error, lex, "invalid escape");
          goto out;
        }

        goto LABEL_x1F84;
      }

      c = lex_get_save(lex, error);
      for ( i = 0; i <= 3; ++i )
      {
        if ( (c <= 47 || c > 57) && (c <= 64 || c > 70) && (c <= 96 || c > 102) )
        {
          goto LABEL_x1EB4;
        }

        c = lex_get_save(lex, error);
      }
    }
    else
    {
LABEL_x1F84:
      c = lex_get_save(lex, error);
    }
  }

  t = (char *)jsonp_malloc(lex->saved_text.length + 1);
  if ( !t )
  {
    goto out;
  }

  lex->value.string.val = t;
  p = strbuffer_value(&lex->saved_text) + 1;
  while ( *p != 34 )
  {
    if ( *p == 92 )
    {
      if ( *++p == 117 )
      {
        value = decode_unicode_escape(p);
        if ( value < 0 )
        {
          goto LABEL_x2034;
        }

        p += 5;
        if ( value < 55296 || value >= 56320 )
        {
          if ( value >= 56320 && value < 57344 )
          {
LABEL_x2184:
            error_set(error, lex, "invalid Unicode '\\u%04X'", value);
            goto out;
          }
        }
        else
        {
          if ( *p != 92 || p[1] != 117 )
          {
            goto LABEL_x2184;
          }

          value2 = decode_unicode_escape(++p);
          if ( value2 < 0 )
          {
LABEL_x2034:
            error_set(error, lex, "invalid Unicode escape '%.6s'", p - 1);
            goto out;
          }

          p += 5;
          if ( value2 < 56320 || value2 >= 57344 )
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
      else
      {
        v2 = *(unsigned __int8 *)p;
        if ( v2 == 98 )
        {
          *t = 8;
        }

        else if ( *(unsigned __int8 *)p > 98u )
        {
          if ( v2 == 110 )
          {
            *t = 10;
          }

          else if ( *(unsigned __int8 *)p > 110u )
          {
            if ( v2 == 114 )
            {
              *t = 13;
            }
            else
            {
              if ( v2 != 116 )
              {
                goto LABEL_x22C0;
              }

              *t = 9;
            }
          }
          else
          {
            if ( v2 != 102 )
            {
              goto LABEL_x22C0;
            }

            *t = 12;
          }
        }
        else
        {
          if ( v2 != 47 && v2 != 92 && v2 != 34 )
          {
LABEL_x22C0:
            _assert_fail("0", "compat/jansson-2.9/src/load.c", 503u, "lex_scan_string");
          }

          *t = *p;
        }

        ++t;
        ++p;
      }
    }
    else
    {
      v3 = p++;
      v4 = t++;
      *v4 = *v3;
    }
  }

  *t = 0;
  lex->value.string.len = t - lex->value.string.val;
  lex->token = 256;
}
