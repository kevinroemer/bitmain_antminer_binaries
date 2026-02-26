// net/http.shouldClose
bool __gostk net_http_shouldClose(int major, int minor, net_http_Header_0 header, bool removeCloseHeader)
{
  int v4; // r10
  int v5; // r1
  string *v6; // r1
  string *v7; // r0
  int v8; // r2
  int v10; // r2
  bool v11; // nf
  bool v12; // vf
  bool v13; // cc
  bool v14; // nf
  bool v15; // vf
  string v; // [sp+4h] [bp-20h]
  string ky; // [sp+Ch] [bp-18h]
  string kya; // [sp+Ch] [bp-18h]
  string kyb; // [sp+Ch] [bp-18h]
  string kyc; // [sp+Ch] [bp-18h]
  string **v21; // [sp+14h] [bp-10h]
  string *v22; // [sp+18h] [bp-Ch]
  int v23; // [sp+1Ch] [bp-8h]
  int v24; // [sp+1Ch] [bp-8h]
  string *conv_array; // [sp+20h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  if ( major <= 0 )
  {
    return 1;
  }

  ky.str = (uint8 *)"Connection";
  ky.len = 10;
  v21 = (string **)runtime_mapaccess1_faststr(
                     (internal_abi_MapType *)&RTYPE_net_http_Header,
                     (runtime_hmap *)header,
                     ky);
  v6 = *v21;
  conv_array = *v21;
  v7 = v21[1];
  v22 = v7;
  v8 = 0;
  while ( 1 )
  {
    v23 = v8;
    if ( v8 >= (int)v7 )
    {
      break;
    }

    kya.str = (uint8 *)"close";
    kya.len = 5;
    if ( vendor_golang_org_x_net_http_httpguts_headerValueContainsToken(v6[v8], kya) )
    {
      v7 = v22;
      v6 = conv_array;
      v8 = v23;
      break;
    }

    v8 = v23 + 1;
    v7 = v22;
    v6 = conv_array;
  }

  if ( major != 1 )
  {
    v12 = __OFSUB__(v8, v7);
    v11 = v8 - (int)v7 < 0;
    v13 = v8 < (int)v7;
    goto LABEL_x504;
  }

  if ( minor )
  {
    v12 = __OFSUB__(v8, v7);
    v11 = v8 - (int)v7 < 0;
    v13 = v8 < (int)v7;

LABEL_x504:
    if ( v13 )
    {
      if ( removeCloseHeader )
      {
        v.str = (uint8 *)"Connection";
        v.len = 10;
        kyb = net_textproto_CanonicalMIMEHeaderKey(v);
        runtime_mapdelete_faststr((internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader, (runtime_hmap *)header, kyb);
        v12 = __OFSUB__(v23, v22);
        v11 = v23 - (int)v22 < 0;
      }
      else
      {
        v12 = __OFSUB__(v8, v7);
        v11 = v8 - (int)v7 < 0;
      }
    }

    return v11 ^ v12;
  }

  if ( v8 < (int)v7 )
  {
    return 1;
  }

  v10 = 0;
  while ( 1 )
  {
    v15 = __OFSUB__(v10, v7);
    v14 = v10 - (int)v7 < 0;
    if ( v10 >= (int)v7 )
    {
      break;
    }

    v24 = v10;
    kyc.str = (uint8 *)"keep-alive";
    kyc.len = 10;
    if ( vendor_golang_org_x_net_http_httpguts_headerValueContainsToken(v6[v10], kyc) )
    {
      v15 = __OFSUB__(v24, v22);
      v14 = v24 - (int)v22 < 0;
      return v14 == v15;
    }

    v10 = v24 + 1;
    v7 = v22;
    v6 = conv_array;
  }

  return v14 == v15;
}
