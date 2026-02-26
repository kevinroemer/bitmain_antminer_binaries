json_t *__cdecl json_loads(const char *string, size_t flags, json_error_t *error)
{
  string_data_t stream_data; // [sp+10h] [bp+10h] BYREF
  lex_t lex; // [sp+18h] [bp+18h] BYREF
  json_t *result; // [sp+64h] [bp+64h]

  jsonp_error_init(error, "<string>");
  if ( string )
  {
    stream_data.data = string;
    stream_data.pos = 0;
    if ( lex_init(&lex, (get_func)string_get, flags, &stream_data) )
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
