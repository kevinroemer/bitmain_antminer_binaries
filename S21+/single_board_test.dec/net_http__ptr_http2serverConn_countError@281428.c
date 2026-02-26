// net/http.(*http2serverConn).countError
error_0 __gostk net_http__ptr_http2serverConn_countError(net_http_http2serverConn_0 *sc, string name, error_0 err)
{
  int v3; // r10
  int v4; // r1
  uint32 Hash; // r2
  uint32 v6; // r3
  int v7; // r4
  const char *v8; // r5
  string v9; // r0
  string v10; // kr00_8
  int64 i; // [sp+4h] [bp-4Ch]
  void *key; // [sp+Ch] [bp-44h]
  void *keya; // [sp+Ch] [bp-44h]
  void *keyb; // [sp+Ch] [bp-44h]
  _slice_interface__0 keyc; // [sp+Ch] [bp-44h]
  __int32 len; // [sp+24h] [bp-2Ch]
  signed int code; // [sp+28h] [bp-28h]
  funcstring val_4; // [sp+30h] [bp-20h]
  string v19; // [sp+34h] [bp-1Ch] BYREF
  void *v20; // [sp+3Ch] [bp-14h]
  const internal_abi_Type *v21; // [sp+40h] [bp-10h]
  void *v22; // [sp+44h] [bp-Ch]
  const internal_abi_Type *v23; // [sp+48h] [bp-8h]
  void *v24; // [sp+4Ch] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( !sc || !sc->srv )
  {
    return err;
  }

  if ( !sc->srv->CountError )
  {
    return err;
  }

  if ( !err.tab )
  {
    return err;
  }

  val_4 = sc->srv->CountError;
  Hash = err.tab->Hash;
  if ( Hash != 399104365 )
  {
    if ( Hash == 1921614089 && (char *)err.tab == "`]-" )
    {
      v6 = *((_DWORD *)err.data + 1);
      v7 = 6;
      v8 = "stream";
      goto LABEL_x4C4;
    }

    return err;
  }

  if ( (char *)err.tab != "`]-" )
  {
    return err;
  }

  v6 = *(_DWORD *)err.data;
  v7 = 4;
  v8 = "conn";

LABEL_x4C4:
  code = v6;
  v9 = *(string *)runtime_mapaccess1_fast32(
                    (internal_abi_MapType *)&RTYPE_map_net_http_http2ErrCode_string,
                    (runtime_hmap *)net_http_http2errCodeName,
                    v6);
  if ( !v9.len )
  {
    v9 = strconv_FormatInt(code, 10);
  }

  len = v9.len;
  v19.str = v9.str;
  ((void (__fastcall *)(_DWORD, __int32 *))loc_8ECB8)(0, &v19.len);
  key = runtime_convTstring((string)__PAIR64__(v7, (unsigned int)v8));
  v19.len = (__int32)&RTYPE_string;
  v20 = key;
  keya = runtime_convTstring((string)__PAIR64__(len, (unsigned int)v19.str));
  v21 = &RTYPE_string;
  v22 = keya;
  keyb = runtime_convTstring(name);
  v23 = &RTYPE_string;
  v24 = keyb;
  LODWORD(i) = "%s_%s_%s";
  HIDWORD(i) = 8;
  keyc.array = (interface__0 *)&v19.len;
  *(_QWORD *)&keyc.len = 12884901891LL;
  v10 = fmt_Sprintf((string)i, keyc);
  ((void (__gostk *)(uint8 *, __int32))*val_4)(v10.str, v10.len);
  return err;
}
