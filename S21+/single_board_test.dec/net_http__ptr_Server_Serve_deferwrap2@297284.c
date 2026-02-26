// net/http.(*Server).Serve.deferwrap2
void __gostk net_http__ptr_Server_Serve_deferwrap2()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  net_http_Server_0 ***v3; // r1
  net_http_Server_0 *s; // [sp+4h] [bp-10h] BYREF
  bool v5; // [sp+10h] [bp-4h]
  char v6; // [sp+18h] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(net_http_Server_0 ****)(v1 + 16);
  if ( v3 )
  {
    if ( &v6 == (char *)*v3 )
    {
      *v3 = &s;
    }
  }

  v5 = net_http__ptr_Server_trackListener(*(net_http_Server_0 **)(v0 + 4), *(net_Listener_0 **)(v0 + 8), 0);
}
