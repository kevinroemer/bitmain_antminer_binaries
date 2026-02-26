char *__fastcall load_config(const char *arg, void *unused)
{
  bool v3; // nf
  char *v4; // r4
  json_t *v6; // r0
  size_t v7; // r7
  unsigned int v8; // r7
  json_error_t error; // [sp+Ch] [bp-100h] BYREF

  if ( !cnfbuf )
  {
    cnfbuf = _strdup(arg);
  }

  v3 = include_count - 9 < 0;
  ++include_count;
  if ( !(v3 ^ __OFSUB__(include_count, 10) | (include_count == 10)) )
  {
    return "Too many levels of JSON includes (limit 10) or a loop";
  }

  v6 = json_load_file(arg, 0, &error);
  if ( v6 && v6->type == JSON_OBJECT )
  {
    config_loaded = 1;
    return parse_config(v6, 1);
  }
  else
  {
    v7 = strlen(arg);
    v8 = v7 + strlen(error.text) + 35;
    v4 = (char *)cgmalloc(v8, "cgminer.c", "load_config", 2041);
    snprintf(v4, v8, "JSON decode of file '%s' failed\n %s", arg, error.text);
  }

  return v4;
}
