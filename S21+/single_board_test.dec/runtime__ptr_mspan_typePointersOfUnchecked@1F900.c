// runtime.(*mspan).typePointersOfUnchecked
runtime_typePointers __gostk runtime__ptr_mspan_typePointersOfUnchecked(runtime_mspan_0 *span, uintptr addr)
{
  internal_abi_Type *largeType; // r0
  uintptr v3; // r1
  runtime_typePointers result; // [sp+1Ch] [bp+Ch]

  if ( (span->spanclass & 1) != 0 )
  {
    result.elem = 0;
    result.addr = 0;
    result.mask = 0;
    result.typ = nullptr;
  }

  else if ( span->elemsize <= 128 )
  {
    result.elem = addr;
    result.addr = addr;
    result.mask = runtime__ptr_mspan_heapBitsSmallForAddr(span, addr);
    result.typ = nullptr;
  }
  else
  {
    if ( span->spanclass >> 1 )
    {
      largeType = *(internal_abi_Type **)addr;
      v3 = addr + 8;

LABEL_x954:
      result.elem = v3;
      result.addr = v3;
      result.mask = *(_DWORD *)largeType->GCData;
      result.typ = largeType;
      return result;
    }

    largeType = span->largeType;
    if ( largeType )
    {
      v3 = addr;
      goto LABEL_x954;
    }

    result.elem = 0;
    result.addr = 0;
    result.mask = 0;
    result.typ = nullptr;
  }

  return result;
}
