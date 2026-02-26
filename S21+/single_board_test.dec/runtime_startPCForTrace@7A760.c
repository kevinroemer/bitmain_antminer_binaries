// runtime.startPCForTrace
uintptr __gostk runtime_startPCForTrace(uintptr pc)
{
  int v1; // r10
  int v2; // r1
  uint32 *v3; // r0
  int v4; // r0
  runtime_funcInfo_1 off32; // [sp+8h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  off32 = runtime_findfunc(pc);
  if ( !off32._func )
  {
    return pc;
  }

  if ( off32._func->nfuncdata > 7u )
  {
    v4 = *(&off32._func[1].npcdata + off32._func->npcdata);
    v3 = v4 == -1 ? nullptr : (uint32 *)(off32.datap->gofunc + v4);
  }
  else
  {
    v3 = nullptr;
  }

  if ( v3 )
  {
    return runtime__ptr_moduledata_textAddr(off32.datap, *v3);
  }
  else
  {
    return pc;
  }
}
