// net/http.http2ErrCode.String
string __gostk net_http_http2ErrCode_String(unsigned int e)
{
  int v1; // r10
  int v2; // r1
  string val; // [sp+4h] [bp-24h]
  _slice_interface__0 key; // [sp+Ch] [bp-1Ch]
  retval_843B8 v5; // [sp+10h] [bp-18h]
  _DWORD v6[2]; // [sp+20h] [bp-8h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v5 = runtime_mapaccess2_fast32(
         (internal_abi_MapType *)&RTYPE_map_net_http_http2ErrCode_string,
         (runtime_hmap *)net_http_http2errCodeName,
         e);
  if ( v5._r1 )
  {
    return *(string *)v5._r0;
  }

  v6[0] = &RTYPE_uint32;
  v6[1] = runtime_convT32(e);
  val.str = (uint8 *)"unknown error code 0x%x";
  val.len = 23;
  key.array = (interface__0 *)v6;
  *(_QWORD *)&key.len = 4294967297LL;
  return fmt_Sprintf(val, key);
}
