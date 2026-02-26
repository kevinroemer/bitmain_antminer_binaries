// internal/concurrent.(*HashTrieMap[go.shape.struct { net/netip.isV6 bool; net/netip.zoneV6 string },go.shape.struct { internal/weak.u unsafe.Pointer }]).Load
// local variable allocation has failed, the output may be wrong!
retval_1B0E94 __gostk internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___Load(
        internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___Load::_param20 ht,
        internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___Load::_param21 key)
{
  int v2; // r10
  int v3; // r1
  internal_concurrent_indirect_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___0 *root; // r2
  char *v5; // r3
  int v6; // r4
  bool isEntry; // t1
  int v8; // r11
  internal_concurrent_equalFunc keyEqual; // r5
  internal_concurrent_entry_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___0 *e; // [sp+4h] [bp-28h]
  interface__0 ea; // [sp+4h] [bp-28h]
  internal_concurrent__ptr_entry_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___lookup::_param3 v12; // [sp+8h] [bp-24h]
  uintptr seed; // [sp+8h] [bp-24h]
  char v14; // [sp+20h] [bp-Ch]
  retval_1B0E94 result; // [sp+40h] [bp+14h] OVERLAPPED
  char v16; // [sp+48h] [bp+1Ch]

  v3 = *(_DWORD *)(v2 + 8);
  seed = ht->seed;
  *(_DWORD *)&v12.isV6 = (*(int (__gostk **)(string *))ht->keyHash)(&key.zoneV6);
  root = ht->root;
  v5 = *(char **)&key.isV6;
  v6 = 32;
  while ( 1 )
  {
    if ( !v6 )
    {
      ea._type = (internal_abi_Type *)&RTYPE_string;
      ea.data = (void *)&stru_3762B8;
      runtime_gopanic(ea);
    }

    v6 -= 4;
    if ( v6 < 0 )
    {
      runtime_panicshift();
    }

    isEntry = root->node.isEntry;
    v8 = *v5;
    sync_atomic_LoadPointer();
    if ( !*(_DWORD *)&v12.isV6 )
    {
      break;
    }

    if ( **(_BYTE **)&v12.isV6 )
    {
      keyEqual = ht->keyEqual;
      e = *(internal_concurrent_entry_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___0 **)&v12.isV6;
      *(_DWORD *)&v12.isV6 = *(_DWORD *)(*(_DWORD *)&key.isV6 + 8);
      LOBYTE(v12.zoneV6.str) = key.zoneV6.str;
      v12.zoneV6.len = key.zoneV6.len;
      *(_DWORD *)&result.ok = *(_DWORD *)&internal_concurrent__ptr_entry_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___lookup(
                                            e,
                                            v12,
                                            (internal_concurrent_equalFunc)result.value.u)._r1;
      v16 = v14;
      return result;
    }

    v5 = *(char **)&key.isV6;
    root = *(internal_concurrent_indirect_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___0 **)&v12.isV6;
  }

  *(_DWORD *)&result.ok = 0;
  v16 = 0;
  return result;
}
