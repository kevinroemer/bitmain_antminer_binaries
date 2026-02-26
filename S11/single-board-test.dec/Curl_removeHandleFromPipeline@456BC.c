int __fastcall Curl_removeHandleFromPipeline(int a1, _DWORD **a2)
{
  _DWORD *v2; // r3

  if ( !a2 )
  {
    return 0;
  }

  v2 = *a2;
  if ( !*a2 )
  {
    return (int)v2;
  }

  while ( *v2 != a1 )
  {
    v2 = (_DWORD *)v2[2];
    if ( !v2 )
    {
      return (int)v2;
    }
  }

  Curl_llist_remove(a2, v2);
  return 1;
}
