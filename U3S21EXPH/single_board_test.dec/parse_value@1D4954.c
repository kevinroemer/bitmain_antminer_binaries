// local variable allocation has failed, the output may be wrong!
json_t *__fastcall parse_value(lex_t *lex, size_t flags, json_error_t *error)
{
  size_t v4; // r1
  size_t v5; // r7
  size_t v7; // r3
  int token; // r3
  json_t *v9; // r6
  char v11; // r1
  char *val; // r8
  size_t len; // r6
  json_int_t integer; // d0
  int v15; // r3
  char *v16; // r8
  size_t v17; // r2
  json_t *v18; // r3
  int v19; // r3
  int v20; // r3
  int v21; // r3
  json_t *v22; // r3
  unsigned int *p_refcount; // r3
  unsigned int v24; // r2
  unsigned int v25; // r2
  json_t *v26; // r0
  unsigned int *v27; // r3
  unsigned int v28; // r2

  v5 = v4;
  v7 = lex->depth + 1;
  lex->depth = v7;
  if ( v7 > 2048 )
  {
    error_set(error, lex, json_error_code::json_error_stack_overflow, "maximum parsing depth reached");
    return nullptr;
  }

  token = lex->token;
  if ( token == 257 )
  {
    v9 = json_integer(lex->value.integer);
    goto LABEL_x9E8;
  }

  if ( token <= 257 )
  {
    if ( token == 91 )
    {
      v9 = json_array();
      if ( !v9 )
      {
        return nullptr;
      }

      lex_scan(lex, error);
      v20 = lex->token;
      if ( v20 == 93 )
      {
        goto LABEL_x9E8;
      }

      if ( v20 )
      {
        while ( 1 )
        {
          v22 = parse_value(lex, v5, error);
          if ( !v22 || json_array_append_new(v9, v22) )
          {
            break;
          }

          lex_scan(lex, error);
          v21 = lex->token;
          if ( v21 != 44 )
          {
            if ( v21 == 93 )
            {
              goto LABEL_x9E8;
            }

            goto LABEL_xBA4;
          }

          lex_scan(lex, error);
          if ( !lex->token )
          {
            goto LABEL_xBA4;
          }
        }
      }
      else
      {
LABEL_xBA4:
        error_set(error, lex, json_error_code::json_error_invalid_syntax, "']' expected");
      }

      if ( v9->refcount == -1 )
      {
        return nullptr;
      }

      p_refcount = (unsigned int *)&v9->refcount;
      __dmb(15u);
      do
      {
        v24 = __ldrex(p_refcount);
        v25 = v24 - 1;
      }
      while ( __strex(v25, p_refcount) );
    }
    else
    {
      if ( token <= 91 )
      {
        if ( token == -1 )
        {
          error_set(error, lex, json_error_code::json_error_invalid_syntax, "invalid token");
          return nullptr;
        }

LABEL_x996:
        error_set(error, lex, json_error_code::json_error_invalid_syntax, "unexpected token");
        return nullptr;
      }

      if ( token != 123 )
      {
        if ( token != 256 )
        {
          goto LABEL_x996;
        }

        val = lex->value.string.val;
        len = lex->value.string.len;
        if ( (v11 & 0x10) == 0 && sub_4B62C(lex->value.string.val, 0, len) )
        {
          v9 = nullptr;
          error_set(
            error,
            lex,
            json_error_code::json_error_null_character,
            "\\u0000 is not allowed without JSON_ALLOW_NUL");
          return v9;
        }

        v9 = jsonp_stringn_nocheck_own(val, len);
        lex->value.string.val = nullptr;
        lex->value.string.len = 0;
        goto LABEL_x9E8;
      }

      v9 = json_object();
      if ( !v9 )
      {
        return nullptr;
      }

      lex_scan(lex, error);
      v15 = lex->token;
      if ( v15 == 125 )
      {
        goto LABEL_x9E8;
      }

      if ( v15 == 256 )
      {
        v16 = lex->value.string.val;
        v17 = lex->value.string.len;
        lex->value.string.val = nullptr;
        lex->value.string.len = 0;
        if ( !v16 )
        {
          return nullptr;
        }

        while ( 1 )
        {
          if ( sub_4B62C(v16, 0, v17) )
          {
            jsonp_free(v16);
            error_set(error, lex, json_error_code::json_error_null_byte_in_key, "NUL byte in object key not supported");
            goto LABEL_xBCE;
          }

          if ( (v5 & 1) != 0 && json_object_get(v9, v16) )
          {
            jsonp_free(v16);
            error_set(error, lex, json_error_code::json_error_duplicate_key, "duplicate object key");
            goto LABEL_xBCE;
          }

          lex_scan(lex, error);
          if ( lex->token != 58 )
          {
            jsonp_free(v16);
            error_set(error, lex, json_error_code::json_error_invalid_syntax, "':' expected");
            goto LABEL_xBCE;
          }

          lex_scan(lex, error);
          v18 = parse_value(lex, v5, error);
          if ( !v18 || json_object_set_new_nocheck(v9, v16, v18) )
          {
            jsonp_free(v16);
            goto LABEL_xBCE;
          }

          jsonp_free(v16);
          lex_scan(lex, error);
          v19 = lex->token;
          if ( v19 != 44 )
          {
            break;
          }

          lex_scan(lex, error);
          if ( lex->token != 256 )
          {
            goto LABEL_xBC2;
          }

          v16 = lex->value.string.val;
          v17 = lex->value.string.len;
          lex->value.string.val = nullptr;
          lex->value.string.len = 0;
          if ( !v16 )
          {
            return nullptr;
          }
        }

        if ( v19 == 125 )
        {
          goto LABEL_x9E8;
        }

        error_set(error, lex, json_error_code::json_error_invalid_syntax, "'}' expected");
      }
      else
      {
LABEL_xBC2:
        error_set(error, lex, json_error_code::json_error_invalid_syntax, "string or '}' expected");
      }

LABEL_xBCE:
      if ( v9->refcount == -1 )
      {
        return nullptr;
      }

      v27 = (unsigned int *)&v9->refcount;
      __dmb(15u);
      do
      {
        v28 = __ldrex(v27);
        v25 = v28 - 1;
      }
      while ( __strex(v25, v27) );
    }

    if ( !v25 )
    {
      v26 = v9;
      v9 = nullptr;
      json_delete(v26);
      return v9;
    }

    return nullptr;
  }

  if ( token == 259 )
  {
    v9 = json_true();
  }

  else if ( token < 259 )
  {
    integer = lex->value.integer;
    v9 = json_real(*(double *)&lex);
  }

  else if ( token == 260 )
  {
    v9 = json_false();
  }
  else
  {
    if ( token != 261 )
    {
      goto LABEL_x996;
    }

    v9 = json_null();
  }

LABEL_x9E8:
  if ( !v9 )
  {
    return v9;
  }

  --lex->depth;
  return v9;
}
