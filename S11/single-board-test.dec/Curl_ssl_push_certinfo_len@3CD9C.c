int __fastcall Curl_ssl_push_certinfo_len(int a1, int a2, char *s, const void *a4, size_t n)
{
  size_t v9; // r7
  _BYTE *v10; // r0
  _BYTE *v11; // r4
  int v12; // r11
  _DWORD *appended; // r5
  int result; // r0

  v9 = strlen(s);
  v10 = Curl_cmalloc(v9 + n + 2);
  v11 = v10;
  if ( !v10 )
  {
    return 27;
  }

  v12 = a1 + 34560;
  curl_msnprintf(v10, v9 + n + 2, "%s:", s);
  memcpy(&v11[v9 + 1], a4, n);
  v11[v9 + 1 + n] = 0;
  appended = Curl_slist_append_nodup(*(_DWORD *)(*(_DWORD *)(v12 + 144) + 4 * a2), (int)v11);
  result = 0;
  if ( !appended )
  {
    Curl_cfree(v11);
    curl_slist_free_all(*(_DWORD *)(*(_DWORD *)(v12 + 144) + 4 * a2));
    result = 27;
  }

  *(_DWORD *)(*(_DWORD *)(v12 + 144) + 4 * a2) = appended;
  return result;
}
