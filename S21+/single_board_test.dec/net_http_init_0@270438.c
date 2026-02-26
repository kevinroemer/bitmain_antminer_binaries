// net/http.init.0
void __gostk net_http_init_0()
{
  int v0; // r10
  int v1; // r1
  string v2; // kr00_8
  string key; // [sp+4h] [bp-1Ch]
  string substr; // [sp+Ch] [bp-14h]
  string substra; // [sp+Ch] [bp-14h]

  v1 = *(_DWORD *)(v0 + 8);
  key.str = (uint8 *)"GODEBUG";
  key.len = 7;
  v2 = os_Getenv(key);
  substr.str = (uint8 *)"http2debug=1";
  substr.len = 12;
  if ( internal_stringslite_Index(v2, substr) >= 0 )
  {
    net_http_http2VerboseLogs = 1;
  }

  substra.str = (uint8 *)"http2debug=2";
  substra.len = 12;
  if ( internal_stringslite_Index(v2, substra) >= 0 )
  {
    net_http_http2VerboseLogs = 1;
    net_http_http2logFrameWrites = 1;
    net_http_http2logFrameReads = 1;
  }
}
