int __fastcall Curl_ossl_close_all(int a1)
{
  int v1; // r4
  int result; // r0

  v1 = a1 + 34304;
  result = *(_DWORD *)(a1 + 34376);
  if ( result )
  {
    ENGINE_finish();
    result = ENGINE_free(*(_DWORD *)(v1 + 72));
    *(_DWORD *)(v1 + 72) = 0;
  }

  return result;
}
