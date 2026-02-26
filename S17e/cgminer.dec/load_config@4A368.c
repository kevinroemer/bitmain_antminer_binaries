char *__cdecl load_config(const char *arg, void *unused)
{
  size_t v3; // r4
  json_error_t err; // [sp+10h] [bp-114h] BYREF
  char *json_error; // [sp+10Ch] [bp-18h]
  size_t siz; // [sp+110h] [bp-14h]
  json_t *config; // [sp+114h] [bp-10h]

  if ( !cnfbuf )
  {
    cnfbuf = strdup(arg);
  }

  if ( ++include_count > 10 )
  {
    return "Too many levels of JSON includes (limit 10) or a loop";
  }

  config = json_load_file(arg, 0, &err);
  if ( config && config->type == JSON_OBJECT )
  {
    config_loaded = 1;
    return parse_config(config, 1);
  }
  else
  {
    v3 = strlen(arg);
    siz = v3 + strlen(err.text) + 35;
    json_error = (char *)cgmalloc(siz, "cgminer.c", "load_config", 2095);
    snprintf(json_error, siz, "JSON decode of file '%s' failed\n %s", arg, err.text);
    return json_error;
  }
}
