json_t *__cdecl json_copy(json_t *json)
{
  json_t *v1; // r3

  if ( !json )
  {
    return nullptr;
  }

  switch ( json->type )
  {
    case JSON_OBJECT:
      v1 = json_object_copy(json);
      break;

    case JSON_ARRAY:
      v1 = json_array_copy(json);
      break;

    case JSON_STRING:
      v1 = json_string_copy(json);
      break;

    case JSON_INTEGER:
      v1 = json_integer_copy(json);
      break;

    case JSON_REAL:
      v1 = json_real_copy(json);
      break;

    case JSON_TRUE:
    case JSON_FALSE:
    case JSON_NULL:
      v1 = json;
      break;

    default:
      v1 = nullptr;
      break;
  }

  return v1;
}
