int __cdecl json_integer_set(json_t *json, json_int_t value)
{
  if ( !json || json->type != JSON_INTEGER )
  {
    return -1;
  }

  json[1] = (json_t)value;
  return 0;
}
