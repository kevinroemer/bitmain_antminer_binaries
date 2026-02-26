_DWORD *json_array()
{
  _DWORD *result; // r0
  _DWORD *v1; // r4
  void *v2; // r5

  result = jsonp_malloc((void *)24);
  v1 = result;
  if ( result )
  {
    *result = 1;
    result[1] = 1;
    result[3] = 0;
    result[2] = 8;
    v2 = jsonp_malloc((void *)32);
    v1[4] = v2;
    if ( v2 )
    {
      v1[5] = 0;
      return v1;
    }
    else
    {
      jsonp_free(v1);
      return nullptr;
    }
  }

  return result;
}
