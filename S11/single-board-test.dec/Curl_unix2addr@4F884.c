_DWORD *__fastcall Curl_unix2addr(const char *a1)
{
  _DWORD *v2; // r4
  _WORD *v3; // r5
  size_t v4; // r0
  void *v6; // r0

  v2 = Curl_ccalloc(1u, 32u);
  if ( v2 )
  {
    v3 = Curl_ccalloc(1u, 110u);
    v2[6] = v3;
    if ( v3 )
    {
      v4 = strlen(a1);
      if ( v4 > 107 )
      {
        Curl_cfree(v3);
        Curl_cfree(v2);
        return nullptr;
      }
      else
      {
        v2[1] = 1;
        v2[2] = 1;
        v2[4] = 110;
        *v3 = 1;
        memcpy(v3 + 1, a1, v4 + 1);
      }
    }
    else
    {
      v6 = v2;
      v2 = nullptr;
      Curl_cfree(v6);
    }
  }

  return v2;
}
