void __cdecl json_init(json_t *json, json_type type)
{
  json->type = type;
  json->refcount = 1;
}
