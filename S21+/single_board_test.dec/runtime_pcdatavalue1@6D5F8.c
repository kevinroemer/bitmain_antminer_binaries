// runtime.pcdatavalue1
int32 __gostk runtime_pcdatavalue1(runtime_funcInfo_1 f, uint32 table, uintptr targetpc, bool strict)
{
  int v4; // r10
  int v5; // r1

  v5 = *(_DWORD *)(v4 + 8);
  if ( table < f._func->npcdata )
  {
    return runtime_pcvalue(f, *(&f._func[1].entryOff + table), targetpc, strict)._r0;
  }
  else
  {
    return -1;
  }
}
