int __cdecl json_object_del(json_t *json, const char *key)
{
  if ( key && json && json->type == JSON_OBJECT )
  {
    return hashtable_del((hashtable_t *)&json[1], key);
  }
  else
  {
    return -1;
  }
}
