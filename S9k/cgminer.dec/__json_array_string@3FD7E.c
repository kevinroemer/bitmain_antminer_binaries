char *__cdecl _json_array_string(json_t *val, unsigned int entry)
{
  const json_t *arr_entry; // [sp+Ch] [bp+Ch]

  if ( val && val->type == JSON_NULL )
  {
    return nullptr;
  }

  if ( !val || val->type != JSON_ARRAY )
  {
    return nullptr;
  }

  if ( entry > json_array_size(val) )
  {
    return nullptr;
  }

  arr_entry = json_array_get(val, entry);
  if ( arr_entry && arr_entry->type == JSON_STRING )
  {
    return (char *)json_string_value(arr_entry);
  }
  else
  {
    return nullptr;
  }
}
