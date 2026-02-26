size_t __cdecl json_object_size(const json_t *json)
{
  if ( json && json->type == JSON_OBJECT )
  {
    return json[1].type;
  }
  else
  {
    return 0;
  }
}
