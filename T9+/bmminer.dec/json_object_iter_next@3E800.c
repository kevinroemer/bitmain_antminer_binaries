void *__fastcall json_object_iter_next(json_t *json, void *iter)
{
  if ( json && json->type == JSON_OBJECT && iter )
  {
    return hashtable_iter_next((hashtable_t *)&json[1], iter);
  }
  else
  {
    return nullptr;
  }
}
