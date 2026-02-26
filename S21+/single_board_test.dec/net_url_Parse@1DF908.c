// net/url.Parse
// local variable allocation has failed, the output may be wrong!
retval_1DF908 __gostk net_url_Parse(string rawURL)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  string v4; // kr00_8
  net_url_Error *p_net_url_Error; // r0
  uint8 *str; // r1
  void *data; // r2
  retval_1DFC24 sep_4; // [sp+10h] [bp-34h]
  string sep_4a; // [sp+10h] [bp-34h]
  string rawURLa; // [sp+14h] [bp-30h]
  string v11; // [sp+1Ch] [bp-28h] OVERLAPPED
  internal_abi_ITab *err_tab; // [sp+28h] [bp-1Ch]
  net_url_URL *url; // [sp+34h] [bp-10h]
  retval_1DF908 result; // [sp+50h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  *(retval_9261C *)(&v11 - 1) = internal_stringslite_Cut(rawURL, (string)(*(unsigned int *)asc_1DFB10 | 0x100000000LL));
  v4 = rawURLa;
  sep_4 = net_url_parse(rawURLa, 0);
  if ( sep_4._r1.tab )
  {
    err_tab = sep_4._r1.tab;
    p_net_url_Error = (net_url_Error *)runtime_newobject((internal_abi_Type *)&RTYPE_net_url_Error);
    p_net_url_Error->Op.len = 5;
    p_net_url_Error->Op.str = (uint8 *)"parse";
    p_net_url_Error->URL.len = v4.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      str = v4.str;
      *v1 = v4.str;
      data = sep_4._r1.data;
      v1[1] = (uint8 *)sep_4._r1.data;
    }
    else
    {
      str = v4.str;
      data = sep_4._r1.data;
    }
  }
  else
  {
    if ( !v11.len )
    {
      result._r0 = sep_4._r0;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
      return result;
    }

    url = sep_4._r0;
    sep_4a = (string)net_url__ptr_URL_setFragment(sep_4._r0, v11);
    if ( !sep_4a.str )
    {
      result._r0 = url;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
      return result;
    }

    err_tab = (internal_abi_ITab *)sep_4a.str;
    p_net_url_Error = (net_url_Error *)runtime_newobject((internal_abi_Type *)&RTYPE_net_url_Error);
    p_net_url_Error->Op.len = 5;
    p_net_url_Error->Op.str = (uint8 *)"parse";
    p_net_url_Error->URL.len = rawURL.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      str = rawURL.str;
      *v1 = rawURL.str;
      data = (void *)sep_4a.len;
      v1[1] = (uint8 *)sep_4a.len;
    }
    else
    {
      str = rawURL.str;
      data = (void *)sep_4a.len;
    }
  }

  p_net_url_Error->URL.str = str;
  p_net_url_Error->Err.tab = err_tab;
  p_net_url_Error->Err.data = data;
  result._r0 = nullptr;
  result._r1.tab = (internal_abi_ITab *)"`]-";
  result._r1.data = p_net_url_Error;
  return result;
}
