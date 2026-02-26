// net/http.(*http2Server).now
time_Time __gostk net_http__ptr_http2Server_now(net_http_http2Server_0 *s)
{
  int v1; // r10
  int v2; // r1
  internal_abi_ITab *tab; // r3
  int v4; // r0
  int v5; // r0
  int v6; // r0
  void *data; // [sp+4h] [bp-2Ch]
  _BYTE v8[20]; // [sp+8h] [bp-28h] BYREF
  _BYTE v9[20]; // [sp+1Ch] [bp-14h] BYREF
  time_Time result; // [sp+38h] [bp+8h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  ((void (__fastcall *)(_DWORD, time_Time *))loc_8ECBC)(0, &result);
  tab = s->group.tab;
  if ( tab )
  {
    data = s->group.data;
    v4 = ((int (*)(void))tab[1].Fun[0])();
    v5 = ((int (__fastcall *)(int, _BYTE *, _BYTE *))loc_8F0AC)(v4, v8, v9);
    ((void (__fastcall *)(int, _BYTE *, time_Time *))loc_8F0AC)(v5, v9, &result);
  }
  else
  {
    time_Now();
    v6 = ((int (*)(void))loc_8F0AC)();
    ((void (__fastcall *)(int, _BYTE *, time_Time *))loc_8F0AC)(v6, v9, &result);
  }

  return result;
}
