size_t __cdecl json_array_size(const json_t *json)
{
  if ( json && json->type == JSON_ARRAY )
  {
    return json[1].refcount;
  }
  else
  {
    return 0;
  }
}
