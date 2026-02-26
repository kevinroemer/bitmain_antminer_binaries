// internal/concurrent.(*HashTrieMap[go.shape.struct { net/netip.isV6 bool; net/netip.zoneV6 string },go.shape.struct { internal/weak.u unsafe.Pointer }]).LoadOrStore.deferwrap1
void __gostk internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___LoadOrStore_deferwrap1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  sync_Mutex ***v3; // r1
  sync_Mutex *m; // [sp+4h] [bp-4h] BYREF
  char v5; // [sp+Ch] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(sync_Mutex ****)(v1 + 16);
  if ( v3 )
  {
    if ( &v5 == (char *)*v3 )
    {
      *v3 = &m;
    }
  }

  sync__ptr_Mutex_Unlock(*(sync_Mutex **)(v0 + 4));
}
