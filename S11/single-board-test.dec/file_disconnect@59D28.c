int __fastcall file_disconnect(int a1)
{
  int v1; // r4
  int v2; // r0

  v1 = *(_DWORD *)(*(_DWORD *)a1 + 332);
  if ( v1 )
  {
    Curl_cfree(*(void **)(v1 + 4));
    v2 = *(_DWORD *)(v1 + 8);
    *(_DWORD *)(v1 + 4) = 0;
    *(_DWORD *)v1 = 0;
    if ( v2 != -1 )
    {
      close(v2);
    }

    *(_DWORD *)(v1 + 8) = -1;
  }

  return 0;
}
