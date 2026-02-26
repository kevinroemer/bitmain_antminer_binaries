_DWORD *__fastcall Curl_MD5_init(int a1)
{
  _DWORD *v2; // r4
  void *v3; // r0
  void *v5; // r0

  v2 = Curl_cmalloc(8u);
  if ( v2 )
  {
    v3 = Curl_cmalloc(*(_DWORD *)(a1 + 12));
    v2[1] = v3;
    if ( v3 )
    {
      *v2 = a1;
      (*(void (**)(void))a1)();
    }
    else
    {
      v5 = v2;
      v2 = nullptr;
      Curl_cfree(v5);
    }
  }

  return v2;
}
