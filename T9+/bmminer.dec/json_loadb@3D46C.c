json_t *__fastcall json_loadb(const char *buffer, size_t buflen, size_t flags, json_error_t *error)
{
  json_t *v8; // r6
  buffer_data_t stream_data; // [sp+4h] [bp-4Ch] BYREF
  lex_t lex; // [sp+10h] [bp-40h] BYREF

  jsonp_error_init(error, "<buffer>");
  if ( buffer )
  {
    v8 = nullptr;
    stream_data.data = buffer;
    stream_data.len = buflen;
    stream_data.pos = 0;
    if ( !lex_init(&lex, buffer_get, &stream_data) )
    {
      v8 = parse_json(&lex, flags, error);
      lex_close(&lex);
    }
  }
  else
  {
    v8 = nullptr;
    error_set(error, nullptr, "wrong arguments");
  }

  return v8;
}
