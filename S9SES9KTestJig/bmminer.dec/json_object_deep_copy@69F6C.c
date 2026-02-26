json_t *__cdecl json_object_deep_copy(const json_t *object)
{
  json_t *v2; // r0
  json_t *value; // [sp+8h] [bp+8h]
  const char *key; // [sp+Ch] [bp+Ch]
  json_object_t *result; // [sp+10h] [bp+10h]
  void *iter; // [sp+14h] [bp+14h]

  result = json_object();
  if ( !result )
  {
    return nullptr;
  }

  for ( iter = json_object_iter((json_t *)object); iter; iter = json_object_iter_next((json_t *)object, iter) )
  {
    key = json_object_iter_key(iter);
    value = json_object_iter_value(iter);
    v2 = json_deep_copy(value);
    json_object_set_new_nocheck(&result->json, key, v2);
  }

  return &result->json;
}
