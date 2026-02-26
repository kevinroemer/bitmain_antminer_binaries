int __cdecl lex_scan(lex_t *lex, json_error_t *error)
{
  const char *saved_text; // [sp+8h] [bp+8h]
  int c; // [sp+Ch] [bp+Ch]
  int ca; // [sp+Ch] [bp+Ch]

  strbuffer_clear(&lex->saved_text);
  if ( lex->token == 256 )
  {
    lex_free_string(lex);
  }

  do
  {
    do
    {
      c = lex_get(lex, error);
    }
    while ( c == 32 );
  }
  while ( c == 9 || c == 10 || c == 13 );

  if ( c == -1 )
  {
    lex->token = 0;
  }

  else if ( c == -2 )
  {
    lex->token = -1;
  }
  else
  {
    lex_save(lex, c);
    if ( c == 123 || c == 125 || c == 91 || c == 93 || c == 58 || c == 44 )
    {
      lex->token = c;
    }

    else if ( c == 34 )
    {
      lex_scan_string(lex, error);
    }

    else if ( c > 47 && c <= 57 || c == 45 )
    {
      lex_scan_number(lex, c, error);
    }

    else if ( (c <= 64 || c > 90) && (c <= 96 || c > 122) )
    {
      lex_save_cached(lex);
      lex->token = -1;
    }
    else
    {
      do
      {
        do
        {
          ca = lex_get_save(lex, error);
        }
        while ( ca > 64 && ca <= 90 );
      }
      while ( ca > 96 && ca <= 122 );

      lex_unget_unsave(lex, ca);
      saved_text = strbuffer_value(&lex->saved_text);
      if ( !strcmp(saved_text, "true") )
      {
        lex->token = 259;
      }

      else if ( !strcmp(saved_text, "false") )
      {
        lex->token = 260;
      }

      else if ( !strcmp(saved_text, "null") )
      {
        lex->token = 261;
      }
      else
      {
        lex->token = -1;
      }
    }
  }

  return lex->token;
}
