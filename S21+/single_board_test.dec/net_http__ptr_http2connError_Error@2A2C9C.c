// net/http.(*http2connError).Error
string __gostk net_http__ptr_http2connError_Error(net_http_http2connError *e)
{
  int v1; // r10
  int v2; // r1
  net_http_http2connError ***v3; // r1
  net_http_http2ErrCode Code; // r3
  uint32 v5; // r3
  string val; // [sp+4h] [bp-34h] BYREF
  _slice_interface__0 a; // [sp+Ch] [bp-2Ch]
  __int32 len; // [sp+20h] [bp-18h]
  _DWORD v9[4]; // [sp+24h] [bp-14h] BYREF
  string var4; // [sp+34h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(net_http_http2connError ****)(v1 + 16);
  if ( v3 )
  {
    if ( &e == *v3 )
    {
      *v3 = (net_http_http2connError **)&val;
    }
  }

  if ( !e )
  {
    runtime_panicwrap();
  }

  Code = e->Code;
  len = e->Reason.len;
  var4.str = e->Reason.str;
  ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECC0)(0, v9);
  val.len = (__int32)runtime_convT32(v5);
  v9[0] = &RTYPE_net_http_http2ErrCode;
  v9[1] = val.len;
  a.array = (interface__0 *)runtime_convTstring((string)__PAIR64__(len, (unsigned int)var4.str));
  v9[2] = &RTYPE_string;
  v9[3] = a.array;
  val.str = (uint8 *)"http2: connection error: %v: %v";
  val.len = 31;
  a.array = (interface__0 *)v9;
  a.len = 2;
  a.cap = 2;
  return fmt_Sprintf(val, a);
}
