_DWORD *json_object()
{
  _DWORD *result; // r0
  _DWORD *v1; // r4

  result = jsonp_malloc((void *)40);
  v1 = result;
  if ( result )
  {
    if ( !hashtable_seed )
    {
      json_object_seed(0);
    }

    *v1 = 0;
    v1[1] = 1;
    if ( hashtable_init(v1 + 2) )
    {
      jsonp_free(v1);
      return nullptr;
    }
    else
    {
      v1[9] = 0;
      return v1;
    }
  }

  return result;
}
