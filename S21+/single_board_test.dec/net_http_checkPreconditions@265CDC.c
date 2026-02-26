// net/http.checkPreconditions
retval_265CDC __gostk net_http_checkPreconditions(
        net_http_ResponseWriter_0 w,
        net_http_Request_0 *r,
        time_Time modtime)
{
  int v3; // r10
  int v4; // r1
  int v5; // r0
  __int32 len; // r1
  uint8 *str; // r0
  __int32 v8; // r3
  uint8 *v9; // r0
  _BYTE w_4[28]; // [sp+8h] [bp-28h]
  string ky; // [sp+Ch] [bp-24h]
  __int32 v12; // [sp+28h] [bp-8h]
  uint8 *v13; // [sp+2Ch] [bp-4h]
  retval_265CDC result; // [sp+54h] [bp+24h]

  v4 = *(_DWORD *)(v3 + 8);
  *(_DWORD *)&w_4[8] = net_http_checkIfMatch(w, r);
  v5 = *(_DWORD *)&w_4[8];
  if ( !*(_DWORD *)&w_4[8] )
  {
    ((void (*)(void))loc_8F0AC)();
    *(_DWORD *)&w_4[20] = net_http_checkIfUnmodifiedSince(r, *(time_Time *)w_4);
    v5 = *(_DWORD *)&w_4[20];
  }

  if ( v5 == 2 )
  {
LABEL_xF50:
    ((void (__gostk *)(void *, int))w.tab[1].Type)(w.data, 412);
    result.done = 1;
    result.rangeHeader.str = nullptr;
    result.rangeHeader.len = 0;
    return result;
  }

  *(_DWORD *)&w_4[8] = net_http_checkIfNoneMatch(w, r);
  if ( *(_DWORD *)&w_4[8] )
  {
    if ( *(_DWORD *)&w_4[8] == 2 )
    {
      len = r->Method.len;
      str = r->Method.str;
      if ( len == 3 && *str == 71 && str[1] == 69 && str[2] == 84
        || len == 4 && *str == 72 && str[1] == 69 && str[2] == 65 && str[3] == 68 )
      {
        goto LABEL_xDD8;
      }

      goto LABEL_xF50;
    }
  }
  else
  {
    ((void (*)(void))loc_8F0AC)();
    *(_DWORD *)&w_4[20] = net_http_checkIfModifiedSince(r, *(time_Time *)w_4);
    if ( *(_DWORD *)&w_4[20] == 2 )
    {
LABEL_xDD8:
      net_http_writeNotModified(w);
      result.done = 1;
      result.rangeHeader.str = nullptr;
      result.rangeHeader.len = 0;
      return result;
    }
  }

  ky.str = (uint8 *)"Range";
  ky.len = 5;
  *(_DWORD *)&w_4[12] = runtime_mapaccess1_faststr(
                          (internal_abi_MapType *)&RTYPE_net_http_Header,
                          (runtime_hmap *)r->Header,
                          ky);
  if ( *(_DWORD *)(*(_DWORD *)&w_4[12] + 4) )
  {
    v8 = *(_DWORD *)(**(_DWORD **)&w_4[12] + 4);
    v9 = ***(uint8 ****)&w_4[12];
  }
  else
  {
    v8 = 0;
    v9 = nullptr;
  }

  if ( v8 )
  {
    v12 = v8;
    v13 = v9;
    ((void (*)(void))loc_8F0AC)();
    if ( net_http_checkIfRange(w, r, *(time_Time *)&w_4[8]) == 2 )
    {
      v8 = 0;
      v9 = nullptr;
    }
    else
    {
      v8 = v12;
      v9 = v13;
    }
  }

  result.done = 0;
  result.rangeHeader.str = v9;
  result.rangeHeader.len = v8;
  return result;
}
