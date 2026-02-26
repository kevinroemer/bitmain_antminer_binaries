// net/http.(*redirectHandler).ServeHTTP
void __gostk net_http__ptr_redirectHandler_ServeHTTP(
        net_http_redirectHandler *rh,
        net_http_ResponseWriter_0 w,
        net_http_Request_0 *r)
{
  int v3; // r10
  int v4; // r1

  v4 = *(_DWORD *)(v3 + 8);
  net_http_Redirect(w, r, rh->url, rh->code);
}
