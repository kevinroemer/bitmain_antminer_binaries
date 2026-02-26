// runtime.(*mspan).typePointersOf
runtime_typePointers __gostk runtime__ptr_mspan_typePointersOf(runtime_mspan_0 *span, uintptr addr, uintptr size)
{
  uintptr v3; // r6
  runtime_typePointers tp_8; // [sp+Ch] [bp-24h]
  uintptr base; // [sp+2Ch] [bp-4h]

  base = span->startAddr + span->elemsize * ((span->divMul * (unsigned __int64)(addr - span->startAddr)) >> 32);
  tp_8 = runtime__ptr_mspan_typePointersOfUnchecked(span, base);
  if ( addr == base )
  {
    v3 = size;
    if ( size == span->elemsize )
    {
      return tp_8;
    }
  }
  else
  {
    v3 = size;
  }

  return runtime_typePointers_fastForward(tp_8, addr - tp_8.addr, v3 + addr);
}
