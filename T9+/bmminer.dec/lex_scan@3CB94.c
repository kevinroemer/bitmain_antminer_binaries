int __fastcall lex_scan(lex_t *lex, json_error_t *error)
{
  strbuffer_t *p_saved_text; // r7
  int v5; // r0
  bool v6; // zf
  unsigned int save; // r4
  bool v8; // zf
  bool v9; // zf
  bool v10; // zf
  bool v11; // zf
  bool v12; // cc
  int v13; // r1
  size_t v14; // r3
  size_t v15; // r2
  int v17; // r0
  const char *v18; // r4
  int v19; // r0
  bool v20; // zf
  const char *v21; // r4
  int *v22; // r7
  json_int_t v23; // r2
  lex_t *v24; // r0
  json_error_t *v25; // r1
  unsigned int v26; // r4
  int v27; // r0
  bool v28; // zf
  bool v29; // zf
  bool v30; // zf
  json_int_t v31; // d7
  bool v32; // zf
  int v33; // r8
  bool v34; // cc
  char *v35; // r8
  const char *i; // r7
  int v37; // r2
  unsigned int v38; // r2
  int32_t v39; // r0
  int v40; // r1
  int32_t v41; // r2
  const char *v42; // r0
  int32_t v43; // r0
  int v44; // r0
  int v45; // [sp+8h] [bp-24h]
  int32_t v46; // [sp+Ch] [bp-20h]
  char buffer[4]; // [sp+14h] [bp-18h] BYREF
  int size; // [sp+18h] [bp-14h] BYREF
  char *endptr; // [sp+1Ch] [bp-10h] BYREF
  json_int_t v50; // [sp+20h] [bp-Ch] BYREF

  p_saved_text = &lex->saved_text;
  strbuffer_clear(&lex->saved_text);
  if ( lex->token == 256 )
  {
    jsonp_free((void **)&lex->value.string);
    lex->value.string = nullptr;
  }

  while ( 1 )
  {
    v5 = stream_get(&lex->stream, error);
    v6 = v5 == 32;
    if ( v5 != 32 )
    {
      v6 = v5 == 9;
    }

    save = v5;
    if ( !v6 )
    {
      v8 = v5 == 10;
      if ( v5 != 10 )
      {
        v8 = v5 == 13;
      }

      if ( !v8 )
      {
        break;
      }
    }
  }

  if ( v5 == -1 )
  {
    lex->token = 0;
    return 0;
  }

  if ( v5 == -2 )
  {
LABEL_xCC4A:
    save = -1;

LABEL_xCC4E:
    lex->token = save;
    return save;
  }

  strbuffer_append_byte(p_saved_text, v5);
  v9 = save == 123;
  if ( save != 123 )
  {
    v9 = save == 125;
  }

  if ( v9 )
  {
    goto LABEL_xCC4E;
  }

  v10 = save == 91;
  if ( save != 91 )
  {
    v10 = save == 93;
  }

  if ( v10 )
  {
    goto LABEL_xCC4E;
  }

  v11 = save == 58;
  if ( save != 58 )
  {
    v11 = save == 44;
  }

  if ( v11 )
  {
    goto LABEL_xCC4E;
  }

  if ( save != 34 )
  {
    v12 = save > 45;
    if ( save != 45 )
    {
      v12 = save - 48 > 9;
    }

    if ( !v12 )
    {
      lex->token = -1;
      if ( save == 45 )
      {
        save = lex_get_save(lex, error);
      }

      if ( save == 48 )
      {
        v19 = lex_get_save(lex, error);
        if ( (unsigned int)(v19 - 48) <= 9 )
        {
          goto LABEL_xCE64;
        }
      }
      else
      {
        if ( save - 48 > 9 )
        {
          lex_unget_unsave(lex, save);
          return lex->token;
        }

        do
        {
          v19 = lex_get_save(lex, error);
        }
        while ( (unsigned int)(v19 - 48) <= 9 );
      }

      v20 = v19 == 69;
      if ( v19 != 69 )
      {
        v20 = v19 == 46;
      }

      if ( v20 )
      {
        if ( v19 == 46 )
        {
          v44 = stream_get(&lex->stream, error);
          if ( (unsigned int)(v44 - 48) > 9 )
          {
            stream_unget(&lex->stream, v44);
            return lex->token;
          }

          strbuffer_append_byte(p_saved_text, v44);
          do
          {
            v19 = lex_get_save(lex, error);
          }
          while ( (unsigned int)(v19 - 48) <= 9 );
        }

        if ( (v19 & 0xFFFFFFDF) != 69 )
        {
          goto LABEL_xCDB8;
        }
      }

      else if ( v19 != 101 )
      {
        lex_unget_unsave(lex, v19);
        v21 = strbuffer_value(p_saved_text);
        v22 = _errno_location();
        *v22 = 0;
        v23 = strtoll(v21, &endptr, 10);
        if ( *v22 == 34 )
        {
          if ( v23 >= 0 )
          {
            error_set(error, lex, "too big integer");
          }
          else
          {
            error_set(error, lex, "too big negative integer");
          }

          return lex->token;
        }
        else
        {
          if ( endptr != &v21[lex->saved_text.length] )
          {
            _assert_fail(
              "end == saved_text + lex->saved_text.length",
              "compat/jansson-2.6/src/load.c",
              518u,
              "lex_scan_number");
          }

          save = 257;
          lex->value.integer = v23;
          lex->token = 257;
        }

        return save;
      }

      v19 = lex_get_save(lex, error);
      v32 = v19 == 43;
      if ( v19 != 43 )
      {
        v32 = v19 == 45;
      }

      if ( v32 )
      {
        v19 = lex_get_save(lex, error);
      }

      if ( (unsigned int)(v19 - 48) <= 9 )
      {
        do
        {
          v19 = lex_get_save(lex, error);
        }
        while ( (unsigned int)(v19 - 48) <= 9 );

LABEL_xCDB8:
        lex_unget_unsave(lex, v19);
        if ( jsonp_strtod(p_saved_text, (double *)&v50) )
        {
          error_set(error, lex, "real number overflow");
          return lex->token;
        }
        else
        {
          v31 = v50;
          save = 258;
          lex->token = 258;
          lex->value.integer = v31;
        }

        return save;
      }

LABEL_xCE64:
      lex_unget_unsave(lex, v19);
      return lex->token;
    }

    if ( (save & 0xFFFFFFDF) - 65 <= 25 )
    {
      do
      {
        v17 = lex_get_save(lex, error);
      }
      while ( (v17 & 0xFFFFFFDF) - 65 <= 25 );

      lex_unget_unsave(lex, v17);
      v18 = strbuffer_value(p_saved_text);
      if ( !strcmp(v18, "true") )
      {
        save = 259;
        lex->token = 259;
        return save;
      }

      if ( !strcmp(v18, "false") )
      {
        save = 260;
        lex->token = 260;
        return save;
      }

      if ( !strcmp(v18, "null") )
      {
        save = 261;
        lex->token = 261;
        return save;
      }
    }
    else
    {
      LOBYTE(v13) = lex->stream.buffer[lex->stream.buffer_pos];
      if ( (_BYTE)v13 )
      {
        do
        {
          strbuffer_append_byte(p_saved_text, v13);
          v14 = lex->stream.buffer_pos + 1;
          v15 = lex->stream.position + 1;
          v13 = (unsigned __int8)lex->stream.buffer[v14];
          lex->stream.buffer_pos = v14;
          lex->stream.position = v15;
        }
        while ( v13 );
      }
    }

    goto LABEL_xCC4A;
  }

  lex->value.string = nullptr;
  lex->token = -1;

LABEL_xCD44:
  v24 = lex;
  v25 = error;
  while ( 1 )
  {
    v26 = lex_get_save(v24, v25);

LABEL_xCD4E:
    if ( v26 == 34 )
    {
      v35 = (char *)jsonp_malloc(lex->saved_text.length + 1);
      lex->value.string = v35;
      if ( !v35 )
      {
        goto LABEL_xCD9E;
      }

      for ( i = strbuffer_value(p_saved_text) + 1; ; i += 2 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            v37 = *(unsigned __int8 *)i;
            if ( v37 == 34 )
            {
              *v35 = 0;
              save = 256;
              lex->token = 256;
              return save;
            }

            if ( v37 == 92 )
            {
              break;
            }

            ++i;
            *v35++ = v37;
          }

          v38 = *((unsigned __int8 *)i + 1);
          if ( v38 != 117 )
          {
            break;
          }

          v39 = decode_unicode_escape(i + 1);
          v40 = v39 - 55296;
          v41 = v39;
          if ( (unsigned int)(v39 - 55296) > 1023 )
          {
            if ( (unsigned int)(v39 - 56320) <= 1023 )
            {
              goto LABEL_xD044;
            }

            if ( !v39 )
            {
              error_set(error, lex, "\\u0000 is not allowed");
              goto LABEL_xCD9E;
            }

            i += 6;
          }
          else
          {
            if ( i[6] != 92 || i[7] != 117 )
            {
LABEL_xD044:
              error_set(error, lex, "invalid Unicode '\\u%04X'", v39);
              goto LABEL_xCD9E;
            }

            v42 = i + 7;
            v45 = v40;
            v46 = v41;
            i += 12;
            v43 = decode_unicode_escape(v42);
            if ( (unsigned int)(v43 - 56320) > 1023 )
            {
              error_set(error, lex, "invalid Unicode '\\u%04X\\u%04X'", v46, v43);
              goto LABEL_xCD9E;
            }

            v41 = v43 - 56320 + (v45 << 10) + 65536;
          }

          if ( utf8_encode(v41, buffer, &size) )
          {
            _assert_fail(word_4E82C, "compat/jansson-2.6/src/load.c", 430u, "lex_scan_string");
          }

          memcpy(v35, buffer, size);
          v35 += size;
        }

        if ( v38 == 102 )
        {
          *v35 = 12;
          goto LABEL_xCF32;
        }

        if ( v38 > 102 )
        {
          switch ( v38 )
          {
            case 'r':
              *v35 = 13;
              break;

            case 't':
              *v35 = 9;
              break;

            case 'n':
              *v35 = 10;
              break;

            default:
              goto LABEL_xCF10;
          }
        }
        else
        {
          if ( v38 == 92 )
          {
            goto LABEL_xCFE4;
          }

          if ( v38 <= 92 )
          {
            if ( v38 != 34 && v38 != 47 )
            {
LABEL_xCF10:
              _assert_fail(word_4E82C, "compat/jansson-2.6/src/load.c", 444u, "lex_scan_string");
            }

LABEL_xCFE4:
            *v35 = v38;
            goto LABEL_xCF32;
          }

          if ( v38 != 98 )
          {
            goto LABEL_xCF10;
          }

          *v35 = 8;
        }

LABEL_xCF32:
        ++v35;
      }
    }

    if ( v26 == -2 )
    {
      goto LABEL_xCD9E;
    }

    if ( v26 == -1 )
    {
      error_set(error, lex, "premature end of input", 1);
      goto LABEL_xCD9E;
    }

    v24 = lex;
    if ( v26 <= 31 )
    {
      break;
    }

    v25 = error;
    if ( v26 == 92 )
    {
      v27 = lex_get_save(lex, error);
      if ( v27 == 117 )
      {
        v33 = 4;
        v26 = lex_get_save(lex, error);
        while ( 1 )
        {
          v34 = v26 - 65 > 5;
          if ( v26 - 65 > 5 )
          {
            v34 = v26 - 48 > 9;
          }

          if ( v34 && v26 - 97 > 5 )
          {
            break;
          }

          --v33;
          v26 = lex_get_save(lex, error);
          if ( !v33 )
          {
            goto LABEL_xCD4E;
          }
        }

LABEL_xCD94:
        error_set(error, lex, "invalid escape");
        goto LABEL_xCD9E;
      }

      v28 = v27 == 34;
      if ( v27 != 34 )
      {
        v28 = v27 == 92;
      }

      if ( !v28 )
      {
        v29 = v27 == 47;
        if ( v27 != 47 )
        {
          v29 = v27 == 98;
        }

        if ( !v29 && (v27 & 0xFFFFFFF7) != 102 )
        {
          v30 = v27 == 114;
          if ( v27 != 114 )
          {
            v30 = v27 == 116;
          }

          if ( !v30 )
          {
            goto LABEL_xCD94;
          }
        }
      }

      goto LABEL_xCD44;
    }
  }

  lex_unget_unsave(lex, v26);
  if ( v26 == 10 )
  {
    error_set(error, lex, "unexpected newline");
  }
  else
  {
    error_set(error, lex, "control character 0x%x", v26);
  }

LABEL_xCD9E:
  jsonp_free((void **)&lex->value.string);
  return lex->token;
}
