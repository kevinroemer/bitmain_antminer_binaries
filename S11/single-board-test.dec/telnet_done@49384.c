int __fastcall telnet_done(int *a1)
{
  int v2; // r3
  int v3; // r6
  int v4; // r3

  v2 = *(_DWORD *)(*a1 + 332);
  if ( v2 )
  {
    v3 = v2 + 7328;
    curl_slist_free_all(*(_DWORD *)(v2 + 7340));
    v4 = *a1;
    *(_DWORD *)(v3 + 12) = 0;
    Curl_cfree(*(void **)(v4 + 332));
    *(_DWORD *)(*a1 + 332) = 0;
  }

  return 0;
}
