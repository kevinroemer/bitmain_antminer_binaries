// runtime.gcTrigger.test
bool __gostk runtime_gcTrigger_test(runtime_gcTrigger t)
{
  int v1; // r10
  int v2; // r1
  _BOOL4 v3; // r0
  __int64 v5; // [sp+8h] [bp-18h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( runtime_memstats.enablegc )
  {
    internal_runtime_atomic_Load();
    v3 = v5 != 0;
  }
  else
  {
    v3 = 1;
  }

  if ( v3 || runtime_gcphase )
  {
    return 0;
  }

  if ( t.kind )
  {
    if ( t.kind == 1 )
    {
      internal_runtime_atomic_Loadint32();
      if ( (int)v5 < 0 )
      {
        return 0;
      }
      else
      {
        internal_runtime_atomic_Load64();
        return (HIDWORD(v5) != 0 || (_DWORD)v5 != 0)
            && (HIDWORD(runtime_forcegcperiod) == (unsigned __int64)(t.now - v5) >> 32
             && LODWORD(t.now) - (int)v5 > (unsigned int)runtime_forcegcperiod
             || SHIDWORD(runtime_forcegcperiod) < (int)((unsigned __int64)(t.now - v5) >> 32));
      }
    }

    else if ( t.kind == 2 )
    {
      internal_runtime_atomic_Load();
      return (signed __int32)(t.n - v5) > 0;
    }
    else
    {
      return 1;
    }
  }
  else
  {
    runtime__ptr_gcControllerState_trigger(&runtime_gcController);
    internal_runtime_atomic_Load64();
    return 1;
  }
}
