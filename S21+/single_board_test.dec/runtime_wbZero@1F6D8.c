// runtime.wbZero
void __gostk runtime_wbZero(internal_abi_Type *typ, void *dst)
{
  runtime_bulkBarrierPreWrite((uintptr)dst, 0, typ->PtrBytes, typ);
}
