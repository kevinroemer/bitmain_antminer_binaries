// type:.eq.[16]sync/atomic.Pointer[go.shape.struct { internal/concurrent.isEntry bool }]
bool __gostk type__eq__16_sync_atomic_Pointer_go_shape_struct__internal_concurrent_isEntry_bool__(
        sync_atomic_Pointer_go_shape_struct__internal_concurrent_isEntry_bool___0 (*p)[16],
        sync_atomic_Pointer_go_shape_struct__internal_concurrent_isEntry_bool___0 (*q)[16])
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
