// runtime.panicCheck1
void __gostk runtime_panicCheck1(uintptr pc, string msg)
{
  int v2; // r10
  int v3; // r1
  string v4; // r0
  int v5; // r0
  runtime_funcInfo_1 nameOff; // [sp+8h] [bp-Ch]
  string md; // [sp+Ch] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  nameOff = runtime_findfunc(pc);
  if ( nameOff._func )
  {
    md = runtime__ptr_moduledata_funcName(nameOff.datap, nameOff._func->nameOff);
    v4 = md;
  }
  else
  {
    v4.len = 0;
  }

  if ( v4.len >= 8 )
  {
    runtime_memequal();
    if ( LOBYTE(md.len) )
    {
LABEL_x614:
      runtime_throw(msg);
    }
  }

  if ( v2 )
  {
    v5 = *(_DWORD *)(v2 + 24);
    if ( v5 )
    {
      if ( *(_DWORD *)(v5 + 136) )
      {
        runtime_throw(msg);
        goto LABEL_x614;
      }
    }
  }
}
