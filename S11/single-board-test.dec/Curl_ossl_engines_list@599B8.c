int Curl_ossl_engines_list()
{
  int result; // r0
  int next; // r4
  int v2; // r6
  char *id; // r0
  _DWORD *v4; // r5

  result = ENGINE_get_first();
  next = result;
  if ( result )
  {
    v2 = 0;
    do
    {
      id = (char *)ENGINE_get_id(next);
      v4 = curl_slist_append(v2, id);
      if ( !v4 )
      {
        curl_slist_free_all(v2);
        return 0;
      }

      v2 = (int)v4;
      next = ENGINE_get_next(next);
    }
    while ( next );

    return (int)v4;
  }

  return result;
}
