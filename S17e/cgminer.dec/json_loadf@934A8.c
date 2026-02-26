json_t *__cdecl json_loadf(FILE *input, size_t flags, json_error_t *error)
{
  lex_t lex; // [sp+10h] [bp-54h] BYREF
  json_t *result; // [sp+58h] [bp-Ch]
  const char *source; // [sp+5Ch] [bp-8h]

  if ( input == (FILE *)stdin )
  {
    source = "<stdin>";
  }
  else
  {
    source = "<stream>";
  }

  jsonp_error_init(error, source);
  if ( input )
  {
    if ( lex_init(&lex, (get_func)fgetc, flags, input) )
    {
      return nullptr;
    }
    else
    {
      result = parse_json(&lex, flags, error);
      lex_close(&lex);
      return result;
    }
  }
  else
  {
    error_set(error, nullptr, "wrong arguments");
    return nullptr;
  }
}
