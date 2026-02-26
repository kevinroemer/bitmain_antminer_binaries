// sync.runtime_canSpin
bool __gostk sync_runtime_canSpin(int i)
{
  int v1; // r10
  int v2; // [sp+8h] [bp-8h]
  bool result; // [sp+18h] [bp+8h]

  result = i < 4
        && runtime_ncpu > 1
        && (internal_runtime_atomic_Loadint32(), internal_runtime_atomic_Loadint32(), runtime_gomaxprocs > 2 * v2 + 1)
        && runtime_runqempty(*(runtime_p_0 **)(*(_DWORD *)(v1 + 24) + 116));
  return result;
}
