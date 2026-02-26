// net/http.(*http2Server).newTimer
interface__C__chan_left_chan_time_Time_Resettime_Duration_bool_Stop_bool__0 __gostk net_http__ptr_http2Server_newTimer(
        net_http_http2Server_0 *s,
        __int64 d)
{
  int v2; // r10
  int v3; // r1
  internal_abi_ITab *tab; // r1
  void *da; // [sp+4h] [bp-14h]
  interface__C__chan_left_chan_time_Time_Resettime_Duration_bool_Stop_bool__0 result; // [sp+28h] [bp+10h]
  interface__C__chan_left_chan_time_Time_Resettime_Duration_bool_Stop_bool__0 v8; // 0:^10.8

  v3 = *(_DWORD *)(v2 + 8);
  tab = s->group.tab;
  if ( tab )
  {
    da = s->group.data;
    ((void (*)(void))tab[1].Hash)();
    return v8;
  }
  else
  {
    result.tab = (internal_abi_ITab *)"Pa-";
    result.data = time_NewTimer(d);
  }

  return result;
}
