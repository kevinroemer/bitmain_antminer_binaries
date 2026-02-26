// runtime.wbMove
void __gostk runtime_wbMove(internal_abi_Type *typ, void *dst, void *src)
{
  runtime_bulkBarrierPreWrite((uintptr)dst, (uintptr)src, typ->PtrBytes, typ);
}
