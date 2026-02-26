json_t *__fastcall json_deep_copy(const json_t *json)
{
  json_t *v2; // r4
  hashtable_t parents_set; // [sp+4h] [bp-1Ch] BYREF

  if ( hashtable_init(&parents_set) )
  {
    return nullptr;
  }

  v2 = do_deep_copy(json, &parents_set);
  hashtable_close(&parents_set);
  return v2;
}
