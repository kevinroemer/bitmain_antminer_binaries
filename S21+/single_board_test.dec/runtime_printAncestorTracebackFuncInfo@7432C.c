// runtime.printAncestorTracebackFuncInfo
void __gostk runtime_printAncestorTracebackFuncInfo(runtime_funcInfo_1 f, uintptr pc)
{
  int v2; // r10
  int v3; // r1
  runtime_moduledata_0 *v4; // r4
  int32 v5; // r3
  int v6; // r11
  __int32 len; // r3
  uint8 *str; // r4
  string v9; // r0
  string v10; // [sp+4h] [bp-3Ch]
  _BYTE strict[20]; // [sp+10h] [bp-30h]
  uintptr v12; // [sp+24h] [bp-1Ch]
  int u; // [sp+30h] [bp-10h]
  runtime_moduledata_0 *u_4; // [sp+34h] [bp-Ch]
  char *u_8; // [sp+38h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  *(retval_8B56C *)strict = runtime_newInlineUnwinder(f, pc);
  u = *(_DWORD *)strict;
  u_4 = *(runtime_moduledata_0 **)&strict[4];
  u_8 = *(char **)&strict[8];
  *(retval_8B1E8 *)&strict[4] = runtime_funcline1(*(runtime_funcInfo_1 *)strict, *(uintptr *)&strict[12], 0);
  if ( *(int *)&strict[16] >= 0 )
  {
    if ( *(_DWORD *)&strict[16] >= 1048576u )
    {
      runtime_panicIndex();
    }

    v6 = *u_8;
    v4 = u_4;
    v5 = *(_DWORD *)&u_8[16 * *(_DWORD *)&strict[16] + 4];
  }

  else if ( u )
  {
    v4 = u_4;
    v5 = *(_DWORD *)(u + 4);
  }
  else
  {
    v5 = 0;
    v4 = nullptr;
  }

  if ( v4 )
  {
    v9 = runtime__ptr_moduledata_funcName(v4, v5);
    len = v9.len;
    str = v9.str;
  }
  else
  {
    len = 0;
    str = nullptr;
  }

  runtime_printFuncName((string)__PAIR64__(len, (unsigned int)str));
  runtime_printlock();
  v10.str = (uint8 *)"(...)\n";
  v10.len = 6;
  runtime_printstring(v10);
  runtime_printunlock();
  runtime_printlock();
  runtime_printstring((string)(*(unsigned int *)"\x88" | 0x100000000LL));
  runtime_printstring(*(string *)&strict[4]);
  runtime_printstring((string)(*(unsigned int *)"@" | 0x100000000LL));
  runtime_printint(*(int *)&strict[12]);
  runtime_printunlock();
  if ( pc > runtime__ptr_moduledata_textAddr(f.datap, f._func->entryOff) )
  {
    v12 = runtime__ptr_moduledata_textAddr(f.datap, f._func->entryOff);
    runtime_printlock();
    runtime_printstring((string)(*(unsigned int *)"U\x89" | 0x200000000LL));
    runtime_printhex(pc - v12);
    runtime_printunlock();
  }

  runtime_printlock();
  runtime_printnl();
  runtime_printunlock();
}
