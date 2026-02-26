// runtime.(*m).becomeSpinning
void __gostk runtime__ptr_m_becomeSpinning(runtime_m_0 *mp)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  mp->spinning = 1;
  internal_runtime_atomic_Xaddint32();
  internal_runtime_atomic_Store();
}
