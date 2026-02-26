// runtime.(*timer).maybeRunAsync.func1
void __gostk runtime__ptr_timer_maybeRunAsync_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  runtime__ptr_timer_unlockAndRun(*(runtime_timer_1 **)(v0 + 4), *(_QWORD *)(v0 + 8));
}
