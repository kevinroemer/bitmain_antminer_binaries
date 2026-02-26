// runtime.printOneCgoTraceback
bool __gostk runtime_printOneCgoTraceback(uintptr pc, func_bool_comma_bool commitFrame, runtime_cgoSymbolizerArg *arg)
{
  int v3; // r10
  int v4; // r1
  uint8 *funcName; // r1
  uint8 *file; // r1
  char s; // [sp+4h] [bp-2Ch]
  string sa; // [sp+4h] [bp-2Ch]
  char s_1; // [sp+5h] [bp-2Bh]
  uintptr v; // [sp+Ch] [bp-24h]
  string v11; // [sp+14h] [bp-1Ch]
  string v12; // [sp+1Ch] [bp-14h]

  v4 = *(_DWORD *)(v3 + 8);
  arg->pc = pc;
  while ( 1 )
  {
    (*commitFrame)();
    if ( s_1 )
    {
      break;
    }

    if ( s )
    {
      runtime_callCgoSymbolizer(arg);
      funcName = arg->funcName;
      if ( funcName )
      {
        v12.str = arg->funcName;
        v12.len = runtime_findnull(funcName);
        runtime_printlock();
        runtime_printstring(v12);
        runtime_printnl();
      }
      else
      {
        runtime_printlock();
        sa.str = (uint8 *)"non-Go function\n";
        sa.len = 16;
        runtime_printstring(sa);
      }

      runtime_printunlock();
      runtime_printlock();
      runtime_printstring((string)(*(unsigned int *)"\x88" | 0x100000000LL));
      runtime_printunlock();
      file = arg->file;
      if ( file )
      {
        v11.str = arg->file;
        v11.len = runtime_findnull(file);
        v = arg->lineno;
        runtime_printlock();
        runtime_printstring(v11);
        runtime_printstring((string)(*(unsigned int *)"@" | 0x100000000LL));
        runtime_printuint(v);
        runtime_printsp();
        runtime_printunlock();
      }

      runtime_printlock();
      runtime_printstring((string)(*(unsigned int *)"h\x8A0" | 0x300000000LL));
      runtime_printhex(pc);
      runtime_printnl();
      runtime_printunlock();
      if ( !arg->more )
      {
        return 0;
      }
    }
  }

  return 1;
}
