json_object_t *json_object()
{
  json_object_t *object; // [sp+4h] [bp-8h]

  object = (json_object_t *)jsonp_malloc(40u);
  if ( !object )
  {
    return nullptr;
  }

  if ( !hashtable_seed )
  {
    json_object_seed(0);
  }

  json_init(&object->json, JSON_OBJECT);
  if ( hashtable_init(&object->hashtable) )
  {
    jsonp_free(object);
    return nullptr;
  }
  else
  {
    object->visited = 0;
    return object;
  }
}
