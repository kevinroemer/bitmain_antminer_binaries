// runtime.(*atomicScavChunkData).load
runtime_scavChunkData __gostk runtime__ptr_atomicScavChunkData_load(runtime_atomicScavChunkData *sc)
{
  int v1; // r10
  int v2; // r1
  int value_low; // r11
  unsigned int v4; // [sp+8h] [bp-8h]
  uint32 v5; // [sp+Ch] [bp-4h]
  runtime_scavChunkData result; // [sp+18h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  value_low = SLOBYTE(sc->value.value);
  internal_runtime_atomic_Load64();
  *(_DWORD *)&result.inUse = v4 & 0x3FFFFFF;
  result.gen = v5;
  result.scavChunkFlags = v4 >> 26;
  return result;
}
