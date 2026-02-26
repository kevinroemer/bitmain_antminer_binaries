// runtime.park_m
void __gostk __noreturn runtime_park_m(runtime_g_0 *gp)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  int v4; // r1
  runtime_traceLocker tl; // kr00_8
  unsigned __int8 (__gostk **v6)(runtime_g_0 *, _DWORD); // r7
  int v7; // r1
  int v8; // r0
  int v9; // r2
  int v10; // r2
  runtime_traceLocker v11; // r0
  uintptr gen; // [sp+14h] [bp-14h]
  runtime_m_0 *mp; // [sp+1Ch] [bp-Ch]
  int v14; // [sp+24h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(_DWORD *)(v2 + 24);
  v14 = v4;
  if ( runtime_trace.enabled )
  {
    tl = runtime_traceAcquireEnabled();
    v4 = v14;
  }
  else
  {
    tl = 0;
  }

  if ( tl.gen )
  {
    runtime_traceLocker_GoPark(tl, *(_BYTE *)(v4 + 432), *(_DWORD *)(v4 + 428));
  }

  runtime_casgstatus(gp, 2u, 4u);
  if ( tl.gen )
  {
    runtime_traceRelease(tl);
  }

  *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v2 + 24) + 108) + 24) = 0;
  *(_DWORD *)(*(_DWORD *)(v2 + 24) + 108) = 0;
  v6 = *(unsigned __int8 (__gostk ***)(runtime_g_0 *, _DWORD))(v14 + 420);
  if ( v6 )
  {
    v7 = (*v6)(gp, *(_DWORD *)(v14 + 424));
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v9 = *(_DWORD *)(v14 + 420);
      runtime_gcWriteBarrier2();
      *v1 = v10;
      v1[1] = *(_DWORD *)(v8 + 424);
    }
    else
    {
      v8 = v14;
    }

    *(_DWORD *)(v8 + 420) = 0;
    *(_DWORD *)(v8 + 424) = 0;
    if ( !v7 )
    {
      if ( runtime_trace.enabled )
      {
        v11 = runtime_traceAcquireEnabled();
      }
      else
      {
        v11 = 0;
      }

      gen = v11.gen;
      mp = v11.mp;
      runtime_casgstatus(gp, 4u, 1u);
      if ( gen )
      {
        runtime_traceLocker_GoUnpark((runtime_traceLocker)__PAIR64__(gen, (unsigned int)mp), gp, 2);
        runtime_traceRelease((runtime_traceLocker)__PAIR64__(gen, (unsigned int)mp));
      }

      runtime_execute(gp, 1);
    }
  }

  runtime_schedule();
}
