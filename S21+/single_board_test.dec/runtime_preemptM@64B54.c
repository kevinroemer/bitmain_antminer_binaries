// runtime.preemptM
void __gostk runtime_preemptM(runtime_m_0 *mp)
{
  int v1; // r10
  int v2; // r1
  int g0_low; // r11
  char v4; // [sp+10h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  g0_low = SLOBYTE(mp->g0);
  internal_runtime_atomic_Cas();
  if ( v4 )
  {
    runtime_signalM(mp, 23);
  }
}
