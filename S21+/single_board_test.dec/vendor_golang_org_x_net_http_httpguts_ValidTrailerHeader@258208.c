// vendor/golang.org/x/net/http/httpguts.ValidTrailerHeader
bool __gostk vendor_golang_org_x_net_http_httpguts_ValidTrailerHeader(string name)
{
  int v1; // r10
  int v2; // r1
  __int32 len; // r0
  uint8 *str; // r1
  int len_low; // r2
  string ky; // [sp+Ch] [bp-14h]

  v2 = *(_DWORD *)(v1 + 8);
  ky = net_textproto_CanonicalMIMEHeaderKey(name);
  len = ky.len;
  str = ky.str;
  if ( ky.len >= 3 )
  {
    runtime_memequal();
    str = ky.str;
    len_low = LOBYTE(ky.len);
    len = ky.len;
  }
  else
  {
    len_low = 0;
  }

  return !len_low
      && !*(_BYTE *)runtime_mapaccess1_faststr(
                      (internal_abi_MapType *)&RTYPE_map_string_bool,
                      (runtime_hmap *)vendor_golang_org_x_net_http_httpguts_badTrailer,
                      (string)__PAIR64__(len, (unsigned int)str));
}
