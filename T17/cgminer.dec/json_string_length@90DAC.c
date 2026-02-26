size_t __cdecl json_string_length(const json_t *json)
{
  if ( json && json->type == JSON_STRING )
  {
    return json[1].refcount;
  }
  else
  {
    return 0;
  }
}
