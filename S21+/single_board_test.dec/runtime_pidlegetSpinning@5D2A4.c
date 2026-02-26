// runtime.pidlegetSpinning
retval_5D2A4 __gostk runtime_pidlegetSpinning(int64 now)
{
  int v1; // r10
  int v2; // r1
  retval_5D120 v3; // [sp+Ch] [bp-14h]
  retval_5D2A4 result; // [sp+2Ch] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = runtime_pidleget(now);
  if ( v3._r0 )
  {
    result._r0 = v3._r0;
  }
  else
  {
    internal_runtime_atomic_Store();
    result._r0 = nullptr;
  }

  *((_DWORD *)&result._r0 + 1) = *((_DWORD *)&v3._r0 + 1);
  LODWORD(result._r1) = v3._r1;
  return result;
}
