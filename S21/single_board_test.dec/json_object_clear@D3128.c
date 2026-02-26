int __fastcall json_object_clear(json_t *json)
{
  if ( !json || json->type )
  {
    return -1;
  }

  hashtable_clear((hashtable_t *)&json[1]);
  return 0;
}
