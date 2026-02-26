// net/http.(*http2SettingID).String
string __gostk net_http__ptr_http2SettingID_String(unsigned __int16 *s)
{
  int v1; // r10
  int v2; // r1
  unsigned __int16 ***v3; // r1
  string val; // [sp+4h] [bp-28h] BYREF
  _slice_interface__0 key; // [sp+Ch] [bp-20h]
  uint16 v8; // [sp+20h] [bp-Ch]
  uint16 v9; // [sp+22h] [bp-Ah] BYREF
  const internal_abi_Type *v10; // [sp+24h] [bp-8h] BYREF
  __int32 len; // [sp+28h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(unsigned __int16 ****)(v1 + 16);
  if ( v3 )
  {
    if ( &s == *v3 )
    {
      *v3 = (unsigned __int16 **)&val;
    }
  }

  if ( !s )
  {
    runtime_panicwrap();
  }

  v8 = *s;
  v9 = v8;
  *(retval_82B68 *)&key.len = runtime_mapaccess2(
                                (internal_abi_MapType *)&RTYPE_map_net_http_http2SettingID_string,
                                (runtime_hmap *)net_http_http2settingName,
                                &v9);
  if ( LOBYTE(key.cap) )
  {
    return *(string *)key.len;
  }

  v10 = nullptr;
  len = 0;
  val.len = (__int32)runtime_convT16(v8);
  v10 = &RTYPE_uint16;
  len = val.len;
  val.str = (uint8 *)"UNKNOWN_SETTING_%d";
  val.len = 18;
  key.array = (interface__0 *)&v10;
  key.len = 1;
  key.cap = 1;
  return fmt_Sprintf(val, key);
}
