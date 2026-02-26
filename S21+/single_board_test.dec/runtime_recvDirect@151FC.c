// runtime.recvDirect
void __gostk runtime_recvDirect(internal_abi_Type *t, runtime_sudog_0 *sg, void *dst)
{
  int v3; // r10
  int v4; // r1
  uintptr Size; // [sp+Ch] [bp-Ch]

  v4 = *(_DWORD *)(v3 + 8);
  runtime_typeBitsBulkBarrier(t, (uintptr)dst, (uintptr)sg->elem, t->Size_);
  Size = t->Size_;
  runtime_memmove();
}
