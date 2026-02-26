// runtime.(*mspan).init
void __gostk runtime__ptr_mspan_init(runtime_mspan_0 *span, uintptr base, uintptr npages)
{
  int v3; // r10
  int v4; // r1

  v4 = *(_DWORD *)(v3 + 8);
  span->next = nullptr;
  span->prev = nullptr;
  span->list = nullptr;
  span->startAddr = base;
  span->npages = npages;
  span->allocCount = 0;
  span->spanclass = 0;
  span->elemsize = 0;
  span->speciallock.key = 0;
  span->specials = nullptr;
  span->needzero = 0;
  span->freeindex = 0;
  span->freeIndexForScan = 0;
  span->allocBits = nullptr;
  span->gcmarkBits = nullptr;
  span->pinnerBits = nullptr;
  internal_runtime_atomic_Store8();
}
