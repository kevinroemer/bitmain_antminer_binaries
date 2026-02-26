// runtime.printcreatedby1
void __gostk runtime_printcreatedby1(runtime_funcInfo_1 f, uintptr pc, uint64 goid)
{
  int v3; // r10
  int v4; // r1
  string v5; // r0
  uint8 *str; // r2
  uintptr targetpc; // r0
  string s; // [sp+4h] [bp-30h]
  string sa; // [sp+4h] [bp-30h]
  retval_8B1E8 v10; // [sp+14h] [bp-20h]
  uintptr v11; // [sp+20h] [bp-14h]

  v4 = *(_DWORD *)(v3 + 8);
  runtime_printlock();
  s.str = (uint8 *)"created by ";
  s.len = 11;
  runtime_printstring(s);
  runtime_printunlock();
  if ( f._func )
  {
    v5 = runtime__ptr_moduledata_funcName(f.datap, f._func->nameOff);
    str = v5.str;
  }
  else
  {
    v5 = 0;
    str = nullptr;
  }

  runtime_printFuncName((string)__PAIR64__(v5.len, (unsigned int)str));
  if ( HIDWORD(goid) != 0 || (_DWORD)goid != 0 )
  {
    runtime_printlock();
    sa.str = (uint8 *)" in goroutine ";
    sa.len = 14;
    runtime_printstring(sa);
    runtime_printuint(goid);
    runtime_printunlock();
  }

  runtime_printlock();
  runtime_printnl();
  runtime_printunlock();
  if ( pc <= runtime__ptr_moduledata_textAddr(f.datap, f._func->entryOff) )
  {
    targetpc = pc;
  }
  else
  {
    targetpc = pc - 4;
  }

  v10 = runtime_funcline1(f, targetpc, 1);
  runtime_printlock();
  runtime_printstring((string)(*(unsigned int *)"\x88" | 0x100000000LL));
  runtime_printstring(v10.file);
  runtime_printstring((string)(*(unsigned int *)"@" | 0x100000000LL));
  runtime_printint(v10.line);
  runtime_printunlock();
  if ( pc > runtime__ptr_moduledata_textAddr(f.datap, f._func->entryOff) )
  {
    v11 = runtime__ptr_moduledata_textAddr(f.datap, f._func->entryOff);
    runtime_printlock();
    runtime_printstring((string)(*(unsigned int *)"U\x89" | 0x200000000LL));
    runtime_printhex(pc - v11);
    runtime_printunlock();
  }

  runtime_printlock();
  runtime_printnl();
  runtime_printunlock();
}
