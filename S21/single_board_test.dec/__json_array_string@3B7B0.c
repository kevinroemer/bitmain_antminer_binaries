char *__cdecl _json_array_string(json_t_0 *val, unsigned int entry)
{
  json_t *arr_entry; // [sp+Ch] [bp+Ch]

  if ( val && *(_DWORD *)val->gap0 == 7 )
  {
    return nullptr;
  }

  if ( !val || *(_DWORD *)val->gap0 != 1 )
  {
    return nullptr;
  }

  if ( json_array_size((const json_t *)val) < entry )
  {
    return nullptr;
  }

  arr_entry = json_array_get((const json_t *)val, entry);
  if ( arr_entry && arr_entry->type == JSON_STRING )
  {
    return (char *)json_string_value(arr_entry);
  }
  else
  {
    return nullptr;
  }
}
