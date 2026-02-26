json_t *__fastcall parse_json(lex_t *lex, size_t flags, json_error_t *error)
{
  json_t *v6; // r7
  unsigned int *p_refcount; // r3
  unsigned int v9; // r2
  unsigned int v10; // r2
  json_t *v11; // r0

  lex->depth = 0;
  lex_scan(lex, error);
  v6 = (json_t *)(flags & 4);
  if ( (flags & 4) == 0 && (lex->token & 0xFFFFFFDF) != 91 )
  {
    error_set(error, lex, json_error_code::json_error_invalid_syntax, "'[' or '{' expected");
    return v6;
  }

  v6 = parse_value(lex, flags, error);
  if ( !v6 )
  {
    return nullptr;
  }

  if ( (flags & 2) == 0 )
  {
    lex_scan(lex, error);
    if ( lex->token )
    {
      error_set(error, lex, json_error_code::json_error_end_of_input_expected, "end of file expected");
      if ( v6->refcount != -1 )
      {
        p_refcount = (unsigned int *)&v6->refcount;
        __dmb(15u);
        do
        {
          v9 = __ldrex(p_refcount);
          v10 = v9 - 1;
        }
        while ( __strex(v10, p_refcount) );

        if ( !v10 )
        {
          v11 = v6;
          v6 = nullptr;
          json_delete(v11);
          return v6;
        }
      }

      return nullptr;
    }
  }

  if ( error )
  {
    error->position = lex->stream.position;
  }

  return v6;
}
