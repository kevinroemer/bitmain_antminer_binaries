json_t *__fastcall json_load_callback(json_load_callback_t callback, void *arg, size_t flags, json_error_t *error)
{
  lex_t lex; // [sp+0h] [bp-45Ch] BYREF
  callback_data_t stream_data; // [sp+48h] [bp-414h] BYREF

  memset(&stream_data, 0, sizeof(stream_data));
  stream_data.arg = arg;
  stream_data.callback = callback;
  jsonp_error_init(error, "<callback>");
  if ( callback )
  {
    callback = nullptr;
    if ( !lex_init(&lex, callback_get, flags, &stream_data) )
    {
      callback = (json_load_callback_t)parse_json(&lex, flags, error);
      lex_close(&lex);
    }
  }
  else
  {
    error_set(error, nullptr, json_error_code::json_error_invalid_argument, "wrong arguments");
  }

  return (json_t *)callback;
}
