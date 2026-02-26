_DWORD *__fastcall curl_slist_append(int a1, char *s)
{
  char *v3; // r4
  _DWORD *appended; // r5

  v3 = Curl_cstrdup(s);
  if ( !v3 )
  {
    return nullptr;
  }

  appended = Curl_slist_append_nodup(a1, (int)v3);
  if ( !appended )
  {
    Curl_cfree(v3);
  }

  return appended;
}
