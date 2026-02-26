json_t *__fastcall json_loadf(FILE *input, size_t flags, json_error_t *error)
{
  json_t *v5; // r4
  const char *v6; // r1
  json_t *v7; // r2
  lex_t lex; // [sp+0h] [bp-44h] BYREF

  v5 = (json_t *)input;
  if ( input == (FILE *)_TMC_END__ )
  {
    v6 = "<stdin>";
  }
  else
  {
    v6 = "<stream>";
  }

  jsonp_error_init(error, v6);
  if ( v5 )
  {
    v7 = v5;
    v5 = nullptr;
    if ( !lex_init(&lex, (get_func)fgetc, v7) )
    {
      v5 = parse_json(&lex, flags, error);
      lex_close(&lex);
    }
  }
  else
  {
    error_set(error, nullptr, "wrong arguments");
  }

  return v5;
}
