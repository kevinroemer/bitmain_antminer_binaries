// internal/concurrent.(*indirect[go.shape.struct { net/netip.isV6 bool; net/netip.zoneV6 string },go.shape.struct { internal/weak.u unsafe.Pointer }]).empty
// local variable allocation has failed, the output may be wrong!
bool __gostk internal_concurrent__ptr_indirect_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___empty(
        internal_concurrent__ptr_indirect_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___empty::_param1 i)
{
  int v1; // r10
  int v2; // r1
  int v3; // r0
  int v4; // r1
  bool isEntry; // t1
  int v6; // r11
  int v7; // [sp+8h] [bp-Ch]
  int nc; // [sp+Ch] [bp-8h]
  int j; // [sp+10h] [bp-4h]
  bool result; // [sp+1Ch] [bp+8h] OVERLAPPED

  v2 = *(_DWORD *)(v1 + 8);
  v3 = 0;
  v4 = 0;
  while ( v3 < 16 )
  {
    j = v3;
    nc = v4;
    isEntry = i->node.isEntry;
    v6 = (char)**(_BYTE **)&result;
    sync_atomic_LoadPointer();
    if ( v7 )
    {
      v4 = nc + 1;
    }
    else
    {
      v4 = nc;
    }

    v3 = j + 1;
  }

  return result;
}
