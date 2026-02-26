int __cdecl json_object_equal(json_t *object1, json_t *object2)
{
  size_t v2; // r4
  void *v4; // r0
  void *v5; // r0
  void *v6; // r0
  void *v7; // r0
  json_t *value2; // [sp+Ch] [bp+Ch]
  json_t *value1; // [sp+10h] [bp+10h]
  const char *key; // [sp+14h] [bp+14h]

  v2 = json_object_size(object1);
  if ( v2 != json_object_size(object2) )
  {
    return 0;
  }

  v4 = json_object_iter(object1);
  for ( key = json_object_iter_key(v4); key; key = json_object_iter_key(v6) )
  {
    v7 = json_object_key_to_iter(key);
    value1 = json_object_iter_value(v7);
    if ( !value1 )
    {
      break;
    }

    value2 = json_object_get(object2, key);
    if ( !json_equal(value1, value2) )
    {
      return 0;
    }

    v5 = json_object_key_to_iter(key);
    v6 = json_object_iter_next(object1, v5);
  }

  return 1;
}
