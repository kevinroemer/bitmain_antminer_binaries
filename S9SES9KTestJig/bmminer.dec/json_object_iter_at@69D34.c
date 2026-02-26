void *__cdecl json_object_iter_at(json_t *json, const char *key)
{
  if ( key && json && json->type == JSON_OBJECT )
  {
    return hashtable_iter_at((hashtable_t *)&json[1], key);
  }
  else
  {
    return nullptr;
  }
}
