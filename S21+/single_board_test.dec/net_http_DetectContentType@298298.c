// net/http.DetectContentType
string __gostk net_http_DetectContentType(_slice_uint8 data)
{
  int v1; // r10
  int v2; // r1
  signed __int32 len; // r0
  signed __int32 i; // r2
  uint8 v5; // r3
  net_http_sniffSig_0 *array; // r3
  int v7; // r4
  int j; // r5
  void *v9; // [sp+4h] [bp-30h]
  int v11; // [sp+28h] [bp-Ch]
  net_http_sniffSig_0 *v12; // [sp+30h] [bp-4h]
  string result; // [sp+44h] [bp+10h]
  string v14; // 0:^18.8

  v2 = *(_DWORD *)(v1 + 8);
  len = data.len;
  if ( data.len > 512 )
  {
    len = 512;
  }

  for ( i = 0; len > i; ++i )
  {
    v5 = data.array[i];
    if ( (unsigned __int8)(v5 - 9) > 1u && (unsigned __int8)(v5 - 12) > 1u && v5 != 32 )
    {
      break;
    }
  }

  array = net_http_sniffSignatures.array;
  v12 = net_http_sniffSignatures.array;
  v7 = net_http_sniffSignatures.len;
  v11 = net_http_sniffSignatures.len;
  for ( j = 0; j < v7; ++j )
  {
    v9 = array[j].data;
    ((void (*)(void))array[j].tab->Fun[0])();
    if ( v14.len )
    {
      return v14;
    }

    array = v12;
    v7 = v11;
  }

  result.str = (uint8 *)"application/octet-stream";
  result.len = 24;
  return result;
}
