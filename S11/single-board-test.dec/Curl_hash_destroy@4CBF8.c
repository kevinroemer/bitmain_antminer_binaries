void __fastcall Curl_hash_destroy(int a1)
{
  int v2; // r4
  int v3; // r3

  if ( *(int *)(a1 + 16) > 0 )
  {
    v2 = 0;
    do
    {
      Curl_llist_destroy(*(_DWORD ***)(*(_DWORD *)a1 + 4 * v2), a1);
      v3 = *(_DWORD *)(a1 + 16);
      *(_DWORD *)(*(_DWORD *)a1 + 4 * v2++) = 0;
    }
    while ( v3 > v2 );
  }

  Curl_cfree(*(void **)a1);
  *(_DWORD *)a1 = 0;
  *(_DWORD *)(a1 + 20) = 0;
  *(_DWORD *)(a1 + 16) = 0;
}
