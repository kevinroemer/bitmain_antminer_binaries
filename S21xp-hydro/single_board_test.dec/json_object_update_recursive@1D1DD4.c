int __fastcall json_object_update_recursive(json_t *object, json_t *other)
{
  int updated; // r4
  hashtable_t parents_set; // [sp+4h] [bp-20h] BYREF

  if ( hashtable_init(&parents_set) )
  {
    return -1;
  }

  updated = do_object_update_recursive(object, other, &parents_set);
  hashtable_close(&parents_set);
  return updated;
}
