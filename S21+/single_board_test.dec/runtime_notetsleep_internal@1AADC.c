// runtime.notetsleep_internal
bool __gostk runtime_notetsleep_internal(runtime_note *n, int64 ns)
{
  int v2; // r0
  int v3; // r1
  int key_low; // r11
  int64 v5; // r2
  int v6; // r11
  __int64 addr; // [sp+4h] [bp-20h]
  __int64 addra; // [sp+4h] [bp-20h]
  int64 deadline_low4; // [sp+14h] [bp-10h]
  int ns_high4_0; // [sp+1Ch] [bp-8h]
  unsigned int ns_low4_0; // [sp+20h] [bp-4h]
  runtime_g_0 *gp; // [sp+24h] [bp+0h]

  v2 = HIDWORD(ns);
  if ( ns >= 0 )
  {
    key_low = SLOBYTE(n->key);
    internal_runtime_atomic_Load();
    if ( HIDWORD(addr) )
    {
      return 1;
    }
    else
    {
      runtime_nanotime1();
      v5 = ns;
      deadline_low4 = (int64)n + ns;
      while ( 1 )
      {
        if ( *runtime_cgo_yield )
        {
          if ( SHIDWORD(v5) > 0 || (unsigned int)v5 > 10000000 && HIDWORD(v5) == 0 )
          {
            v5 = 10000000;
          }
        }

        gp->m->blocked = 1;
        runtime_futexsleep(&n->key, 0, v5);
        if ( *runtime_cgo_yield )
        {
          addra = (unsigned int)*runtime_cgo_yield;
          runtime_asmcgocall();
        }

        gp->m->blocked = 0;
        LODWORD(addra) = n;
        internal_runtime_atomic_Load();
        if ( HIDWORD(addra) )
        {
          break;
        }

        runtime_nanotime1();
        if ( (unsigned int)deadline_low4 <= (unsigned int)n && HIDWORD(deadline_low4) == 0 || deadline_low4 < 0 )
        {
          break;
        }

        HIDWORD(v5) = (unsigned __int64)(deadline_low4 - addra) >> 32;
        LODWORD(v5) = ns;
      }

      internal_runtime_atomic_Load();
      return HIDWORD(addra) != 0;
    }
  }
  else
  {
    if ( *runtime_cgo_yield )
    {
      v2 = 0;
      v3 = 10000000;
    }
    else
    {
      v3 = ns;
    }

    ns_low4_0 = v3;
    ns_high4_0 = v2;
    while ( 1 )
    {
      v6 = SLOBYTE(n->key);
      internal_runtime_atomic_Load();
      if ( HIDWORD(addr) )
      {
        break;
      }

      gp->m->blocked = 1;
      runtime_futexsleep(&n->key, 0, __SPAIR64__(ns_high4_0, ns_low4_0));
      if ( *runtime_cgo_yield )
      {
        addr = (unsigned int)*runtime_cgo_yield;
        runtime_asmcgocall();
      }

      gp->m->blocked = 0;
    }

    return 1;
  }
}
