// runtime.(*ticksType).init
void __gostk runtime__ptr_ticksType_init(runtime_ticksType *t)
{
  int v1; // r10
  int v2; // r1
  int64 l; // [sp+4h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  runtime_lock2(&runtime_ticks.lock);
  runtime_nanotime1();
  t->startTime = l;
  runtime_nanotime1();
  t->startTicks = l;
  runtime_unlock2(&runtime_ticks.lock);
}
