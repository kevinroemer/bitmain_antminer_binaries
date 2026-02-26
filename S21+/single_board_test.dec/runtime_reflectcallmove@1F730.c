// runtime.reflectcallmove
void __gostk runtime_reflectcallmove(
        internal_abi_Type *typ,
        void *dst,
        void *src,
        uintptr size,
        internal_abi_RegArgs *regs)
{
  if ( runtime_writeBarrier.enabled )
  {
    if ( typ )
    {
      if ( typ->PtrBytes )
      {
        if ( size >= 4 )
        {
          runtime_bulkBarrierPreWrite((uintptr)dst, (uintptr)src, size, nullptr);
        }
      }
    }
  }

  runtime_memmove();
}
