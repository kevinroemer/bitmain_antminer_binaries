// type:.eq.[16]sync/atomic.Pointer[internal/concurrent.node[*internal/abi.Type,interface {}]]
bool __gostk type__eq__16_sync_atomic_Pointer_internal_concurrent_node__ptr_internal_abi_Type_comma_interface___(
        sync_atomic_Pointer_internal_concurrent_node__ptr_internal_abi_Type_comma_interface____0 (*p)[16],
        sync_atomic_Pointer_internal_concurrent_node__ptr_internal_abi_Type_comma_interface____0 (*q)[16])
{
  int i; // r2

  for ( i = 0; i < 16; ++i )
  {
    if ( (*q)[i].v != (*p)[i].v )
    {
      return 0;
    }
  }

  return 1;
}
