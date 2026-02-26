// internal/concurrent.(*entry[go.shape.struct { net/netip.isV6 bool; net/netip.zoneV6 string },go.shape.struct { internal/weak.u unsafe.Pointer }]).lookup
// local variable allocation has failed, the output may be wrong!
retval_1B1214 __gostk internal_concurrent__ptr_entry_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___lookup(
        internal_concurrent__ptr_entry_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___lookup::_param2 e,
        internal_concurrent__ptr_entry_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___lookup::_param3 key,
        internal_concurrent_equalFunc equal)
{
  int v3; // r10
  int v4; // r1
  int v6; // r11
  char v7; // [sp+Ch] [bp-8h]
  internal_concurrent__ptr_entry_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___lookup::_param2 e_0; // [sp+10h] [bp-4h]
  retval_1B1214 equala; // [sp+2Ch] [bp+18h] OVERLAPPED
  char v10; // [sp+34h] [bp+20h]

  v4 = *(_DWORD *)(v3 + 8);
  while ( e )
  {
    e_0 = e;
    (*(void (**)(void))equala._r0.u)();
    if ( v7 )
    {
      *(_DWORD *)&equala._r1 = e_0->value.u;
      v10 = 1;
      return equala;
    }

    v6 = **(char **)&key.isV6;
    sync_atomic_LoadPointer();
    e = (internal_concurrent__ptr_entry_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___lookup::_param2)&key.zoneV6;
  }

  *(_DWORD *)&equala._r1 = 0;
  return equala;
}
