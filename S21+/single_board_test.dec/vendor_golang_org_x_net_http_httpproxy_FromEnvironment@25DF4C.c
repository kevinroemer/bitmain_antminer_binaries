// vendor/golang.org/x/net/http/httpproxy.FromEnvironment
vendor_golang_org_x_net_http_httpproxy_Config *__gostk vendor_golang_org_x_net_http_httpproxy_FromEnvironment()
{
  uint8 **v0; // r8
  int v1; // r10
  int v2; // r1
  int i; // r1
  __int32 len; // r0
  uint8 *str; // r2
  int j; // r1
  uint8 *v7; // r1
  __int32 v8; // r4
  int k; // r0
  __int32 v10; // r0
  uint8 *v11; // r1
  vendor_golang_org_x_net_http_httpproxy_Config *p_vendor_golang_org_x_net_http_httpproxy_Config; // r0
  uint8 *v13; // r1
  uint8 *v14; // r2
  uint8 *v15; // r3
  string key; // [sp+4h] [bp-5Ch]
  string v17; // [sp+Ch] [bp-54h]
  string v18; // [sp+Ch] [bp-54h]
  string v19; // [sp+Ch] [bp-54h]
  __int32 v20; // [sp+14h] [bp-4Ch]
  __int32 v21; // [sp+1Ch] [bp-44h]
  int v22; // [sp+20h] [bp-40h]
  int v23; // [sp+20h] [bp-40h]
  int v24; // [sp+20h] [bp-40h]
  __int32 v25; // [sp+20h] [bp-40h]
  uint8 *v26; // [sp+24h] [bp-3Ch]
  uint8 *v27; // [sp+28h] [bp-38h]
  uint8 *v28; // [sp+2Ch] [bp-34h]
  _DWORD v29[4]; // [sp+30h] [bp-30h]
  _DWORD v30[4]; // [sp+40h] [bp-20h] BYREF
  _DWORD v31[4]; // [sp+50h] [bp-10h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECC0)(0, v31);
  v31[1] = 10;
  v31[0] = "HTTP_PROXY";
  v31[3] = 10;
  v31[2] = "http_proxy";
  for ( i = 0; i < 2; i = v22 + 1 )
  {
    v22 = i;
    v17 = os_Getenv(*(string *)&v31[2 * i]);
    len = v17.len;
    if ( v17.len )
    {
      str = v17.str;
      goto LABEL_xDFDC;
    }
  }

  str = nullptr;
  len = 0;

LABEL_xDFDC:
  v21 = len;
  v28 = str;
  ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECC0)(0, v30);
  v30[1] = 11;
  v30[0] = "HTTPS_PROXY";
  v30[3] = 11;
  v30[2] = "https_proxy";
  for ( j = 0; j < 2; j = v23 + 1 )
  {
    v23 = j;
    v18 = os_Getenv(*(string *)&v30[2 * j]);
    if ( v18.len )
    {
      v7 = v18.str;
      v8 = v18.len;
      goto LABEL_xE084;
    }
  }

  v7 = nullptr;
  v8 = 0;

LABEL_xE084:
  v27 = v7;
  ((void (*)(void))loc_8ECC0)();
  v29[1] = 8;
  v29[0] = "NO_PROXY";
  v29[3] = 8;
  v29[2] = "no_proxy";
  for ( k = 0; k < 2; k = v24 + 1 )
  {
    v24 = k;
    v19 = os_Getenv(*(string *)&v29[2 * k]);
    v10 = v19.len;
    if ( v19.len )
    {
      v11 = v19.str;
      goto LABEL_xE118;
    }
  }

  v11 = nullptr;
  v10 = 0;

LABEL_xE118:
  v20 = v10;
  v26 = v11;
  key.str = (uint8 *)"REQUEST_METHOD";
  key.len = 14;
  v25 = os_Getenv(key).len;
  p_vendor_golang_org_x_net_http_httpproxy_Config = (vendor_golang_org_x_net_http_httpproxy_Config *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_http_httpproxy_Config);
  p_vendor_golang_org_x_net_http_httpproxy_Config->HTTPProxy.len = v21;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier3();
    v13 = v28;
    *v0 = v28;
    v14 = v27;
    v0[1] = v27;
    v15 = v26;
    v0[2] = v26;
  }
  else
  {
    v13 = v28;
    v14 = v27;
    v15 = v26;
  }

  p_vendor_golang_org_x_net_http_httpproxy_Config->HTTPProxy.str = v13;
  p_vendor_golang_org_x_net_http_httpproxy_Config->HTTPSProxy.len = v8;
  p_vendor_golang_org_x_net_http_httpproxy_Config->HTTPSProxy.str = v14;
  p_vendor_golang_org_x_net_http_httpproxy_Config->NoProxy.len = v20;
  p_vendor_golang_org_x_net_http_httpproxy_Config->NoProxy.str = v15;
  p_vendor_golang_org_x_net_http_httpproxy_Config->CGI = v25 != 0;
  return p_vendor_golang_org_x_net_http_httpproxy_Config;
}
