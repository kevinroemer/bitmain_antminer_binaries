// runtime.sendDirect
void __gostk runtime_sendDirect(internal_abi_Type *t, runtime_sudog_0 *sg, void *src)
{
  int v3; // r10
  int v4; // r1
  uintptr Size; // [sp+Ch] [bp-Ch]

  v4 = *(_DWORD *)(v3 + 8);
  runtime_typeBitsBulkBarrier(t, (uintptr)sg->elem, (uintptr)src, t->Size_);
  Size = t->Size_;
  runtime_memmove();
}
