// net/http.(*Server).Serve.gowrap3
void __gostk net_http__ptr_Server_Serve_gowrap3()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  net_http_conn_0 ***v3; // r1
  net_http_conn_0 *c; // [sp+4h] [bp-Ch] BYREF
  char v5; // [sp+14h] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(net_http_conn_0 ****)(v1 + 16);
  if ( v3 )
  {
    if ( &v5 == (char *)*v3 )
    {
      *v3 = &c;
    }
  }

  net_http__ptr_conn_serve(*(net_http_conn_0 **)(v0 + 4), *(context_Context_0 *)(v0 + 8));
}
