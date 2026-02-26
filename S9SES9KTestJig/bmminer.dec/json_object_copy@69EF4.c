json_t *__cdecl json_object_copy(json_t *object)
{
  void *v2; // r0
  void *v3; // r0
  void *v4; // r0
  void *v5; // r0
  json_t *value; // [sp+Ch] [bp+Ch]
  json_object_t *result; // [sp+10h] [bp+10h]
  const char *key; // [sp+14h] [bp+14h]

  result = json_object();
  if ( !result )
  {
    return nullptr;
  }

  v2 = json_object_iter(object);
  for ( key = json_object_iter_key(v2); key; key = json_object_iter_key(v4) )
  {
    v5 = json_object_key_to_iter(key);
    value = json_object_iter_value(v5);
    if ( !value )
    {
      break;
    }

    json_object_set_nocheck_0(&result->json, key, value);
    v3 = json_object_key_to_iter(key);
    v4 = json_object_iter_next(object, v3);
  }

  return &result->json;
}
