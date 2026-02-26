// net/http.(*Server).closeListenersLocked
error_0 __gostk net_http__ptr_Server_closeListenersLocked(net_http_Server_0 *s)
{
  int v1; // r10
  int v2; // r1
  runtime_hmap *h; // r2
  internal_abi_ITab *v4; // r0
  runtime_hiter *v5; // r1
  int v6; // r0
  runtime_hiter *v7; // r1
  runtime_hiter *it; // [sp+Ch] [bp-3Ch]
  internal_abi_ITab *err_taba; // [sp+10h] [bp-38h]
  internal_abi_ITab *err_tab; // [sp+10h] [bp-38h]
  runtime_hiter *err_dataa; // [sp+14h] [bp-34h]
  runtime_hiter *err_data; // [sp+14h] [bp-34h]
  runtime_hiter v13; // [sp+18h] [bp-30h] BYREF
  error_0 result; // [sp+50h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  ((void (__fastcall *)(_DWORD, runtime_hiter *, map__ptr_net_Listener_struct__0))loc_8ECA0)(0, &v13, s->listeners);
  runtime_mapiterinit((internal_abi_MapType *)&RTYPE_map__ptr_net_Listener_struct_, h, &v13);
  v4 = nullptr;
  v5 = nullptr;
  while ( v13.key )
  {
    err_tab = v4;
    err_data = v5;
    v6 = (*(int (__gostk **)(_DWORD))(**(_DWORD **)v13.key + 20))(*(_DWORD *)(*(_DWORD *)v13.key + 4));
    if ( v6 )
    {
      if ( err_tab )
      {
        v6 = (int)err_tab;
        v7 = err_data;
      }
      else
      {
        v7 = it;
      }
    }
    else
    {
      v6 = (int)err_tab;
      v7 = err_data;
    }

    err_taba = (internal_abi_ITab *)v6;
    err_dataa = v7;
    runtime_mapiternext(&v13);
    v4 = err_taba;
    v5 = err_dataa;
  }

  result.tab = v4;
  result.data = v5;
  return result;
}
