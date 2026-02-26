// type:.eq.internal/runtime/atomic.Int64
bool __gostk type__eq_internal_runtime_atomic_Int64(
        internal_runtime_atomic_Int64_1 *p,
        internal_runtime_atomic_Int64_1 *q)
{
  return HIDWORD(p->value) == HIDWORD(q->value) && LODWORD(p->value) == LODWORD(q->value);
}
