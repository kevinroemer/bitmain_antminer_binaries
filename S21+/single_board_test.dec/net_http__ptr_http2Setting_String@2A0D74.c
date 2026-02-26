// net/http.(*http2Setting).String
string __gostk net_http__ptr_http2Setting_String(net_http_http2Setting *s)
{
  int v1; // r10
  int v2; // r1
  net_http_http2Setting ***v3; // r1
  int ID; // r3
  uint16 v5; // r3
  string val; // [sp+4h] [bp-30h] BYREF
  _slice_interface__0 a; // [sp+Ch] [bp-28h]
  uint32 v8; // [sp+20h] [bp-14h]
  _DWORD v9[4]; // [sp+24h] [bp-10h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(net_http_http2Setting ****)(v1 + 16);
  if ( v3 )
  {
    if ( &s == *v3 )
    {
      *v3 = (net_http_http2Setting **)&val;
    }
  }

  if ( !s )
  {
    runtime_panicwrap();
  }

  ID = s->ID;
  v8 = s->Val;
  ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECC0)(0, v9);
  val.len = (__int32)runtime_convT16(v5);
  v9[0] = &RTYPE_net_http_http2SettingID;
  v9[1] = val.len;
  val.len = (__int32)runtime_convT32(v8);
  v9[2] = &RTYPE_uint32;
  v9[3] = val.len;
  val.str = (uint8 *)"[%v = %d]";
  val.len = 9;
  a.array = (interface__0 *)v9;
  a.len = 2;
  a.cap = 2;
  return fmt_Sprintf(val, a);
}
