// net/http.isNotToken
bool __gostk net_http_isNotToken(int32 r)
{
  bool v1; // r0

  v1 = r < 128 && vendor_golang_org_x_net_http_httpguts_isTokenTable[(unsigned __int8)r];
  return !v1;
}
