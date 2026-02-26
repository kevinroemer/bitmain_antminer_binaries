json_t *__cdecl json_array_get(const json_t *json, size_t index)
{
  if ( !json || json->type != JSON_ARRAY )
  {
    return nullptr;
  }

  if ( index < json[1].refcount )
  {
    return *(json_t **)(4 * index + json[2].type);
  }

  return nullptr;
}
