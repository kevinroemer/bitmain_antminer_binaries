int __fastcall Curl_conncache_find_bundle(int a1, int a2)
{
  const char *v3; // r1
  const char *v4; // r0
  char *v5; // r5
  size_t v6; // r0
  int v7; // r4

  if ( !a2 )
  {
    return 0;
  }

  v3 = *(_BYTE *)(a1 + 495) ? *(const char **)(a1 + 168) : *(const char **)(a1 + 152);
  v4 = (const char *)curl_maprintf("%s:%d", v3, *(unsigned __int16 *)(a1 + 1120));
  v5 = (char *)v4;
  if ( !v4 )
  {
    return 0;
  }

  v6 = strlen(v4);
  v7 = Curl_hash_pick(a2, v5, v6);
  Curl_cfree(v5);
  return v7;
}
