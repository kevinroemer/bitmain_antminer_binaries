int __cdecl lex_scan_number(lex_t *lex, int c, json_error_t *error)
{
  int ca; // [sp+8h] [bp+8h]
  int cb; // [sp+8h] [bp+8h]
  double doubleval; // [sp+10h] [bp+10h] BYREF
  char *end; // [sp+1Ch] [bp+1Ch] BYREF
  json_int_t intval; // [sp+20h] [bp+20h]
  int v12; // [sp+28h] [bp+28h]
  const char *saved_text; // [sp+2Ch] [bp+2Ch]

  ca = c;
  lex->token = -1;
  if ( c == 45 )
  {
    ca = lex_get_save(lex, error);
  }

  if ( ca == 48 )
  {
    ca = lex_get_save(lex, error);
    if ( ca > 47 && ca <= 57 )
    {
      goto LABEL_xBF7A;
    }
  }
  else
  {
    if ( ca <= 47 || ca > 57 )
    {
      goto LABEL_xBF7A;
    }

    do
    {
      ca = lex_get_save(lex, error);
    }
    while ( ca > 47 && ca <= 57 );
  }

  if ( (lex->flags & 8) != 0 || ca == 46 || ca == 69 || ca == 101 )
  {
    if ( ca == 46 )
    {
      cb = lex_get(lex, error);
      if ( cb <= 47 || cb > 57 )
      {
        lex_unget(lex, cb);
        return -1;
      }

      lex_save(lex, cb);
      do
      {
        ca = lex_get_save(lex, error);
      }
      while ( ca > 47 && ca <= 57 );
    }

    if ( ca == 69 || ca == 101 )
    {
      ca = lex_get_save(lex, error);
      if ( ca == 43 || ca == 45 )
      {
        ca = lex_get_save(lex, error);
      }

      if ( ca <= 47 || ca > 57 )
      {
LABEL_xBF7A:
        lex_unget_unsave(lex, ca);
        return -1;
      }

      do
      {
        ca = lex_get_save(lex, error);
      }
      while ( ca > 47 && ca <= 57 );
    }

    lex_unget_unsave(lex, ca);
    if ( jsonp_strtod(&lex->saved_text, &doubleval) )
    {
      error_set(error, lex, "real number overflow");
      return -1;
    }

    lex->token = 258;
    lex->value.real = doubleval;
    return 0;
  }
  else
  {
    lex_unget_unsave(lex, ca);
    saved_text = strbuffer_value(&lex->saved_text);
    *_errno_location() = 0;
    intval = strtoll(saved_text, &end, 10);
    if ( *_errno_location() == 34 )
    {
      if ( v12 >= 0 )
      {
        error_set(error, lex, "too big integer", HIDWORD(intval));
      }
      else
      {
        error_set(error, lex, "too big negative integer", HIDWORD(intval));
      }

      return -1;
    }

    if ( &saved_text[lex->saved_text.length] != end )
    {
      _assert_fail(
        "end == saved_text + lex->saved_text.length",
        "compat/jansson-2.9/src/load.c",
        585u,
        "lex_scan_number");
    }

    lex->token = 257;
    lex->value.integer = intval;
    return 0;
  }
}
