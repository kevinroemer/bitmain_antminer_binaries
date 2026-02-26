// net/http.(*http2ErrCode).String
string __gostk net_http__ptr_http2ErrCode_String(unsigned int *e)
{
  int v1; // r10
  int v2; // r1
  unsigned int ***v3; // r1
  string val; // [sp+4h] [bp-28h] BYREF
  _slice_interface__0 key; // [sp+Ch] [bp-20h]
  uint32 v8; // [sp+20h] [bp-Ch]
  const internal_abi_Type *v9; // [sp+24h] [bp-8h] BYREF
  __int32 len; // [sp+28h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(unsigned int ****)(v1 + 16);
  if ( v3 )
  {
    if ( &e == *v3 )
    {
      *v3 = (unsigned int **)&val;
    }
  }

  if ( !e )
  {
    runtime_panicwrap();
  }

  v8 = *e;
  *(retval_843B8 *)&key.len = runtime_mapaccess2_fast32(
                                (internal_abi_MapType *)&RTYPE_map_net_http_http2ErrCode_string,
                                (runtime_hmap *)net_http_http2errCodeName,
                                v8);
  if ( LOBYTE(key.cap) )
  {
    return *(string *)key.len;
  }

  v9 = nullptr;
  len = 0;
  val.len = (__int32)runtime_convT32(v8);
  v9 = &RTYPE_uint32;
  len = val.len;
  val.str = (uint8 *)"unknown error code 0x%x";
  val.len = 23;
  key.array = (interface__0 *)&v9;
  key.len = 1;
  key.cap = 1;
  return fmt_Sprintf(val, key);
}
