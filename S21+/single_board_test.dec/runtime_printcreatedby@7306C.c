// runtime.printcreatedby
void __gostk runtime_printcreatedby(runtime_g_0 *gp)
{
  int v1; // r10
  int v2; // r1
  runtime_funcInfo_1 v3; // r0
  _BOOL4 v4; // r2
  int32 v5; // r3
  unsigned __int8 v6; // r4
  runtime_srcFunc v7; // [sp+4h] [bp-28h]
  int32 startLine; // [sp+20h] [bp-Ch]
  uintptr pc; // [sp+24h] [bp-8h]
  int32 nameOff; // [sp+28h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  pc = gp->gopc;
  *(runtime_funcInfo_1 *)&v7.nameOff = runtime_findfunc(pc);
  v3 = *(runtime_funcInfo_1 *)&v7.nameOff;
  if ( v7.nameOff )
  {
    startLine = v7.startLine;
    nameOff = v7.nameOff;
    v5 = *(_DWORD *)(v7.nameOff + 36);
    v6 = *(_BYTE *)(v7.nameOff + 40);
    v7.datap = (runtime_moduledata_0 *)v7.startLine;
    v7.nameOff = *(_DWORD *)(v7.nameOff + 4);
    v7.startLine = v5;
    v7.funcID = v6;
    v4 = runtime_showframe(v7, gp, 0, 0);
    v3 = (runtime_funcInfo_1)__PAIR64__(startLine, nameOff);
  }
  else
  {
    v4 = 0;
  }

  if ( v4 && (HIDWORD(gp->goid) != 0 || LODWORD(gp->goid) != 1) )
  {
    runtime_printcreatedby1(v3, pc, gp->parentGoid);
  }
}
