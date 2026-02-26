// internal/godebug.update.func1
bool __gostk internal_godebug_update_func1(interface__0 name, interface__0 s)
{
  int v2; // r7
  int v3; // r10
  int v4; // r1
  int v5; // r11

  v4 = *(_DWORD *)(v3 + 8);
  if ( name._type != &RTYPE_string )
  {
    runtime_panicdottypeE(name._type, (internal_abi_Type *)&RTYPE_string, (internal_abi_Type *)&RTYPE_interface_);
  }

  if ( !*(_BYTE *)runtime_mapaccess1_faststr(
                    (internal_abi_MapType *)&RTYPE_map_string_bool,
                    *(runtime_hmap **)(v2 + 4),
                    *(string *)name.data) )
  {
    if ( s._type != &RTYPE__ptr_internal_godebug_setting )
    {
      runtime_panicdottypeE(
        s._type,
        (internal_abi_Type *)&RTYPE__ptr_internal_godebug_setting,
        (internal_abi_Type *)&RTYPE_interface_);
    }

    v5 = *(char *)s.data;
    sync_atomic_StorePointer((void **)s.data, &internal_godebug_empty);
  }

  return 1;
}
