// runtime.(*scavengerState).init.func2
retval_7F464 __gostk runtime__ptr_scavengerState_init_func2(uintptr n)
{
  int v1; // r10
  int v2; // r1
  __int64 p; // [sp+4h] [bp-28h]
  __int64 pa; // [sp+4h] [bp-28h]
  __int64 start_low4; // [sp+18h] [bp-14h]
  uintptr r; // [sp+20h] [bp-Ch]
  retval_7F464 result; // [sp+34h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  runtime_nanotime1();
  start_low4 = p;
  r = runtime__ptr_pageAlloc_scavenge(&runtime_mheap_.pages, n, nullptr, 0);
  runtime_nanotime1();
  if ( SHIDWORD(pa) < SHIDWORD(start_low4)
    || HIDWORD(pa) == HIDWORD(start_low4) && (unsigned int)pa <= (unsigned int)start_low4 )
  {
    result._r0 = r;
    *(_QWORD *)(&result._r0 + 1) = 0;
  }
  else
  {
    internal_runtime_atomic_Xaddint64();
    result._r0 = r;
    *(_QWORD *)(&result._r0 + 1) = pa - start_low4;
  }

  return result;
}
