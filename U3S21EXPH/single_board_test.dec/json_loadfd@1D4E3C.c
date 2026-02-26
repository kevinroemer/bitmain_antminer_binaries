json_t *__fastcall json_loadfd(int input, size_t flags, json_error_t *error)
{
  const char *v5; // r1
  json_t *v6; // r4
  int inputa; // [sp+4h] [bp-50h] BYREF
  lex_t lex; // [sp+8h] [bp-4Ch] BYREF

  inputa = input;
  if ( input )
  {
    v5 = "<stream>";
  }
  else
  {
    v5 = "<stdin>";
  }

  jsonp_error_init(error, v5);
  if ( inputa < 0 )
  {
    error_set(error, nullptr, json_error_code::json_error_invalid_argument, "wrong arguments");
    return nullptr;
  }

  else if ( lex_init(&lex, (get_func)fd_get_func, flags, &inputa) )
  {
    return nullptr;
  }
  else
  {
    v6 = parse_json(&lex, flags, error);
    lex_close(&lex);
  }

  return v6;
}
