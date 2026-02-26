// runtime.sysMap
void __gostk runtime_sysMap(void *v, uintptr n, unsigned __int64 *sysStat)
{
  int v3; // r10
  int v4; // r1

  v4 = *(_DWORD *)(v3 + 8);
  runtime__ptr_sysMemStat_add(sysStat, n);
  runtime_sysMapOS(v, n);
}
