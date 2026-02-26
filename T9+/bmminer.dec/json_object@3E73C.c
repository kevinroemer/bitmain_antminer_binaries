json_object_t *json_object()
{
  json_object_t *result; // r0
  json_object_t *v1; // r3
  json_object_t *v2; // r1
  json_object_t *object; // [sp+4h] [bp-4h] BYREF

  result = (json_object_t *)jsonp_malloc(36u);
  v1 = result;
  object = result;
  if ( result )
  {
    if ( !hashtable_seed )
    {
      json_object_seed(0);
      v1 = object;
    }

    v1->json.refcount = 1;
    v1->json.type = JSON_OBJECT;
    if ( hashtable_init(&v1->hashtable) )
    {
      jsonp_free((void **)&object);
      return nullptr;
    }
    else
    {
      v2 = object;
      object->serial = 0;
      result = v2;
      v2->visited = 0;
    }
  }

  return result;
}
