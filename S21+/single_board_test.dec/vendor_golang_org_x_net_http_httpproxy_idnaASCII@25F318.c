// vendor/golang.org/x/net/http/httpproxy.idnaASCII
retval_25F318 __gostk vendor_golang_org_x_net_http_httpproxy_idnaASCII(string v)
{
  int v1; // r10
  int v2; // r1
  __int32 i; // r2
  retval_25F318 result; // [sp+30h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  for ( i = 0; v.len > i; ++i )
  {
    if ( v.str[i] >= 128u )
    {
      return vendor_golang_org_x_net_idna__ptr_Profile_process(vendor_golang_org_x_net_idna_Lookup, v, 1);
    }
  }

  result._r0 = v;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
