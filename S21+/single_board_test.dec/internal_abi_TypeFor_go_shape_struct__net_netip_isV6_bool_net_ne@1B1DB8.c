// internal/abi.TypeFor[go.shape.struct { net/netip.isV6 bool; net/netip.zoneV6 string }]
internal_abi_Type *__gostk internal_abi_TypeFor_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__()
{
  int v0; // r10
  int v1; // r1
  internal_abi_Type *result; // [sp+2Ch] [bp+4h]

  v1 = *(_DWORD *)(v0 + 8);
  if ( !result->Size_ )
  {
    internal_abi__ptr_Type_Elem((internal_abi_Type *)result->PtrBytes);
  }

  return result;
}
