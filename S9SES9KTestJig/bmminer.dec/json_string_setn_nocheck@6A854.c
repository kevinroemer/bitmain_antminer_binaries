int __cdecl json_string_setn_nocheck(json_t *json, const char *value, size_t len)
{
  char *dup; // [sp+14h] [bp+14h]

  if ( !json || json->type != JSON_STRING || !value )
  {
    return -1;
  }

  dup = jsonp_strndup(value, len);
  if ( !dup )
  {
    return -1;
  }

  jsonp_free((void *)json[1].type);
  json[1].type = (json_type)dup;
  json[1].refcount = len;
  return 0;
}
