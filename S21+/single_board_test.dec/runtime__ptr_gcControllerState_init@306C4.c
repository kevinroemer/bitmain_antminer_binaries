// runtime.(*gcControllerState).init
void __gostk runtime__ptr_gcControllerState_init(runtime_gcControllerState *c, int32 gcPercent, int64 memoryLimit)
{
  int v3; // r10
  int v4; // r1

  v4 = *(_DWORD *)(v3 + 8);
  c->heapMinimum = 4194304;
  c->triggered = -1;
  runtime__ptr_gcControllerState_setGCPercent(c, gcPercent);
  runtime__ptr_gcControllerState_setMemoryLimit(c, memoryLimit);
  runtime__ptr_gcControllerState_commit(c, 1);
}
