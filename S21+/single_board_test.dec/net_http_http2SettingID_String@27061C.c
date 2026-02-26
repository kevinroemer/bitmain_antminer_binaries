// net/http.http2SettingID.String
string __gostk net_http_http2SettingID_String(unsigned __int16 s)
{
  int v1; // r10
  int v2; // r1
  __int32 v3; // r0
  string val; // [sp+4h] [bp-24h]
  _slice_interface__0 key; // [sp+Ch] [bp-1Ch]
  retval_82B68 v6; // [sp+10h] [bp-18h]
  _DWORD v7[2]; // [sp+20h] [bp-8h] BYREF
  string result; // [sp+30h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  v6 = runtime_mapaccess2(
         (internal_abi_MapType *)&RTYPE_map_net_http_http2SettingID_string,
         (runtime_hmap *)net_http_http2settingName,
         &s);
  if ( v6._r1 )
  {
    v3 = *((_DWORD *)v6._r0 + 1);
    result.str = *(uint8 **)v6._r0;
    result.len = v3;
  }
  else
  {
    v7[0] = &RTYPE_uint16;
    v7[1] = runtime_convT16(s);
    val.str = (uint8 *)"UNKNOWN_SETTING_%d";
    val.len = 18;
    key.array = (interface__0 *)v7;
    *(_QWORD *)&key.len = 4294967297LL;
    return fmt_Sprintf(val, key);
  }

  return result;
}
