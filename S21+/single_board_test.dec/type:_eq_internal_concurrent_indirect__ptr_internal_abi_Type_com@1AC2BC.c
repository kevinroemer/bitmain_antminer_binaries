// type:.eq.internal/concurrent.indirect[*internal/abi.Type,interface {}]
bool __gostk type__eq_internal_concurrent_indirect__ptr_internal_abi_Type_comma_interface__(
        internal_concurrent_indirect__ptr_internal_abi_Type_comma_interface___0 *p,
        internal_concurrent_indirect__ptr_internal_abi_Type_comma_interface___0 *q)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  return p->node.isEntry ^ q->node.isEntry ^ 1
      && q->dead.v == p->dead.v
      && q->mu.state == p->mu.state
      && q->mu.sema == p->mu.sema
      && q->parent == p->parent
      && type__eq__16_sync_atomic_Pointer_internal_concurrent_node__ptr_internal_abi_Type_comma_interface___(
           (sync_atomic_Pointer_internal_concurrent_node__ptr_internal_abi_Type_comma_interface____0 (*)[16])p->children,
           (sync_atomic_Pointer_internal_concurrent_node__ptr_internal_abi_Type_comma_interface____0 (*)[16])q->children);
}
