// runtime.retake
uint32 __gostk runtime_retake(int64 now)
{
  int v1; // r10
  int v2; // r1
  int64 v3; // r0
  int v4; // r2
  uint32 v5; // r3
  runtime_p_0 *v6; // r4
  uint32 status; // r5
  uint32 schedtick; // r6
  int v9; // r6
  uint32 syscalltick; // r5
  _BOOL4 v11; // r0
  runtime_traceLocker v12; // r0
  uint32 v13; // r3
  int v14; // [sp+8h] [bp-2Ch]
  bool inSyscall; // [sp+10h] [bp-24h]
  uintptr gen; // [sp+1Ch] [bp-18h]
  uint32 s; // [sp+20h] [bp-14h]
  uint32 n; // [sp+24h] [bp-10h]
  int na; // [sp+24h] [bp-10h]
  int i; // [sp+28h] [bp-Ch]
  runtime_m_0 *tl; // [sp+2Ch] [bp-8h]
  runtime_p_0 *tl_4; // [sp+30h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  runtime_lock2(&runtime_allpLock);
  v3 = now;
  v4 = 0;
  v5 = 0;
  while ( 1 )
  {
    n = v5;
    if ( v4 >= runtime_allp.len )
    {
      break;
    }

    v6 = runtime_allp.array[v4];
    if ( v6 )
    {
      i = v4;
      tl_4 = runtime_allp.array[v4];
      status = v6->status;
      if ( status == 1 || status == 2 )
      {
        schedtick = v6->schedtick;
        if ( v6->sysmontick.schedtick == schedtick )
        {
          v9 = SHIDWORD(v3) > (int)((unsigned __int64)(v6->sysmontick.schedwhen + 10000000) >> 32)
            || LODWORD(v6->sysmontick.schedwhen) + 10000000 <= (unsigned int)v3
            && HIDWORD(v3) == (unsigned __int64)(v6->sysmontick.schedwhen + 10000000) >> 32;
          if ( v9 )
          {
            s = v6->status;
            runtime_preemptone(v6);
            v3 = now;
            v4 = i;
            v5 = n;
            status = s;
            v9 = (unsigned __int8)v9;
          }
        }
        else
        {
          v6->sysmontick.schedtick = schedtick;
          v6->sysmontick.schedwhen = v3;
          v9 = 0;
        }
      }
      else
      {
        v9 = 0;
      }

      if ( status == 2 )
      {
        if ( v9 || (syscalltick = v6->syscalltick, v6->sysmontick.syscalltick == syscalltick) )
        {
          LOBYTE(v14) = runtime_runqempty(v6);
          if ( (_BYTE)v14 )
          {
            internal_runtime_atomic_Loadint32();
            internal_runtime_atomic_Loadint32();
            v11 = 2 * v14 > 0;
          }
          else
          {
            v11 = 0;
          }

          if ( v11
            && (SHIDWORD(now) < (int)((unsigned __int64)(v6->sysmontick.syscallwhen + 10000000) >> 32)
             || LODWORD(v6->sysmontick.syscallwhen) + 10000000 > (unsigned int)now
             && HIDWORD(now) == (unsigned __int64)(v6->sysmontick.syscallwhen + 10000000) >> 32) )
          {
            v3 = now;
            v4 = i;
            v5 = n;
          }
          else
          {
            runtime_unlock2(&runtime_allpLock);
            runtime_incidlelocked(-1);
            if ( runtime_trace.enabled )
            {
              v12 = runtime_traceAcquireEnabled();
            }
            else
            {
              v12 = 0;
            }

            gen = v12.gen;
            tl = v12.mp;
            v14 = 2;
            internal_runtime_atomic_Cas();
            if ( inSyscall )
            {
              if ( gen )
              {
                runtime_traceLocker_ProcSteal((runtime_traceLocker)__PAIR64__(gen, (unsigned int)tl), v6, 0);
                runtime_traceRelease((runtime_traceLocker)__PAIR64__(gen, (unsigned int)tl));
              }

              ++v6->syscalltick;
              runtime_handoffp(v6);
              v13 = n + 1;
            }
            else
            {
              if ( gen )
              {
                runtime_traceRelease((runtime_traceLocker)__PAIR64__(gen, (unsigned int)tl));
              }

              v13 = n;
            }

            na = v13;
            runtime_incidlelocked(1);
            runtime_lock2(&runtime_allpLock);
            v3 = now;
            v4 = i;
            v5 = na;
          }
        }
        else
        {
          v6->sysmontick.syscalltick = syscalltick;
          v6->sysmontick.syscallwhen = v3;
        }
      }
    }

    ++v4;
  }

  runtime_unlock2(&runtime_allpLock);
  return n;
}
