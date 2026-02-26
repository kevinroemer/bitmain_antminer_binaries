// runtime.FuncForPC
runtime_Func_0 *__gostk runtime_FuncForPC(uintptr pc)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  int v4; // r11
  runtime_inlinedCall *v5; // r0
  string v6; // r0
  uint8 *str; // r2
  runtime_funcinl *p_funcinl; // r0
  uint8 *v9; // r1
  uint8 *v10; // r2
  runtime_funcInfo_1 f; // [sp+8h] [bp-48h]
  retval_8B56C strict; // [sp+10h] [bp-40h]
  retval_8B1E8 v13; // [sp+14h] [bp-3Ch]
  __int32 len; // [sp+24h] [bp-2Ch]
  uintptr v15; // [sp+28h] [bp-28h]
  int32 startLine; // [sp+2Ch] [bp-24h]
  int32 nameOff; // [sp+30h] [bp-20h]
  runtime_moduledata_0 *sf_datap; // [sp+34h] [bp-1Ch]
  runtime_moduledata_0 *md; // [sp+40h] [bp-10h]
  runtime__func *func; // [sp+44h] [bp-Ch]
  uint8 *v21; // [sp+48h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  f = runtime_findfunc(pc);
  if ( !f._func )
  {
    return nullptr;
  }

  func = f._func;
  md = f.datap;
  strict = runtime_newInlineUnwinder(f, pc);
  if ( strict._r1.index < 0 )
  {
    return (runtime_Func_0 *)func;
  }

  if ( strict._r1.index >= 1048576u )
  {
    runtime_panicIndex();
  }

  sf_datap = strict._r0.f.datap;
  v4 = *(char *)strict._r0.inlTree;
  v5 = &(*strict._r0.inlTree)[strict._r1.index];
  nameOff = v5->nameOff;
  startLine = v5->startLine;
  v13 = runtime_funcline1(strict._r0.f, strict._r1.pc, 0);
  v15 = runtime__ptr_moduledata_textAddr(md, func->entryOff);
  if ( sf_datap )
  {
    v6 = runtime__ptr_moduledata_funcName(sf_datap, nameOff);
    str = v6.str;
  }
  else
  {
    v6.len = 0;
    str = nullptr;
  }

  len = v6.len;
  v21 = str;
  p_funcinl = (runtime_funcinl *)runtime_newobject((internal_abi_Type *)&RTYPE_runtime_funcinl);
  p_funcinl->ones = -1;
  p_funcinl->entry = v15;
  p_funcinl->name.len = len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v9 = v21;
    *v1 = v21;
    v10 = v13.file.str;
    v1[1] = v13.file.str;
  }
  else
  {
    v9 = v21;
    v10 = v13.file.str;
  }

  p_funcinl->name.str = v9;
  p_funcinl->file.len = v13.file.len;
  p_funcinl->file.str = v10;
  p_funcinl->line = v13.line;
  p_funcinl->startLine = startLine;
  return (runtime_Func_0 *)p_funcinl;
}
