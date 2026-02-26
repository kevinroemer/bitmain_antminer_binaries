int __cdecl json_object_update_missing(json_t *object, json_t *other)
{
  void *v3; // r0
  void *v4; // r0
  void *v5; // r0
  void *v6; // r0
  json_t *value; // [sp+8h] [bp+8h]
  const char *key; // [sp+Ch] [bp+Ch]

  if ( !object || object->type || !other || other->type )
  {
    return -1;
  }

  v3 = json_object_iter(other);
  for ( key = json_object_iter_key(v3); key; key = json_object_iter_key(v5) )
  {
    v6 = json_object_key_to_iter(key);
    value = json_object_iter_value(v6);
    if ( !value )
    {
      break;
    }

    if ( !json_object_get(object, key) )
    {
      json_object_set_nocheck_0(object, key, value);
    }

    v4 = json_object_key_to_iter(key);
    v5 = json_object_iter_next(other, v4);
  }

  return 0;
}
