// net/http.(*Server).onceSetNextProtoDefaults_Serve
void __gostk net_http__ptr_Server_onceSetNextProtoDefaults_Serve(net_http_Server_0 *srv)
{
  int v1; // r10
  int v2; // r1
  net_http_Server_0 *v3; // r0
  crypto_tls_Config_0 *TLSConfig; // r1
  string *array; // r2
  signed __int32 len; // r1
  signed __int32 i; // r3
  int v8; // r1
  uint8 *str; // [sp+8h] [bp-18h]
  char v10; // [sp+10h] [bp-10h]
  int v11; // [sp+14h] [bp-Ch]
  signed __int32 v12; // [sp+18h] [bp-8h]
  string *v13; // [sp+1Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = srv;
  TLSConfig = srv->TLSConfig;
  if ( !TLSConfig )
  {
    goto LABEL_xBE8;
  }

  array = TLSConfig->NextProtos.array;
  v13 = array;
  len = TLSConfig->NextProtos.len;
  v12 = len;
  for ( i = 0; i < len; ++i )
  {
    if ( array[i].len == 2 )
    {
      v11 = i;
      str = array[i].str;
      runtime_memequal();
      if ( v10 )
      {
        v3 = srv;
        v8 = v11;
        goto LABEL_xC60;
      }

      v3 = srv;
      len = v12;
      array = v13;
      i = v11;
    }
  }

  v8 = -1;

LABEL_xC60:
  if ( v8 >= 0 )
  {
LABEL_xBE8:
    net_http__ptr_Server_onceSetNextProtoDefaults(v3);
  }
}
