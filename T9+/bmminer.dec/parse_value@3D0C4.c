// local variable allocation has failed, the output may be wrong!
json_t *__fastcall parse_value(lex_t *lex, size_t flags, json_error_t *error)
{
  lex_t *v3; // r4
  int token; // r3
  size_t v5; // r1
  size_t v6; // r8
  json_t *v8; // r7
  json_int_t integer; // d0
  int v11; // r3
  char *string; // r1
  json_t *v13; // r0
  json_t *v14; // r6
  size_t v15; // r3
  char *v16; // r1
  size_t v17; // r3
  size_t v18; // r3
  int v19; // r3
  int v20; // r3
  size_t v21; // r3
  int v22; // r3
  json_t *v23; // r0
  size_t v24; // r3
  size_t v25; // r3
  json_t *v26; // r0
  char v27; // r1
  double v28; // r0
  size_t refcount; // r3
  size_t v30; // r3
  char *key; // [sp+4h] [bp-Ch] BYREF
  double value; // [sp+8h] [bp-8h] BYREF

  v3 = lex;
  token = lex->token;
  lex = (lex_t *)257;
  v6 = v5;
  if ( token != 257 )
  {
    if ( token > 257 )
    {
      if ( token == 259 )
      {
        return json_true();
      }

      if ( token < 259 )
      {
        integer = v3->value.integer;
        return json_real(*(double *)&lex);
      }

      if ( token == 260 )
      {
        return json_false();
      }

      if ( token == 261 )
      {
        return json_null();
      }

LABEL_xF8:
      v8 = nullptr;
      error_set(error, v3, "unexpected token");
      return v8;
    }

    if ( token == 91 )
    {
      v8 = json_array();
      if ( v8 )
      {
        lex_scan(v3, error);
        v20 = v3->token;
        if ( v20 == 93 )
        {
          return v8;
        }

        if ( v20 )
        {
          while ( 1 )
          {
            v23 = parse_value(v3, v6, error);
            v14 = v23;
            if ( !v23 )
            {
              break;
            }

            if ( v23->refcount != -1 )
            {
              ++v23->refcount;
            }

            if ( json_array_append_new(v8, v23) )
            {
              refcount = v14->refcount;
              if ( refcount != -1 )
              {
LABEL_x2F8:
                v30 = refcount - 1;
                v14->refcount = v30;
                if ( !v30 )
                {
                  json_delete(v14);
                }
              }

              goto LABEL_x292;
            }

            v21 = v14->refcount;
            if ( v21 != -1 )
            {
              v14->refcount = v21 - 1;
              if ( v21 == 1 )
              {
                json_delete(v14);
              }
            }

            lex_scan(v3, error);
            v22 = v3->token;
            if ( v22 != 44 )
            {
              if ( v22 == 93 )
              {
                return v8;
              }

              goto LABEL_x30E;
            }

            lex_scan(v3, error);
            if ( !v3->token )
            {
              goto LABEL_x30E;
            }
          }
        }
        else
        {
LABEL_x30E:
          error_set(error, v3, "']' expected");
        }

        goto LABEL_x292;
      }
    }
    else
    {
      if ( token <= 91 )
      {
        if ( token == -1 )
        {
          v8 = nullptr;
          error_set(error, v3, "invalid token");
          return v8;
        }

        goto LABEL_xF8;
      }

      if ( token != 123 )
      {
        if ( token == 256 )
        {
          return json_string_nocheck(v3->value.string);
        }

        goto LABEL_xF8;
      }

      v8 = json_object();
      if ( v8 )
      {
        lex_scan(v3, error);
        v11 = v3->token;
        if ( v11 == 125 )
        {
          return v8;
        }

        if ( v11 != 256 )
        {
LABEL_x31A:
          error_set(error, v3, "string or '}' expected");
          goto LABEL_x292;
        }

        string = v3->value.string;
        v3->value.string = nullptr;
        key = string;
        if ( string )
        {
          while ( 1 )
          {
            if ( (v6 & 1) != 0 && json_object_get(v8, string) )
            {
              jsonp_free((void **)&key);
              error_set(error, v3, "duplicate object key");
              goto LABEL_x292;
            }

            lex_scan(v3, error);
            if ( v3->token != 58 )
            {
              jsonp_free((void **)&key);
              error_set(error, v3, "':' expected");
              goto LABEL_x292;
            }

            lex_scan(v3, error);
            v13 = parse_value(v3, v6, error);
            v14 = v13;
            if ( !v13 )
            {
              jsonp_free((void **)&key);
              goto LABEL_x292;
            }

            v15 = v13->refcount;
            v16 = key;
            if ( v15 != -1 )
            {
              v13->refcount = v15 + 1;
            }

            if ( json_object_set_new_nocheck(v8, v16, v13) )
            {
              jsonp_free((void **)&key);
              refcount = v14->refcount;
              if ( refcount != -1 )
              {
                goto LABEL_x2F8;
              }

              goto LABEL_x292;
            }

            v17 = v14->refcount;
            if ( v17 != -1 )
            {
              v18 = v17 - 1;
              v14->refcount = v18;
              if ( !v18 )
              {
                json_delete(v14);
              }
            }

            jsonp_free((void **)&key);
            lex_scan(v3, error);
            v19 = v3->token;
            if ( v19 != 44 )
            {
              break;
            }

            lex_scan(v3, error);
            if ( v3->token != 256 )
            {
              goto LABEL_x31A;
            }

            string = v3->value.string;
            v3->value.string = nullptr;
            key = string;
            if ( !string )
            {
              return nullptr;
            }
          }

          if ( v19 == 125 )
          {
            return v8;
          }

          error_set(error, v3, "'}' expected");

LABEL_x292:
          v24 = v8->refcount;
          if ( v24 != -1 )
          {
            v25 = v24 - 1;
            v8->refcount = v25;
            if ( !v25 )
            {
              v26 = v8;
              v8 = nullptr;
              json_delete(v26);
              return v8;
            }
          }
        }
      }
    }

    return nullptr;
  }

  if ( (v27 & 8) == 0 )
  {
    return json_integer(v3->value.integer);
  }

  LODWORD(v28) = jsonp_strtod(&v3->saved_text, &value);
  if ( !LODWORD(v28) )
  {
    return json_real(v28);
  }

  v8 = nullptr;
  error_set(error, v3, "real number overflow");
  return v8;
}
