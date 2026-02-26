char *__fastcall _json_array_string(json_t *val, unsigned int entry)
{
  json_t *v4; // r0

  if ( val
    && val->type == JSON_ARRAY
    && json_array_size(val) >= entry
    && (v4 = json_array_get(val, entry)) != nullptr
    && v4->type == JSON_STRING )
  {
    return (char *)json_string_value(v4);
  }
  else
  {
    return nullptr;
  }
}
