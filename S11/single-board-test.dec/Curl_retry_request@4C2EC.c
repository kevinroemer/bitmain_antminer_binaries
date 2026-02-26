int __fastcall Curl_retry_request(int a1, char **a2)
{
  int v2; // r4
  char *v5; // r0
  int v6; // r2

  v2 = *(_DWORD *)a1;
  *a2 = nullptr;
  if ( *(_BYTE *)(v2 + 777) && (*(_DWORD *)(*(_DWORD *)(a1 + 536) + 60) & 0x40003) == 0
    || *(_QWORD *)(v2 + 112) + *(int *)(v2 + 128)
    || !*(_BYTE *)(a1 + 494)
    || *(_BYTE *)(v2 + 775)
    || *(_DWORD *)(v2 + 1036) == 11 )
  {
    return 0;
  }

  Curl_infof(*(_DWORD *)a1, "Connection died, retrying a fresh connect\n");
  v5 = Curl_cstrdup(*(const char **)(*(_DWORD *)a1 + 1104));
  *a2 = v5;
  if ( !v5 )
  {
    return 27;
  }

  v6 = *(_DWORD *)(a1 + 536);
  *(_BYTE *)(a1 + 493) = 1;
  *(_BYTE *)(a1 + 505) = 1;
  if ( !(*(_DWORD *)(v6 + 60) << 30) || !*(_QWORD *)(*(_DWORD *)(v2 + 332) + 40) )
  {
    return 0;
  }

  return Curl_readrewind(a1);
}
