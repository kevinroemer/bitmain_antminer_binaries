// type:.eq.[5]net/http.http2Setting
bool __gostk type__eq__5_net_http_http2Setting(net_http_http2Setting (*p)[5], net_http_http2Setting (*q)[5])
{
  int i; // r2
  net_http_http2Setting *v3; // r3
  net_http_http2Setting *v4; // r4

  for ( i = 0; i < 5; ++i )
  {
    v3 = &(*p)[i];
    v4 = &(*q)[i];
    if ( v4->ID != v3->ID || v4->Val != v3->Val )
    {
      return 0;
    }
  }

  return 1;
}
