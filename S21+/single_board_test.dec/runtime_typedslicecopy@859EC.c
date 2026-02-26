// runtime.typedslicecopy
int __gostk runtime_typedslicecopy(internal_abi_Type *typ, void *dstPtr, int dstLen, void *srcPtr, int srcLen)
{
  int v5; // r0
  int n_0; // [sp+18h] [bp-4h]

  v5 = srcLen;
  if ( srcLen >= dstLen )
  {
    v5 = dstLen;
  }

  if ( !v5 )
  {
    return 0;
  }

  if ( srcPtr == dstPtr )
  {
    return v5;
  }

  n_0 = v5;
  if ( runtime_writeBarrier.enabled )
  {
    runtime_bulkBarrierPreWrite((uintptr)dstPtr, (uintptr)srcPtr, v5 * typ->Size_ - typ->Size_ + typ->PtrBytes, typ);
  }

  runtime_memmove();
  return n_0;
}
