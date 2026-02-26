// runtime.lockextra
runtime_m_0 *__gostk runtime_lockextra(bool nilokay)
{
  char i; // r0
  runtime_m_0 *delta; // [sp+8h] [bp-14h]
  char v3; // [sp+10h] [bp-Ch]
  bool incr; // [sp+17h] [bp-5h]

  for ( i = 0; ; i = 1 )
  {
    while ( 1 )
    {
      incr = i;
      internal_runtime_atomic_Loaduintptr();
      if ( delta != (runtime_m_0 *)1 )
      {
        break;
      }

LABEL_x544:
      runtime_osyield();
      i = incr;
    }

    if ( delta || nilokay )
    {
      break;
    }

    if ( !incr )
    {
      internal_runtime_atomic__ptr_Uint32_Add(&runtime_extraMWaiters, 1);
    }

    runtime_usleep();
  }

  internal_runtime_atomic_Casuintptr();
  if ( !v3 )
  {
    goto LABEL_x544;
  }

  return delta;
}
