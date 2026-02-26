int __fastcall json_string_set_nocheck(json_t *json, const char *value)
{
  char *v3; // r5

  if ( !json )
  {
    return -1;
  }

  if ( json->type != JSON_STRING )
  {
    return -1;
  }

  if ( !value )
  {
    return -1;
  }

  v3 = jsonp_strdup(value);
  if ( !v3 )
  {
    return -1;
  }

  jsonp_free((void **)&json[1]);
  json[1].type = (json_type)v3;
  return 0;
}
