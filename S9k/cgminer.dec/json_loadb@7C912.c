json_t *__cdecl json_loadb(const char *buffer, size_t buflen, size_t flags, json_error_t *error)
{
  buffer_data_t stream_data; // [sp+14h] [bp+14h] BYREF
  lex_t lex; // [sp+20h] [bp+20h] BYREF
  json_t *result; // [sp+6Ch] [bp+6Ch]

  jsonp_error_init(error, "<buffer>");
  if ( buffer )
  {
    stream_data.data = buffer;
    stream_data.pos = 0;
    stream_data.len = buflen;
    if ( lex_init(&lex, (get_func)buffer_get, flags, &stream_data) )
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
