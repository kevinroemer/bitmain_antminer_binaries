// runtime.typedmemmove
void __gostk runtime_typedmemmove(internal_abi_Type *typ, void *dst, void *src)
{
  internal_abi_Type *v3; // r2
  uintptr PtrBytes; // r3
  uintptr size; // [sp+Ch] [bp-8h]

  if ( src != dst )
  {
    if ( runtime_writeBarrier.enabled )
    {
      v3 = typ;
      PtrBytes = typ->PtrBytes;
      if ( PtrBytes )
      {
        runtime_bulkBarrierPreWrite((uintptr)dst, (uintptr)src, PtrBytes, typ);
        v3 = typ;
      }
    }
    else
    {
      v3 = typ;
    }

    size = v3->Size_;
    runtime_memmove();
  }
}
