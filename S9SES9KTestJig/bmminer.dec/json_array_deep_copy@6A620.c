json_t *__cdecl json_array_deep_copy(const json_t *array)
{
  json_t *v2; // r0
  json_t *v3; // r0
  json_array_t *result; // [sp+8h] [bp+8h]
  size_t i; // [sp+Ch] [bp+Ch]

  result = json_array();
  if ( !result )
  {
    return nullptr;
  }

  for ( i = 0; json_array_size(array) > i; ++i )
  {
    v2 = json_array_get(array, i);
    v3 = json_deep_copy(v2);
    json_array_append_new(&result->json, v3);
  }

  return &result->json;
}
