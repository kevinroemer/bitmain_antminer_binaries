int __cdecl json_equal(json_t *json1, json_t *json2)
{
  int v2; // r3

  if ( !json1 || !json2 )
  {
    return 0;
  }

  if ( json1->type != json2->type )
  {
    return 0;
  }

  if ( json1 == json2 )
  {
    return 1;
  }

  switch ( json1->type )
  {
    case JSON_OBJECT:
      v2 = json_object_equal(json1, json2);
      break;

    case JSON_ARRAY:
      v2 = json_array_equal(json1, json2);
      break;

    case JSON_STRING:
      v2 = json_string_equal(json1, json2);
      break;

    case JSON_INTEGER:
      v2 = json_integer_equal(json1, json2);
      break;

    case JSON_REAL:
      v2 = json_real_equal(json1, json2);
      break;

    default:
      v2 = 0;
      break;
  }

  return v2;
}
