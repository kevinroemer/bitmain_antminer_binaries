void *__fastcall json_array_grow(_DWORD *a1, int a2, int a3)
{
  unsigned int v3; // r3
  void *result; // r0
  int v6; // r4
  void *v7; // r7

  v3 = a1[2];
  if ( a1[3] + a2 <= v3 )
  {
    return (void *)a1[4];
  }

  v6 = a2 + v3;
  v7 = (void *)a1[4];
  if ( a2 + v3 < 2 * v3 )
  {
    v6 = 2 * v3;
  }

  result = jsonp_malloc((void *)(4 * v6));
  if ( result )
  {
    a1[2] = v6;
    a1[4] = result;
    if ( a3 )
    {
      memcpy(result, v7, 4 * a1[3]);
      jsonp_free(v7);
      return (void *)a1[4];
    }
    else
    {
      return v7;
    }
  }

  return result;
}
