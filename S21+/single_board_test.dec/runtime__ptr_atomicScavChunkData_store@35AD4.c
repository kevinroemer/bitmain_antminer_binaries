// runtime.(*atomicScavChunkData).store
void __gostk runtime__ptr_atomicScavChunkData_store(runtime_atomicScavChunkData *sc, runtime_scavChunkData ssc)
{
  int v2; // r10
  int v3; // r1
  int value_low; // r11

  v3 = *(_DWORD *)(v2 + 8);
  value_low = SLOBYTE(sc->value.value);
  internal_runtime_atomic_Store64();
}
