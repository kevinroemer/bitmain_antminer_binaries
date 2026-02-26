// net/http.(*http2FrameType).String
string __gostk net_http__ptr_http2FrameType_String(unsigned __int8 *t)
{
  int v1; // r10
  int v2; // r1
  string **v3; // r1
  string format; // [sp+4h] [bp-28h] BYREF
  _slice_interface__0 key; // [sp+Ch] [bp-20h]
  unsigned __int8 v8; // [sp+22h] [bp-Ah]
  unsigned __int8 v9; // [sp+23h] [bp-9h] BYREF
  _DWORD v10[2]; // [sp+24h] [bp-8h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(string ***)(v1 + 16);
  if ( v3 )
  {
    if ( &t == (unsigned __int8 **)*v3 )
    {
      *v3 = &format;
    }
  }

  if ( !t )
  {
    runtime_panicwrap();
  }

  v8 = *t;
  v9 = v8;
  *(retval_82B68 *)&key.len = runtime_mapaccess2(
                                (internal_abi_MapType *)&RTYPE_map_net_http_http2FrameType_string,
                                (runtime_hmap *)net_http_http2frameName,
                                &v9);
  if ( LOBYTE(key.cap) )
  {
    return *(string *)key.len;
  }

  v10[0] = &RTYPE_uint8;
  v10[1] = &runtime_staticuint64s[v8];
  format.str = (uint8 *)"UNKNOWN_FRAME_TYPE_%d";
  format.len = 21;
  key.array = (interface__0 *)v10;
  key.len = 1;
  key.cap = 1;
  return fmt_Sprintf(format, key);
}
