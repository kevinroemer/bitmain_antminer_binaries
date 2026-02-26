// runtime.traceAcquireEnabled
runtime_traceLocker __gostk runtime_traceAcquireEnabled()
{
  int v0; // r10
  int g0_low; // r11
  runtime_m_0 *mp; // [sp+10h] [bp-8h]
  runtime_traceLocker result; // [sp+1Ch] [bp+4h]

  ++*(_DWORD *)(*(_DWORD *)(v0 + 24) + 152);
  mp = *(runtime_m_0 **)(v0 + 24);
  g0_low = SLOBYTE(mp->g0);
  internal_runtime_atomic_Xadduintptr();
  internal_runtime_atomic_Loaduintptr();
  result.mp = mp;
  result.gen = 1;
  return result;
}
