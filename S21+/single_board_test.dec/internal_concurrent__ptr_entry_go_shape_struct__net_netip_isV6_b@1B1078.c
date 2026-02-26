// internal/concurrent.(*entry[go.shape.struct { net/netip.isV6 bool; net/netip.zoneV6 string },go.shape.struct { internal/weak.u unsafe.Pointer }]).compareAndDelete
retval_1B1078 __gostk internal_concurrent__ptr_entry_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___compareAndDelete(
        internal_concurrent__ptr_entry_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___compareAndDelete::_param7 head,
        internal_concurrent__ptr_entry_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___compareAndDelete::_param8 key,
        internal_concurrent__ptr_entry_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___compareAndDelete::_param9 value,
        internal_concurrent_equalFunc keyEqual,
        internal_concurrent_equalFunc valEqual)
{
  int v5; // r10
  int v6; // r1
  _BOOL4 isEntry; // r11
  int v8; // r11
  char *i; // r0
  int v10; // r11
  char *v11; // [sp+8h] [bp-10h]
  void *v12; // [sp+8h] [bp-10h]
  char *v13; // [sp+8h] [bp-10h]
  char v14; // [sp+Ch] [bp-Ch]
  retval_1B1078 valEquala; // [sp+38h] [bp+20h]

  v6 = *(_DWORD *)(v5 + 8);
  isEntry = head->node.isEntry;
  v11 = (char *)((int (__gostk *)(go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string_ *))*valEqual)(&head->key);
  if ( v14 )
  {
    v12 = (void *)((int (__gostk *)(go_shape_struct__internal_weak_u_unsafe_Pointer_ *))valEquala._r0->node.isEntry)(&head->value);
    v10 = **(char **)&key.isV6;
    sync_atomic_LoadPointer();
    *(_DWORD *)&valEquala._r1 = v12;
  }
  else
  {
    v8 = **(char **)&key.isV6;
    sync_atomic_LoadPointer();
    for ( i = v11; i; i = v13 )
    {
      v13 = (char *)((int (__gostk *)(char *))*valEqual)(i + 8);
      sync_atomic_LoadPointer();
    }

    *(_DWORD *)&valEquala._r1 = head;
  }

  return valEquala;
}
