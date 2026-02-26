// local variable allocation has failed, the output may be wrong!
json_t *__fastcall pack(scanner_t *s, va_list *ap)
{
  va_list *v3; // r1
  va_list *v4; // r5
  json_t *v5; // r6
  int token; // r3
  scanner_t *v7; // r0
  json_t *v8; // r3
  _DWORD *v10; // r1
  json_int_t *v11; // r3
  json_int_t v12; // r0
  json_t ***v13; // r1
  json_t **v14; // r3
  size_t refcount; // r3
  json_t *v16; // r3
  size_t v17; // r3
  size_t v18; // r3
  _DWORD **v19; // r1
  _DWORD *v21; // r1
  __int64 *v22; // r3
  __int64 v23; // d0
  _DWORD **v24; // r1
  int v25; // r2
  json_t ***v26; // r1
  json_t **v27; // r3
  va_list *v28; // r1
  char *v29; // r0
  json_t *v30; // r0
  char *str; // [sp+0h] [bp-8h] BYREF
  int ours; // [sp+4h] [bp-4h] BYREF

  v4 = v3;
  switch ( s->token.token )
  {
    case 'I':
      v11 = (json_int_t *)((*v10 + 7) & 0xFFFFFFF8);
      v12 = *v11;
      v4->__ap = v11 + 1;
      return json_integer(v12);

    case 'O':
      v14 = (*v13)++;
      v5 = *v14;
      if ( *v14 )
      {
        refcount = v5->refcount;
        if ( refcount != -1 )
        {
          v5->refcount = refcount + 1;
        }
      }

      return v5;

    case '[':
      v5 = json_array();
      while ( 1 )
      {
        next_token(s);
        if ( s->token.token == 93 )
        {
          return v5;
        }

        v7 = s;
        s->token.token;
        if ( !s->token.token )
        {
          goto LABEL_x19A;
        }

        v16 = pack(s, v4);
        if ( !v16 )
        {
          goto LABEL_x1A2;
        }

        if ( json_array_append_new(v5, v16) )
        {
          set_error(s, "<internal>", "Unable to append to array");
          goto LABEL_x1A2;
        }
      }

    case 'b':
      if ( *(*v19)++ )
      {
        return json_true();
      }
      else
      {
        return json_false();
      }

    case 'f':
      v22 = (__int64 *)((*v21 + 7) & 0xFFFFFFF8);
      v23 = *v22;
      *v21 = v22 + 1;
      return json_real(*(double *)&s);

    case 'i':
      v25 = *(*v24)++;
      return json_integer(v25);

    case 'n':
      return json_null();

    case 'o':
      v27 = (*v26)++;
      return *v27;

    case 's':
      v29 = read_string(s, v28, "string", &ours);
      v5 = (json_t *)v29;
      str = v29;
      if ( v29 )
      {
        v5 = json_string_nocheck(v29);
        if ( ours )
        {
          jsonp_free((void **)&str);
        }
      }

      return v5;

    case '{':
      v5 = json_object();
      break;

    default:
      v5 = nullptr;
      set_error(s, "<format>", "Unexpected format character '%c'", (unsigned __int8)s->token.token);
      return v5;
  }

  while ( 1 )
  {
    next_token(s);
    token = (unsigned __int8)s->token.token;
    if ( token == 125 )
    {
      return v5;
    }

    v7 = s;
    s->token.token;
    if ( !s->token.token )
    {
LABEL_x19A:
      set_error(v7, "<format>", "Unexpected end of format string");

LABEL_x1A2:
      if ( !v5 )
      {
        return nullptr;
      }

      v17 = v5->refcount;
      if ( v17 == -1 )
      {
        return nullptr;
      }

      v18 = v17 - 1;
      v5->refcount = v18;
      if ( v18 )
      {
        return nullptr;
      }

      v30 = v5;
      v5 = nullptr;
      json_delete(v30);
      return v5;
    }

    if ( token != 115 )
    {
      set_error(s, "<format>", "Expected format 's', got '%c'", token);
      goto LABEL_x1A2;
    }

    str = read_string(s, v4, "object key", &ours);
    if ( !str )
    {
      goto LABEL_x1A2;
    }

    next_token(s);
    v8 = pack(s, v4);
    if ( !v8 )
    {
      goto LABEL_x1A2;
    }

    if ( json_object_set_new_nocheck(v5, str, v8) )
    {
      if ( ours )
      {
        jsonp_free((void **)&str);
      }

      set_error(s, "<internal>", "Unable to add key \"%s\"", str);
      goto LABEL_x1A2;
    }

    if ( ours )
    {
      jsonp_free((void **)&str);
    }
  }
}
