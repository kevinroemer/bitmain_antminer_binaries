_DWORD *curl_share_init()
{
  _DWORD *v0; // r0
  _DWORD *v1; // r4
  void *v3; // r0

  v0 = Curl_ccalloc(1u, 60u);
  v1 = v0;
  if ( v0 )
  {
    *v0 |= 2u;
    if ( Curl_mk_dnscache((int)(v0 + 5)) )
    {
      v3 = v1;
      v1 = nullptr;
      Curl_cfree(v3);
    }
  }

  return v1;
}
