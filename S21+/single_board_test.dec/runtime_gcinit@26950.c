// runtime.gcinit
void __gostk runtime_gcinit()
{
  int v0; // r10
  int v1; // r1
  int64 memoryLimit; // [sp+4h] [bp-14h]
  int32 gcPercent; // [sp+14h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  internal_runtime_atomic_Store();
  gcPercent = runtime_readGOGC();
  memoryLimit = runtime_readGOMEMLIMIT();
  runtime__ptr_gcControllerState_init(&runtime_gcController, gcPercent, memoryLimit);
  runtime_work.startSema = 1;
  runtime_work.markDoneSema = 1;
}
