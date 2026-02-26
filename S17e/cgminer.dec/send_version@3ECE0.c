bool __cdecl send_version(pool *pool, json_t *val)
{
  json_t *v3; // r0
  ssize_t v4; // r0
  char s[8192]; // [sp+8h] [bp-200Ch] BYREF
  int id; // [sp+2008h] [bp-Ch]

  if ( !json_object_get(val, "id") )
  {
    return 0;
  }

  v3 = json_object_get(val, "id");
  id = json_integer_value(v3);
  sprintf(s, "{\"id\": %d, \"result\": \"cgminer/2.0.0\", \"error\": null}", id);
  v4 = strlen(s);
  return stratum_send(pool, s, v4);
}
