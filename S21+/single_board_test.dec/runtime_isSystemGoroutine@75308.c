// runtime.isSystemGoroutine
bool __gostk runtime_isSystemGoroutine(runtime_g_0 *gp, bool fixed)
{
  int v2; // r10
  int v3; // r1
  int funcID; // r1
  runtime_funcInfo_1 nameOff; // [sp+8h] [bp-Ch]
  __int32 len; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  nameOff = runtime_findfunc(gp->startpc);
  if ( !nameOff._func )
  {
    return 0;
  }

  funcID = nameOff._func->funcID;
  if ( funcID == 18 || funcID == 5 || funcID == 11 )
  {
    return 0;
  }

  if ( funcID == 17 )
  {
    if ( fixed )
    {
      return 0;
    }
    else
    {
      internal_runtime_atomic_Load();
      return ((int)nameOff._func & 2) == 0;
    }
  }
  else
  {
    len = runtime__ptr_moduledata_funcName(nameOff.datap, nameOff._func->nameOff).len;
    if ( len < 8 )
    {
      return 0;
    }

    runtime_memequal();
    return len;
  }
}
