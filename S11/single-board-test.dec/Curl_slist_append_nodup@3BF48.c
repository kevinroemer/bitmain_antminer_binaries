_DWORD *__fastcall Curl_slist_append_nodup(int a1, int a2)
{
  _DWORD *result; // r0
  int i; // r2

  result = Curl_cmalloc(8u);
  if ( result )
  {
    *result = a2;
    result[1] = 0;
    if ( a1 )
    {
      for ( i = a1; *(_DWORD *)(i + 4); i = *(_DWORD *)(i + 4) )
      {
        ;
      }

      *(_DWORD *)(i + 4) = result;
      return (_DWORD *)a1;
    }
  }

  return result;
}
