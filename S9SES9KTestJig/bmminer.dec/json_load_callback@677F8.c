json_t *__cdecl json_load_callback(json_load_callback_t callback, void *arg, size_t flags, json_error_t *error)
{
  json_error_t *errora; // [sp+0h] [bp+0h]
  size_t flagsa; // [sp+4h] [bp+4h]
  void *arga; // [sp+8h] [bp+8h]
  json_load_callback_t callbacka; // [sp+Ch] [bp+Ch]
  callback_data_t stream_data; // [sp+10h] [bp+10h] BYREF
  lex_t lex; // [sp+420h] [bp+420h] BYREF
  json_t *result; // [sp+46Ch] [bp+46Ch]

  callbacka = callback;
  arga = arg;
  flagsa = flags;
  errora = error;
  memset(&stream_data, 0, sizeof(stream_data));
  stream_data.callback = callbacka;
  stream_data.arg = arga;
  jsonp_error_init(errora, "<callback>");
  if ( callbacka )
  {
    if ( lex_init(&lex, (get_func)callback_get, flagsa, &stream_data) )
    {
      return nullptr;
    }
    else
    {
      result = parse_json(&lex, flagsa, errora);
      lex_close(&lex);
      return result;
    }
  }
  else
  {
    error_set(errora, nullptr, "wrong arguments");
    return nullptr;
  }
}
