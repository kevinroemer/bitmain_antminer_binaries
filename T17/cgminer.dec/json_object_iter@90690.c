void *__cdecl json_object_iter(json_t *json)
{
  if ( json && json->type == JSON_OBJECT )
  {
    return hashtable_iter((hashtable_t *)&json[1]);
  }
  else
  {
    return nullptr;
  }
}
