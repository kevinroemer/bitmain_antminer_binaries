const char *__cdecl json_string_value(const json_t *json)
{
  if ( json && json->type == JSON_STRING )
  {
    return (const char *)json[1].type;
  }
  else
  {
    return nullptr;
  }
}
