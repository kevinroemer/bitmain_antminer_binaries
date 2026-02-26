void __fastcall curl_slist_free_all(int a1)
{
  int v1; // r4
  int v2; // r6
  void *v3; // r0

  if ( a1 )
  {
    v1 = a1;
    do
    {
      v2 = *(_DWORD *)(v1 + 4);
      Curl_cfree(*(void **)v1);
      *(_DWORD *)v1 = 0;
      v3 = (void *)v1;
      v1 = v2;
      Curl_cfree(v3);
    }
    while ( v2 );
  }
}
