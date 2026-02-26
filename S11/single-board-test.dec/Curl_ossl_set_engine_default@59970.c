int __fastcall Curl_ossl_set_engine_default(int a1)
{
  int v1; // r5
  int result; // r0
  bool v4; // cc
  const char *id; // r0

  v1 = a1 + 34304;
  result = *(_DWORD *)(a1 + 34376);
  if ( result )
  {
    v4 = ENGINE_set_default(result, 65535) <= 0;
    id = (const char *)ENGINE_get_id(*(_DWORD *)(v1 + 72));
    if ( v4 )
    {
      Curl_failf(a1, "set default crypto engine '%s' failed", id);
      return 54;
    }
    else
    {
      Curl_infof(a1, "set default crypto engine '%s'\n", id);
      return 0;
    }
  }

  return result;
}
