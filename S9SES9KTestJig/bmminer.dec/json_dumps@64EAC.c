char *__cdecl json_dumps(const json_t *json, size_t flags)
{
  const char *v3; // r0
  strbuffer_t strbuff; // [sp+8h] [bp+8h] BYREF
  char *result; // [sp+14h] [bp+14h]

  if ( strbuffer_init(&strbuff) )
  {
    return nullptr;
  }

  if ( json_dump_callback(json, (json_dump_callback_t)dump_to_strbuffer, &strbuff, flags) )
  {
    result = nullptr;
  }
  else
  {
    v3 = strbuffer_value(&strbuff);
    result = jsonp_strdup(v3);
  }

  strbuffer_close(&strbuff);
  return result;
}
