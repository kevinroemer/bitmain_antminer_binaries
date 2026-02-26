json_t *__fastcall json_loads(const char *string, size_t flags, json_error_t *error)
{
  json_t *v6; // r7
  string_data_t stream_data; // [sp+0h] [bp-54h] BYREF
  lex_t lex; // [sp+8h] [bp-4Ch] BYREF

  jsonp_error_init(error, "<string>");
  if ( string )
  {
    v6 = nullptr;
    stream_data.data = string;
    stream_data.pos = 0;
    if ( !lex_init(&lex, get, flags, &stream_data) )
    {
      v6 = parse_json(&lex, flags, error);
      lex_close(&lex);
    }
  }
  else
  {
    v6 = nullptr;
    error_set(error, nullptr, json_error_code::json_error_invalid_argument, "wrong arguments");
  }

  return v6;
}
