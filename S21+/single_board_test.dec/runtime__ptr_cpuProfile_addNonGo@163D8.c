// runtime.(*cpuProfile).addNonGo
void __gostk runtime__ptr_cpuProfile_addNonGo(runtime_cpuProfile *p, _slice_uintptr stk)
{
  int numExtra; // r0
  signed __int32 len; // r1
  char v4; // [sp+10h] [bp-4h]

  while ( 1 )
  {
    internal_runtime_atomic_Cas();
    if ( v4 )
    {
      break;
    }

    runtime_osyield();
  }

  numExtra = runtime_cpuprof.numExtra;
  if ( stk.len + runtime_cpuprof.numExtra + 1 >= 1000 )
  {
    ++runtime_cpuprof.lostExtra;
  }
  else
  {
    if ( runtime_cpuprof.numExtra >= 1000u )
    {
      runtime_panicIndex();
    }

    runtime_cpuprof.extra[runtime_cpuprof.numExtra] = stk.len + 1;
    len = stk.len;
    if ( stk.array != (uintptr *)((char *)runtime_cpuprof.extra + (((numExtra - 999) >> 31) & (4 * (numExtra + 1)))) )
    {
      runtime_memmove();
      len = stk.len;
    }

    runtime_cpuprof.numExtra += len + 1;
  }

  internal_runtime_atomic_Store();
}
