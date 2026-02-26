// runtime.sysAlloc
void *__gostk runtime_sysAlloc(uintptr n, unsigned __int64 *sysStat)
{
  runtime__ptr_sysMemStat_add(sysStat, n);
  internal_runtime_atomic_Xadd64();
  return runtime_sysAllocOS(n);
}
