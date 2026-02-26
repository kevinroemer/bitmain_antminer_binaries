// runtime.unlockextra
void __gostk runtime_unlockextra(runtime_m_0 *mp, int32 delta)
{
  internal_runtime_atomic__ptr_Uint32_Add(&runtime_extraMLength, delta);
  internal_runtime_atomic_Storeuintptr();
}
