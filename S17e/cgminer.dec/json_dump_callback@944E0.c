int __cdecl json_dump_callback(const json_t *json, json_dump_callback_t callback, void *data, size_t flags)
{
  if ( (flags & 0x200) != 0 || json && json->type == JSON_ARRAY || json && json->type == JSON_OBJECT )
  {
    return do_dump(json, (unsigned __int16)flags, 0, callback, data);
  }
  else
  {
    return -1;
  }
}
