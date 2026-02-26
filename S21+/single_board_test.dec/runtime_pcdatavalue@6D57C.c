// runtime.pcdatavalue
int32 __gostk runtime_pcdatavalue(runtime_funcInfo_1 f, uint32 table, uintptr targetpc)
{
  int v3; // r10
  int v4; // r1

  v4 = *(_DWORD *)(v3 + 8);
  if ( table < f._func->npcdata )
  {
    return runtime_pcvalue(f, *(&f._func[1].entryOff + table), targetpc, 1)._r0;
  }
  else
  {
    return -1;
  }
}
