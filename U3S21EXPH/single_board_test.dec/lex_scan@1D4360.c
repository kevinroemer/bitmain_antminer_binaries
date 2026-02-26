int __fastcall lex_scan(lex_t *lex, json_error_t *error)
{
  strbuffer_t *p_saved_text; // r8
  lex_t *v3; // r4
  int state; // r0
  bool v6; // zf
  bool v7; // zf
  unsigned int save; // r7
  bool v9; // zf
  bool v10; // zf
  bool v11; // zf
  bool v12; // cc
  int v13; // r0
  const char *v14; // r5
  int v16; // r1
  int v17; // r3
  int v18; // r2
  int v19; // r0
  bool v20; // zf
  const char *v21; // r6
  int *v22; // r7
  __int64 v23; // r2
  double v24; // d7
  unsigned int v25; // r0
  int v26; // r6
  int v27; // r0
  bool v28; // zf
  bool v29; // zf
  bool v30; // zf
  bool v31; // zf
  int v32; // r6
  bool v33; // cc
  char *v34; // r0
  char *v35; // r6
  const char *v36; // r9
  lex_t *v37; // r12
  int v38; // r3
  unsigned int v39; // r3
  int32_t v40; // r0
  int32_t v41; // r8
  lex_t *v42; // r12
  const char *v43; // r4
  int32_t v44; // r0
  int v45; // r0
  int v46; // r1
  char *val; // r2
  lex_t *v48; // [sp+8h] [bp-1Ch]
  lex_t *v49; // [sp+8h] [bp-1Ch]
  int v50; // [sp+Ch] [bp-18h]
  size_t size; // [sp+10h] [bp-14h] BYREF
  char *endptr; // [sp+14h] [bp-10h] BYREF
  double v53; // [sp+18h] [bp-Ch] BYREF

  p_saved_text = &lex->saved_text;
  v3 = lex;
  strbuffer_clear(&lex->saved_text);
  if ( v3->token == 256 )
  {
    jsonp_free(v3->value.string.val);
    v3->value.string.val = nullptr;
    v3->value.string.len = 0;
  }

  while ( 1 )
  {
    state = v3->stream.state;
    if ( !state )
    {
      state = stream_get(&v3->stream, error);
    }

    v6 = state == 32;
    if ( state != 32 )
    {
      v6 = state == 9;
    }

    if ( !v6 )
    {
      v7 = state == 10;
      if ( state != 10 )
      {
        v7 = state == 13;
      }

      if ( !v7 )
      {
        break;
      }
    }
  }

  save = state;
  if ( state == -1 )
  {
    v3->token = 0;
    return 0;
  }

  if ( state == -2 )
  {
LABEL_x446C:
    save = -1;

LABEL_x4470:
    v3->token = save;
    return save;
  }

  strbuffer_append_byte(p_saved_text, state);
  v9 = save == 123;
  if ( save != 123 )
  {
    v9 = save == 125;
  }

  if ( v9 )
  {
    goto LABEL_x4470;
  }

  v10 = save == 91;
  if ( save != 91 )
  {
    v10 = save == 93;
  }

  if ( v10 )
  {
    goto LABEL_x4470;
  }

  v11 = save == 58;
  if ( save != 58 )
  {
    v11 = save == 44;
  }

  if ( v11 )
  {
    goto LABEL_x4470;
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
      v3->token = -1;
      if ( save == 45 )
      {
        save = lex_get_save(v3, error);
      }

      if ( save == 48 )
      {
        v19 = lex_get_save(v3, error);
        if ( (unsigned int)(v19 - 48) <= 9 )
        {
          goto LABEL_x46FC;
        }
      }
      else
      {
        if ( save - 48 > 9 )
        {
          lex_unget_unsave(v3, save);
          return v3->token;
        }

        do
        {
          v19 = lex_get_save(v3, error);
        }
        while ( (unsigned int)(v19 - 48) <= 9 );
      }

      if ( (v3->flags & 8) != 0 )
      {
        goto LABEL_x4514;
      }

      v20 = v19 == 69;
      if ( v19 != 69 )
      {
        v20 = v19 == 46;
      }

      if ( v20 )
      {
LABEL_x4514:
        if ( v19 == 46 )
        {
          v46 = v3->stream.state;
          if ( !v46 )
          {
            v46 = stream_get(&v3->stream, error);
          }

          if ( (unsigned int)(v46 - 48) > 9 )
          {
            stream_unget(&v3->stream, v46);
            return v3->token;
          }

          strbuffer_append_byte(p_saved_text, v46);
          do
          {
            v19 = lex_get_save(v3, error);
          }
          while ( (unsigned int)(v19 - 48) <= 9 );
        }

        if ( (v19 & 0xFFFFFFDF) != 69 )
        {
          goto LABEL_x4522;
        }
      }

      else if ( v19 != 101 )
      {
        lex_unget_unsave(v3, v19);
        v21 = strbuffer_value(p_saved_text);
        v22 = sub_4B660();
        *v22 = 0;
        v23 = strtoll(v21, &endptr, 10);
        if ( *v22 == 34 )
        {
          if ( v23 >= 0 )
          {
            error_set(error, v3, json_error_code::json_error_numeric_overflow, "too big integer");
          }
          else
          {
            error_set(error, v3, json_error_code::json_error_numeric_overflow, "too big negative integer");
          }

          return v3->token;
        }
        else
        {
          if ( endptr != &v21[v3->saved_text.length] )
          {
            _assert_fail("end == saved_text + lex->saved_text.length", "load.c", 514u, "lex_scan_number");
          }

          save = 257;
          v3->value.integer = v23;
          v3->token = 257;
        }

        return save;
      }

      v19 = lex_get_save(v3, error);
      v31 = v19 == 43;
      if ( v19 != 43 )
      {
        v31 = v19 == 45;
      }

      if ( v31 )
      {
        v19 = lex_get_save(v3, error);
      }

      if ( (unsigned int)(v19 - 48) <= 9 )
      {
        do
        {
          v19 = lex_get_save(v3, error);
        }
        while ( (unsigned int)(v19 - 48) <= 9 );

LABEL_x4522:
        lex_unget_unsave(v3, v19);
        if ( jsonp_strtod(p_saved_text, &v53) )
        {
          error_set(error, v3, json_error_code::json_error_numeric_overflow, "real number overflow");
          return v3->token;
        }
        else
        {
          v24 = v53;
          save = 258;
          v3->token = 258;
          v3->value.real = v24;
        }

        return save;
      }

LABEL_x46FC:
      lex_unget_unsave(v3, v19);
      return v3->token;
    }

    if ( (save & 0xFFFFFFDF) - 65 > 25 )
    {
      LOBYTE(v16) = v3->stream.buffer[v3->stream.buffer_pos];
      if ( (_BYTE)v16 )
      {
        do
        {
          strbuffer_append_byte(p_saved_text, v16);
          v17 = v3->stream.buffer_pos + 1;
          v18 = v3->stream.position + 1;
          v16 = (unsigned __int8)v3->stream.buffer[v17];
          v3->stream.buffer_pos = v17;
          v3->stream.position = v18;
        }
        while ( v16 );
      }
    }
    else
    {
      do
      {
        v13 = lex_get_save(v3, error);
      }
      while ( (v13 & 0xFFFFFFDF) - 65 <= 25 );

      lex_unget_unsave(v3, v13);
      v14 = strbuffer_value(p_saved_text);
      if ( !sub_4B648(v14, "true") )
      {
        save = 259;
        v3->token = 259;
        return save;
      }

      if ( !sub_4B648(v14, "false") )
      {
        save = 260;
        v3->token = 260;
        return save;
      }

      if ( !sub_4B648(v14, "null") )
      {
        save = 261;
        v3->token = 261;
        return save;
      }
    }

    goto LABEL_x446C;
  }

  v3->value.string.val = nullptr;
  v3->token = -1;
  v25 = lex_get_save(v3, error);
  v26 = v25;
  switch ( v25 )
  {
    case 34u:
LABEL_x4674:
      v34 = (char *)jsonp_malloc(v3->saved_text.length + 1);
      v35 = v34;
      if ( !v34 )
      {
        goto LABEL_x45E8;
      }

      v3->value.string.val = v34;
      v36 = strbuffer_value(p_saved_text) + 1;
      v37 = v3;
      while ( 1 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            v38 = *(unsigned __int8 *)v36;
            if ( v38 == 34 )
            {
              *v35 = 0;
              val = v37->value.string.val;
              save = 256;
              v37->token = 256;
              v37->value.string.len = v35 - val;
              return save;
            }

            if ( v38 == 92 )
            {
              break;
            }

            ++v36;
            *v35++ = v38;
          }

          v39 = *((unsigned __int8 *)v36 + 1);
          if ( v39 != 117 )
          {
            break;
          }

          v48 = v37;
          v40 = decode_unicode_escape(v36 + 1);
          v41 = v40;
          v42 = v48;
          if ( v40 < 0 )
          {
            v3 = v48;
            error_set(error, v48, json_error_code::json_error_invalid_syntax, "invalid Unicode escape '%.6s'", v36);
            goto LABEL_x45E8;
          }

          v43 = v36 + 6;
          if ( (unsigned int)(v40 - 55296) > 1023 )
          {
            if ( (unsigned int)(v40 - 56320) <= 1023 )
            {
              goto LABEL_x489C;
            }
          }
          else
          {
            if ( v36[6] != 92 || v36[7] != 117 )
            {
LABEL_x489C:
              v3 = v48;
              error_set(error, v48, json_error_code::json_error_invalid_syntax, "invalid Unicode '\\u%04X'", v40);
              goto LABEL_x45E8;
            }

            v50 = v40 - 55296;
            v44 = decode_unicode_escape(v36 + 7);
            v42 = v48;
            if ( v44 < 0 )
            {
              v3 = v48;
              error_set(
                error,
                v48,
                json_error_code::json_error_invalid_syntax,
                "invalid Unicode escape '%.6s'",
                v36 + 6);
              goto LABEL_x45E8;
            }

            v43 = v36 + 12;
            if ( (unsigned int)(v44 - 56320) > 1023 )
            {
              v3 = v48;
              error_set(
                error,
                v48,
                json_error_code::json_error_invalid_syntax,
                "invalid Unicode '\\u%04X\\u%04X'",
                v41,
                v44);
              goto LABEL_x45E8;
            }

            v41 = v44 - 56320 + (v50 << 10) + 65536;
          }

          v49 = v42;
          v45 = utf8_encode(v41, v35, &size);
          v37 = v49;
          if ( v45 )
          {
            _assert_fail(a0_3, "load.c", 417u, "lex_scan_string");
          }

          v36 = v43;
          v35 += size;
        }

        if ( v39 == 102 )
        {
          *v35 = 12;
        }

        else if ( v39 > 102 )
        {
          switch ( v39 )
          {
            case 'r':
              *v35 = 13;
              break;

            case 't':
              *v35 = 9;
              break;

            case 'n':
              LOBYTE(v39) = 10;

LABEL_x471C:
              *v35 = v39;
              break;

            default:
              goto LABEL_x46D2;
          }
        }
        else
        {
          if ( v39 == 92 )
          {
            goto LABEL_x471C;
          }

          if ( v39 <= 92 )
          {
            if ( v39 != 34 && v39 != 47 )
            {
LABEL_x46D2:
              _assert_fail(a0_3, "load.c", 442u, "lex_scan_string");
            }

            goto LABEL_x471C;
          }

          if ( v39 != 98 )
          {
            goto LABEL_x46D2;
          }

          *v35 = 8;
        }

        ++v35;
        v36 += 2;
      }

    case 4294967294u:
      goto LABEL_x45E8;

    case 4294967295u:
