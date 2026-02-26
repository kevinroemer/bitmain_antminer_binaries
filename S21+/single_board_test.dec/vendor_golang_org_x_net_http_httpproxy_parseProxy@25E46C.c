// vendor/golang.org/x/net/http/httpproxy.parseProxy
retval_25E46C __gostk vendor_golang_org_x_net_http_httpproxy_parseProxy(string proxy)
{
  int v1; // r10
  int v2; // r1
  net_url_URL *array; // r1
  bool v4; // zf
  _ptr_internal_abi_Type Type; // r0
  string rawURL; // [sp+4h] [bp-38h]
  string rawURL_4; // [sp+8h] [bp-34h]
  _slice_interface__0 a; // [sp+Ch] [bp-30h]
  _slice_interface__0 aa; // [sp+Ch] [bp-30h]
  void *ab; // [sp+Ch] [bp-30h]
  _slice_interface__0 ac; // [sp+Ch] [bp-30h]
  string v12; // [sp+18h] [bp-24h]
  internal_abi_ITab *err_tab; // [sp+20h] [bp-1Ch]
  net_url_URL *proxyURL; // [sp+24h] [bp-18h]
  int cap; // [sp+28h] [bp-14h]
  _DWORD v16[4]; // [sp+2Ch] [bp-10h] BYREF
  retval_25E46C result; // [sp+48h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  if ( proxy.len )
  {
    a = (_slice_interface__0)net_url_Parse(proxy);
    err_tab = (internal_abi_ITab *)a.len;
    array = (net_url_URL *)a.array;
    proxyURL = (net_url_URL *)a.array;
    cap = a.cap;
    if ( !a.len && a.array->data && a.array[3]._type )
    {
      v4 = 1;
    }
    else
    {
      rawURL_4.str = (uint8 *)"http://";
      rawURL_4.len = 7;
      v12 = runtime_concatstring2(nullptr, rawURL_4, proxy);
      aa = (_slice_interface__0)net_url_Parse(v12);
      if ( !aa.len )
      {
        result._r0 = (net_url_URL *)aa.array;
        result._r1 = 0;
        return result;
      }

      v4 = err_tab == nullptr;
      array = proxyURL;
    }

    if ( v4 )
    {
      result._r0 = array;
      result._r1 = 0;
    }
    else
    {
      ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECC0)(0, v16);
      ab = runtime_convTstring(proxy);
      v16[0] = &RTYPE_string;
      v16[1] = ab;
      if ( err_tab )
      {
        Type = err_tab->Type;
      }
      else
      {
        Type = nullptr;
      }

      v16[2] = Type;
      v16[3] = cap;
      rawURL.str = (uint8 *)"invalid proxy address %q: %v";
      rawURL.len = 28;
      ac.array = (interface__0 *)v16;
      *(_QWORD *)&ac.len = 8589934594LL;
      result._r0 = nullptr;
      result._r1 = fmt_Errorf(rawURL, ac);
    }
  }
  else
  {
    result._r0 = nullptr;
    result._r1 = 0;
  }

  return result;
}
