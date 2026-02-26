// runtime.sysHugePageOS
void __gostk runtime_sysHugePageOS(void *v, uintptr n)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  if ( runtime_physHugePageSize )
  {
    if ( (((unsigned int)v + n) & -runtime_physHugePageSize) > (-runtime_physHugePageSize
                                                              & ((unsigned int)v + runtime_physHugePageSize - 1)) )
    {
      runtime_madvise();
    }
  }
}