LABEL_x4652:
      error_set(error, v3, json_error_code::json_error_premature_end_of_input, "premature end of input");
      goto LABEL_x45E8;
  }

  if ( v25 > 31 )
  {
    do
    {
      if ( v25 == 92 )
      {
        v27 = lex_get_save(v3, error);
        if ( v27 == 117 )
        {
          v32 = 4;
          v25 = lex_get_save(v3, error);
          while ( 1 )
          {
            v33 = v25 - 65 > 5;
            if ( v25 - 65 > 5 )
            {
              v33 = v25 - 48 > 9;
            }

            if ( v33 && v25 - 97 > 5 )
            {
              break;
            }

            v25 = lex_get_save(v3, error);
            if ( !--v32 )
            {
              goto LABEL_x457E;
            }
          }

LABEL_x4854:
          error_set(error, v3, json_error_code::json_error_invalid_syntax, "invalid escape");
          goto LABEL_x45E8;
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
              goto LABEL_x4854;
            }
          }
        }
      }

      v25 = lex_get_save(v3, error);

LABEL_x457E:
      switch ( v25 )
      {
        case 34u:
          goto LABEL_x4674;

        case 4294967294u:
          goto LABEL_x45E8;

        case 4294967295u:
          goto LABEL_x4652;
      }
    }
    while ( v25 > 31 );

    v26 = v25;
  }

  lex_unget_unsave(v3, v26);
  if ( v26 == 10 )
  {
    error_set(error, v3, json_error_code::json_error_invalid_syntax, "unexpected newline");
  }
  else
  {
    error_set(error, v3, json_error_code::json_error_invalid_syntax, "control character 0x%x", v26);
  }

LABEL_x45E8:
  jsonp_free(v3->value.string.val);
  save = v3->token;
  v3->value.string.val = nullptr;
  v3->value.string.len = 0;
  return save;
}
