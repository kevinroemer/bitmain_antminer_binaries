json_t *__cdecl json_object_get(const json_t *json, const char *key)
{
  if ( key && json && json->type == JSON_OBJECT )
  {
    return (json_t *)hashtable_get((hashtable_t *)&json[1], key);
  }
  else
  {
    return nullptr;
  }
}
