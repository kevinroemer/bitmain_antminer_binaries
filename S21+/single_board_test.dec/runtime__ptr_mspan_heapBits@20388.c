// runtime.(*mspan).heapBits
_slice_uintptr __gostk runtime__ptr_mspan_heapBits(runtime_mspan_0 *span)
{
  uintptr npages; // r1
  _slice_uintptr result; // [sp+24h] [bp+8h]

  npages = span->npages;
  if ( npages == 1 )
  {
    result.array = (uintptr *)(span->startAddr + 7936);
    result.len = 64;
    result.cap = 64;
  }
  else
  {
    result.array = (uintptr *)(span->startAddr + (npages << 13) - ((npages << 8) & 0x7FFFFFF));
    result.len = (npages << 6) & 0x1FFFFFF;
    result.cap = result.len;
  }

  return result;
}
