int __fastcall setup_url(int a1, char *a2)
{
  const char *proxy; // r5
  char *v5; // r6

  proxy = (const char *)get_proxy(a2);
  if ( !detect_stratum(a1, proxy) )
  {
    opt_set_charp(proxy, a1 + 164);
    if ( strncmp(proxy, "http://", 7u) )
    {
      if ( strncmp(proxy, "https://", 8u) )
      {
        v5 = (char *)cgmalloc(256, "cgminer.c", "setup_url", 1020);
        strcpy(v5, "stratum+tcp://");
        strncat(v5, proxy, 242u);
        detect_stratum(a1, v5);
        free(v5);
      }
    }
  }

  return *(_DWORD *)(a1 + 164);
}
