char *__fastcall json_dumps(const json_t *json, size_t flags)
{
  strbuffer_t strbuff; // [sp+4h] [bp-10h] BYREF

  if ( strbuffer_init(&strbuff) || json_dump_callback(json, callback, &strbuff, flags) )
  {
    return nullptr;
  }

  if ( (flags & 0x1000) != 0 )
  {
    return jsonp_eolstrsteal(&strbuff);
  }

  return jsonp_strsteal(&strbuff);
}
