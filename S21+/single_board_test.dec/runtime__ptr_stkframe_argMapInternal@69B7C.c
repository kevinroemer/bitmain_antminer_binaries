// runtime.(*stkframe).argMapInternal
retval_69B7C __gostk runtime__ptr_stkframe_argMapInternal(runtime_stkframe *frame)
{
  int v1; // r10
  int v2; // r1
  int32 args; // r2
  int32 v4; // r2
  bool v5; // r0
  uint8 *v6; // r1
  uintptr sp; // r1
  int32 *p_n; // r1
  unsigned int v9; // r0
  string md; // [sp+4h] [bp-40h]
  string mda; // [sp+4h] [bp-40h]
  string mdb; // [sp+4h] [bp-40h]
  string mdc; // [sp+4h] [bp-40h]
  string mdd; // [sp+4h] [bp-40h]
  string mde; // [sp+4h] [bp-40h]
  string v16; // [sp+Ch] [bp-38h]
  string v17; // [sp+Ch] [bp-38h]
  __int32 len; // [sp+10h] [bp-34h]
  char retValid; // [sp+17h] [bp-2Dh]
  uintptr pc; // [sp+24h] [bp-20h]
  uintptr v; // [sp+28h] [bp-1Ch]
  uintptr v_4; // [sp+2Ch] [bp-18h]
  runtime_moduledata_0 *datap; // [sp+30h] [bp-14h]
  runtime__func *func; // [sp+34h] [bp-10h]
  uint8 *s_4; // [sp+3Ch] [bp-8h]
  runtime_reflectMethodValue *mv; // [sp+40h] [bp-4h]
  retval_69B7C argMap; // [sp+4Ch] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  args = frame->fn._func->args;
  if ( args != -2147483648 )
  {
    argMap.argMap.n = args / 4;
    argMap.argMap.bytedata = nullptr;
    argMap.hasReflectStackObj = 0;
    return argMap;
  }

  func = frame->fn._func;
  datap = frame->fn.datap;
  len = runtime__ptr_moduledata_funcName(datap, frame->fn._func->nameOff).len;
  if ( len == 20 || len == 23 )
  {
    runtime_memequal();
    sp = frame->sp;
    if ( frame->fp <= sp + 4 )
    {
      if ( runtime__ptr_moduledata_textAddr(datap, func->entryOff) == frame->pc )
      {
        argMap.argMap.n = 0;
        argMap.argMap.bytedata = nullptr;
        argMap.hasReflectStackObj = 0;
        return argMap;
      }

LABEL_xDA8:
      v17 = runtime__ptr_moduledata_funcName(datap, func->nameOff);
      s_4 = v17.str;
      v17.str = (uint8 *)runtime__ptr_moduledata_textAddr(datap, func->entryOff);
      v_4 = frame->sp;
      v = frame->fp;
      pc = frame->pc;
      runtime_printlock();
      mdb.str = (uint8 *)"runtime: confused by ";
      mdb.len = 21;
      runtime_printstring(mdb);
      runtime_printstring((string)__PAIR64__(v17.len, (unsigned int)s_4));
      mdc.str = (uint8 *)": no frame (sp=";
      mdc.len = 15;
      runtime_printstring(mdc);
      runtime_printhex(v_4);
      runtime_printstring((string)(*(unsigned int *)"W\x8C0" | 0x400000000LL));
      runtime_printhex(v);
      mdd.str = (uint8 *)") at entry+";
      mdd.len = 11;
      runtime_printstring(mdd);
      runtime_printhex(pc - (unsigned int)v17.str);
      runtime_printnl();
      runtime_printunlock();
      mde.str = (uint8 *)"reflect mismatch";
      mde.len = 16;
      runtime_throw(mde);
    }

    mv = *(runtime_reflectMethodValue **)(sp + 4);
    retValid = *(_BYTE *)(sp + 20);
    if ( runtime__ptr_moduledata_textAddr(datap, func->entryOff) != mv->fn )
    {
      v16 = runtime__ptr_moduledata_funcName(datap, func->nameOff);
      runtime_printlock();
      md.str = (uint8 *)"runtime: confused by ";
      md.len = 21;
      runtime_printstring(md);
      runtime_printstring(v16);
      runtime_printnl();
      runtime_printunlock();
      mda.str = (uint8 *)"reflect mismatch";
      mda.len = 16;
      runtime_throw(mda);
      goto LABEL_xDA8;
    }

    p_n = &mv->stack->n;
    v4 = *p_n;
    if ( !retValid )
    {
      v9 = mv->argLen & 0xFFFFFFFC;
      if ( v4 > (int)(v9 >> 2) )
      {
        v4 = v9 >> 2;
      }
    }

    v6 = (uint8 *)p_n[1];
    v5 = 1;
  }
  else
  {
    v4 = 0;
    v5 = 0;
    v6 = nullptr;
  }

  argMap.argMap.n = v4;
  argMap.argMap.bytedata = v6;
  argMap.hasReflectStackObj = v5;
  return argMap;
}
