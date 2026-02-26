// runtime.typedmemclr
void __gostk runtime_typedmemclr(internal_abi_Type *typ, void *ptr)
{
  internal_abi_Type *v2; // r0
  uintptr size; // r1
  uintptr src; // [sp+8h] [bp-Ch]

  if ( runtime_writeBarrier.enabled )
  {
    v2 = typ;
    size = typ->PtrBytes;
    if ( size )
    {
      runtime_bulkBarrierPreWrite((uintptr)ptr, 0, size, typ);
      v2 = typ;
    }
  }
  else
  {
    v2 = typ;
  }

  src = v2->Size_;
  runtime_memclrNoHeapPointers();
}
