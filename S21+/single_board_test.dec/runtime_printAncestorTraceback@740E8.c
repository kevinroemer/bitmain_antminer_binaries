// runtime.printAncestorTraceback
void __gostk runtime_printAncestorTraceback(runtime_ancestorInfo ancestor)
{
  int v1; // r10
  int v2; // r1
  uintptr *array; // r0
  signed __int32 len; // r1
  signed __int32 v5; // r2
  runtime_funcInfo_1 v6; // r0
  runtime_funcInfo_1 v7; // kr00_8
  int32 v8; // r2
  int32 v9; // r3
  internal_abi_FuncID v10; // r4
  runtime_funcInfo_1 v11; // r0
  _BOOL4 v12; // r2
  int32 v13; // r3
  unsigned __int8 v14; // r4
  runtime_srcFunc s; // [sp+4h] [bp-3Ch]
  string sa; // [sp+4h] [bp-3Ch]
  string sb; // [sp+4h] [bp-3Ch]
  string s_4; // [sp+8h] [bp-38h]
  int32 startLine; // [sp+1Ch] [bp-24h]
  uintptr pc; // [sp+20h] [bp-20h]
  int fidx; // [sp+24h] [bp-1Ch]
  int32 f; // [sp+2Ch] [bp-14h]

  v2 = *(_DWORD *)(v1 + 8);
  runtime_printlock();
  sa.str = (uint8 *)"[originating from goroutine ";
  sa.len = 28;
  runtime_printstring(sa);
  runtime_printuint(ancestor.goid);
  runtime_printstring((string)(*(unsigned int *)"e\x8A0" | 0x300000000LL));
  runtime_printunlock();
  array = ancestor.pcs.array;
  len = ancestor.pcs.len;
  v5 = 0;
  while ( v5 < len )
  {
    fidx = v5;
    pc = array[v5];
    s_4 = (string)runtime_findfunc(pc);
    v6 = (runtime_funcInfo_1)s_4;
    v7 = (runtime_funcInfo_1)s_4;
    if ( s_4.str )
    {
      v8 = *((_DWORD *)s_4.str + 1);
      v9 = *((_DWORD *)s_4.str + 9);
      v10 = s_4.str[40];
    }
    else
    {
      v6.datap = nullptr;
      v10 = 0;
      v9 = 0;
      v8 = 0;
    }

    *(_QWORD *)&s.datap = __PAIR64__(v8, (unsigned int)v6.datap);
    s.startLine = v9;
    s.funcID = v10;
    if ( runtime_showfuncinfo(s, fidx == 0, 0) )
    {
      runtime_printAncestorTracebackFuncInfo(v7, pc);
    }

    v5 = fidx + 1;
    array = ancestor.pcs.array;
    len = ancestor.pcs.len;
  }

  if ( ancestor.pcs.len == 50 )
  {
    runtime_printlock();
    sb.str = (uint8 *)"...additional frames elided...\n";
    sb.len = 31;
    runtime_printstring(sb);
    runtime_printunlock();
  }

  *(runtime_funcInfo_1 *)&s.nameOff = runtime_findfunc(ancestor.gopc);
  v11 = *(runtime_funcInfo_1 *)&s.nameOff;
  if ( s.nameOff )
  {
    startLine = s.startLine;
    f = s.nameOff;
    v13 = *(_DWORD *)(s.nameOff + 36);
    v14 = *(_BYTE *)(s.nameOff + 40);
    s.datap = (runtime_moduledata_0 *)s.startLine;
    s.nameOff = *(_DWORD *)(s.nameOff + 4);
    s.startLine = v13;
    s.funcID = v14;
    v12 = runtime_showfuncinfo(s, 0, 0);
    v11 = (runtime_funcInfo_1)__PAIR64__(startLine, f);
  }
  else
  {
    v12 = 0;
  }

  if ( v12 && (HIDWORD(ancestor.goid) != 0 || LODWORD(ancestor.goid) != 1) )
  {
    runtime_printcreatedby1(v11, ancestor.gopc, 0);
  }
}
