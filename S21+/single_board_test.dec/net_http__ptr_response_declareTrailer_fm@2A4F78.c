// net/http.(*response).declareTrailer-fm
void __gostk net_http__ptr_response_declareTrailer_fm(string k)
{
  int v1; // r7
  int v2; // r10
  int v3; // r1
  net_http_response_0 ***v4; // r1
  net_http_response_0 *w; // [sp+4h] [bp-Ch] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(net_http_response_0 ****)(v2 + 16);
  if ( v4 )
  {
    if ( &k == (string *)*v4 )
    {
      *v4 = &w;
    }
  }

  net_http__ptr_response_declareTrailer(*(net_http_response_0 **)(v1 + 4), k);
}
