json_t *__fastcall json_string_nocheck(const char *value)
{
  json_string_t *v2; // r0
  json_string_t *v3; // r4
  char *v4; // r0
  json_string_t *v5; // r3
  json_t *result; // r0
  json_string_t *string; // [sp+4h] [bp-8h] BYREF

  if ( !value )
  {
    return nullptr;
  }

  v2 = (json_string_t *)jsonp_malloc(12u);
  v3 = v2;
  string = v2;
  if ( !v2 )
  {
    return nullptr;
  }

  v2->json.type = JSON_STRING;
  v2->json.refcount = 1;
  v4 = jsonp_strdup(value);
  v5 = string;
  v3->value = v4;
  result = &v5->json;
  if ( !v5->value )
  {
    jsonp_free((void **)&string);
    return nullptr;
  }

  return result;
}
