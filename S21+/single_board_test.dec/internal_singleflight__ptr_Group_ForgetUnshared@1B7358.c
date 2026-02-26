// internal/singleflight.(*Group).ForgetUnshared
bool __gostk internal_singleflight__ptr_Group_ForgetUnshared(internal_singleflight_Group_1 *g, string key)
{
  int v2; // r10
  int v3; // r1
  int state_low; // r11
  retval_84FF0 v5; // [sp+14h] [bp-18h]
  _DWORD v6[2]; // [sp+20h] [bp-Ch] BYREF
  void (**v7)(void); // [sp+28h] [bp-4h]
  bool result; // [sp+3Ch] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  v7 = nullptr;
  state_low = SLOBYTE(g->mu.state);
  sync__ptr_Mutex_Lock(&g->mu);
  v6[0] = internal_singleflight__ptr_Group_ForgetUnshared_deferwrap1;
  v6[1] = g;
  v7 = (void (**)(void))v6;
  v5 = runtime_mapaccess2_faststr(
         (internal_abi_MapType *)&RTYPE_map_string__ptr_internal_singleflight_call,
         (runtime_hmap *)g->m,
         key);
  if ( v5._r1 )
  {
    if ( *(_DWORD *)(*(_DWORD *)v5._r0 + 32) )
    {
      result = 0;
    }
    else
    {
      runtime_mapdelete_faststr(
        (internal_abi_MapType *)&RTYPE_map_string__ptr_internal_singleflight_call,
        (runtime_hmap *)g->m,
        key);
      result = 1;
    }

    (*v7)();
  }
  else
  {
    (*v7)();
    return 1;
  }

  return result;
}
