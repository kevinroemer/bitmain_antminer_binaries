// runtime.sysFree
void __gostk runtime_sysFree(void *v, uintptr n, unsigned __int64 *sysStat)
{
  runtime__ptr_sysMemStat_add(sysStat, -(__int64)n);
  internal_runtime_atomic_Xadd64();
  runtime_munmap();
}
