// net/url.ParseRequestURI
retval_1DFB24 __gostk net_url_ParseRequestURI(string rawURL)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  net_url_Error *p_net_url_Error; // r0
  uint8 *str; // r1
  void *data; // r2
  retval_1DFC24 v7; // [sp+10h] [bp-14h]
  retval_1DFB24 result; // [sp+30h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v7 = net_url_parse(rawURL, 1);
  if ( v7._r1.tab )
  {
    p_net_url_Error = (net_url_Error *)runtime_newobject((internal_abi_Type *)&RTYPE_net_url_Error);
    p_net_url_Error->Op.len = 5;
    p_net_url_Error->Op.str = (uint8 *)"parse";
    p_net_url_Error->URL.len = rawURL.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      str = rawURL.str;
      *v1 = rawURL.str;
      data = v7._r1.data;
      v1[1] = (uint8 *)v7._r1.data;
    }
    else
    {
      str = rawURL.str;
      data = v7._r1.data;
    }

    p_net_url_Error->URL.str = str;
    p_net_url_Error->Err.tab = v7._r1.tab;
    p_net_url_Error->Err.data = data;
    result._r0 = nullptr;
    result._r1.tab = (internal_abi_ITab *)"`]-";
    result._r1.data = p_net_url_Error;
  }
  else
  {
    result._r0 = v7._r0;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
