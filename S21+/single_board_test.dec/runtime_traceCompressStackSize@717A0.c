// runtime.traceCompressStackSize
unsigned __int64 __gostk runtime_traceCompressStackSize(uintptr size)
{
  int v1; // r10
  int v2; // r1
  string s; // [sp+4h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( (size & (size - 1)) != 0 )
  {
    s.str = (uint8 *)"goroutine stack size is not a power of 2";
    s.len = 40;
    runtime_throw(s);
  }

  return (int)(64 - (__clz(0) + __clz(size)));
}
