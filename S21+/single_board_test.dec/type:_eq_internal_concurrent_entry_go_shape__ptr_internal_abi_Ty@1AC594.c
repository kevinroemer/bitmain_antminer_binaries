// type:.eq.internal/concurrent.entry[go.shape.*internal/abi.Type,go.shape.interface {}]
bool __gostk type__eq_internal_concurrent_entry_go_shape__ptr_internal_abi_Type_comma_go_shape_interface__(
        internal_concurrent_entry_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___0 *p,
        internal_concurrent_entry_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___0 *q)
{
  int v2; // r10
  int v3; // r1
  internal_abi_Type *type; // r1

  v3 = *(_DWORD *)(v2 + 8);
  if ( !(p->node.isEntry ^ q->node.isEntry ^ 1) || q->overflow.v != p->overflow.v || q->key != p->key )
  {
    return 0;
  }

  type = p->value._type;
  return q->value._type == type && runtime_efaceeq(type, p->value.data, q->value.data);
}
