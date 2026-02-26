// runtime.(*mcache).allocLarge
runtime_mspan_0 *__gostk runtime__ptr_mcache_allocLarge(runtime_mcache_0 *c, uintptr size, bool noscan)
{
  int v3; // r10
  int v4; // r1
  uintptr callerSweepPages; // r1
  char committed; // r11
  string spanBytes; // [sp+4h] [bp-28h]
  string spanBytesa; // [sp+4h] [bp-28h]
  runtime_mspan_0 *dHeapScan; // [sp+10h] [bp-1Ch]
  runtime_mspan_0 *s; // [sp+18h] [bp-14h]
  uintptr npages; // [sp+1Ch] [bp-10h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( size >= size + 8192 )
  {
LABEL_xDAC:
    spanBytesa.str = (uint8 *)"out of memory";
    spanBytesa.len = 13;
    runtime_throw(spanBytesa);
  }

  callerSweepPages = size >> 13;
  if ( (size & 0x1FFF) != 0 )
  {
    ++callerSweepPages;
  }

  npages = callerSweepPages;
  runtime_deductSweepCredit(callerSweepPages << 13, callerSweepPages);
  dHeapScan = runtime__ptr_mheap_alloc(&runtime_mheap_, npages, noscan);
  if ( !dHeapScan )
  {
    spanBytes.str = (uint8 *)"out of memory";
    spanBytes.len = 13;
    runtime_throw(spanBytes);
    goto LABEL_xDAC;
  }

  s = dHeapScan;
  committed = runtime__ptr_consistentHeapStats_acquire(&runtime_memstats.heapStats)->committed;
  internal_runtime_atomic_Xadd64();
  internal_runtime_atomic_Xadd64();
  runtime__ptr_consistentHeapStats_release(&runtime_memstats.heapStats);
  internal_runtime_atomic_Xadd64();
  runtime__ptr_gcControllerState_update(&runtime_gcController, dHeapScan->npages << 13, 0);
  if ( (unsigned __int8)noscan >= 136u )
  {
    runtime_panicIndex();
  }

  runtime__ptr_spanSet_push(&runtime_mheap_.central[noscan].mcentral.full[(runtime_mheap_.sweepgen & 2) != 0], s);
  s->limit = size + s->startAddr;
  runtime__ptr_mspan_initHeapBits(s, 0);
  return s;
}
