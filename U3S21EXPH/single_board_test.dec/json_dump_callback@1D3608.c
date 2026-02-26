int __fastcall json_dump_callback(const json_t *json, json_dump_callback_t callback, void *data, size_t flags)
{
  int v8; // r4
  hashtable_t parents_set; // [sp+Ch] [bp-20h] BYREF

  if ( (flags & 0x200) == 0 && (!json || json->type > (unsigned int)JSON_ARRAY) || hashtable_init(&parents_set) )
  {
    return -1;
  }

  v8 = do_dump_0(json, flags, 0, &parents_set, callback, data);
  hashtable_close(&parents_set);
  return v8;
}
