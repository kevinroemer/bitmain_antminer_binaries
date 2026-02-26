// type:.eq.internal/runtime/atomic.Uint64
bool __gostk type__eq_internal_runtime_atomic_Uint64(
        internal_runtime_atomic_Uint64_0 *p,
        internal_runtime_atomic_Uint64_0 *q)
{
  return HIDWORD(p->value) == HIDWORD(q->value) && LODWORD(p->value) == LODWORD(q->value);
}
