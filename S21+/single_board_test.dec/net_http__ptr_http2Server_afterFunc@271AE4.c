// net/http.(*http2Server).afterFunc
interface__C__chan_left_chan_time_Time_Resettime_Duration_bool_Stop_bool__0 __gostk net_http__ptr_http2Server_afterFunc(
        net_http_http2Server_0 *s,
        __int64 d,
        func f)
{
  int v3; // r10
  int v4; // r1
  internal_abi_ITab *tab; // r1
  void *da; // [sp+4h] [bp-18h]
  interface__C__chan_left_chan_time_Time_Resettime_Duration_bool_Stop_bool__0 result; // [sp+30h] [bp+14h]
  interface__C__chan_left_chan_time_Time_Resettime_Duration_bool_Stop_bool__0 v9; // 0:^14.8

  v4 = *(_DWORD *)(v3 + 8);
  tab = s->group.tab;
  if ( tab )
  {
    da = s->group.data;
    ((void (*)(void))tab->Fun[0])();
    return v9;
  }
  else
  {
    result.tab = (internal_abi_ITab *)"Pa-";
    result.data = time_AfterFunc(d, f);
  }

  return result;
}
