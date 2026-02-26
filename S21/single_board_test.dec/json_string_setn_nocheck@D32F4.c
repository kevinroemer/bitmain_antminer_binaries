int __fastcall json_string_setn_nocheck(json_t *json, const char *value, size_t len)
{
  char *v5; // r6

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

  v5 = jsonp_strndup(value, len);
  if ( !v5 )
  {
    return -1;
  }

  jsonp_free((void *)json[1].type);
  json[1].type = (json_type)v5;
  json[1].refcount = len;
  return 0;
}
