// net/http.(*Server).onceSetNextProtoDefaults_Serve-fm
void __gostk net_http__ptr_Server_onceSetNextProtoDefaults_Serve_fm()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  net_http_Server_0 ***v3; // r1
  net_http_Server_0 *srv; // [sp+4h] [bp-4h] BYREF
  char v5; // [sp+Ch] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(net_http_Server_0 ****)(v1 + 16);
  if ( v3 )
  {
    if ( &v5 == (char *)*v3 )
    {
      *v3 = &srv;
    }
  }

  net_http__ptr_Server_onceSetNextProtoDefaults_Serve(*(net_http_Server_0 **)(v0 + 4));
}
