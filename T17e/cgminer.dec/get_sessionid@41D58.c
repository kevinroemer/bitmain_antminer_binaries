char *__cdecl get_sessionid(json_t *val)
{
  bool v1; // r3
  const char *notify; // [sp+8h] [bp-1Ch]
  json_t *arr; // [sp+Ch] [bp-18h]
  signed int arrsize; // [sp+10h] [bp-14h]
  const json_t *arr_val; // [sp+14h] [bp-10h]
  signed int i; // [sp+18h] [bp-Ch]
  char *ret; // [sp+1Ch] [bp-8h]

  ret = nullptr;
  arr_val = json_array_get(val, 0);
  if ( arr_val && arr_val->type == JSON_ARRAY )
  {
    arrsize = json_array_size(arr_val);
    for ( i = 0; i < arrsize; ++i )
    {
      arr = json_array_get(arr_val, i);
      v1 = !arr || arr->type != JSON_ARRAY;
      if ( arr == nullptr || v1 )
      {
        break;
      }

      notify = _json_array_string(arr, 0);
      if ( notify && !strncasecmp(notify, "mining.notify", 13u) )
      {
        return json_array_string(arr, 1u);
      }
    }
  }

  return ret;
}
