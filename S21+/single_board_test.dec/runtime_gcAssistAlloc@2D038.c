// runtime.gcAssistAlloc
void __gostk runtime_gcAssistAlloc(runtime_g_0 *gp)
{
  _DWORD *v1; // r8
  runtime_g_0 *v2; // r10
  uintptr stackguard0; // r1
  runtime_m_0 *m; // r1
  char i; // r1
  __int64 v6; // kr08_8
  int64 v7; // kr10_8
  unsigned int v8; // r2
  unsigned int v9; // r5
  unsigned int v10; // r4
  unsigned int v11; // r2
  unsigned int v12; // r3
  runtime_g_0 *v13; // r1
  void *param; // r2
  void *v15; // r0
  int v16; // r0
  runtime_traceLocker v17; // kr18_8
  runtime_traceLocker v18; // r0
  runtime_traceLocker v19; // r0
  __int128 y; // [sp+4h] [bp-90h]
  float64 v21; // [sp+Ch] [bp-88h]
  float64 v22; // [sp+Ch] [bp-88h]
  float64 v23; // [sp+Ch] [bp-88h]
  uint64 v24; // [sp+Ch] [bp-88h]
  bool enteredMarkAssistForTracing; // [sp+1Bh] [bp-79h]
  uintptr gen; // [sp+20h] [bp-74h]
  uintptr v27; // [sp+24h] [bp-70h]
  unsigned int v28; // [sp+28h] [bp-6Ch]
  unsigned int v29; // [sp+2Ch] [bp-68h]
  double assistBytesPerWork; // [sp+30h] [bp-64h]
  double assistWorkPerByte; // [sp+38h] [bp-5Ch]
  unsigned int v32; // [sp+40h] [bp-54h]
  unsigned __int64 v33; // [sp+44h] [bp-50h]
  int64 debtBytes_low4; // [sp+64h] [bp-30h]
  unsigned int gcAssistBytes_high; // [sp+6Ch] [bp-28h]
  unsigned int gcAssistBytes; // [sp+70h] [bp-24h]
  runtime_m_0 *mp; // [sp+78h] [bp-1Ch]
  runtime_m_0 *tl; // [sp+7Ch] [bp-18h]
  unsigned int tl_4; // [sp+80h] [bp-14h]

  stackguard0 = v2->stackguard0;
  if ( v2 != gp->m->g0 )
  {
    m = v2->m;
    if ( m->locks <= 0 && !m->preemptoff.len )
    {
      for ( i = 0; ; i = 1 )
      {
        enteredMarkAssistForTracing = i;
        internal_runtime_atomic_Load8();
        if ( BYTE4(y) )
        {
          break;
        }

        internal_runtime_atomic_Load64();
        assistWorkPerByte = *(double *)((char *)&y + 4);
        internal_runtime_atomic_Load64();
        assistBytesPerWork = *(double *)((char *)&y + 4);
        debtBytes_low4 = -gp->gcAssistBytes;
        v21 = runtime_int64tofloat64(debtBytes_low4);
        *((_QWORD *)&y + 1) = runtime_float64toint64(assistWorkPerByte * v21);
        if ( DWORD2(y) < 65536 && HIDWORD(y) == 0 || y < 0 )
        {
          v22 = runtime_int64tofloat64(65536);
          *((_QWORD *)&y + 1) = runtime_float64toint64(v22 * assistBytesPerWork);
          v7 = *((_QWORD *)&y + 1);
          v6 = 65536;
        }
        else
        {
          v6 = *((_QWORD *)&y + 1);
          v7 = debtBytes_low4;
        }

        internal_runtime_atomic_Loadint64();
        if ( DWORD1(y) != 0 && DWORD2(y) == 0 || SDWORD2(y) > 0 )
        {
          v8 = HIDWORD(v6);
          v9 = v6;
          if ( SHIDWORD(v6) > SDWORD2(y) || (unsigned int)v6 > DWORD1(y) && HIDWORD(v6) == DWORD2(y) )
          {
            v28 = DWORD1(y);
            v29 = DWORD2(y);
            v23 = runtime_int64tofloat64(*(int64 *)((char *)&y + 4));
            gcAssistBytes = gp->gcAssistBytes;
            gcAssistBytes_high = HIDWORD(gp->gcAssistBytes);
            v24 = runtime_float64toint64(v23 * assistBytesPerWork);
            LODWORD(gp->gcAssistBytes) = v24 + gcAssistBytes + 1;
            HIDWORD(gp->gcAssistBytes) = __CFADD__(v24 + gcAssistBytes, 1)
                                       + ((v24 + __PAIR64__(gcAssistBytes_high, gcAssistBytes)) >> 32);
            v8 = v29;
            v9 = v28;
          }
          else
          {
            __SET_PAIR__(v10, v10, gp->gcAssistBytes + v7);
            LODWORD(gp->gcAssistBytes) = v10;
            HIDWORD(gp->gcAssistBytes) = v10;
          }

          v33 = __PAIR64__(v8, v9);
          *(_QWORD *)((char *)&y + 4) = -__SPAIR64__(v8, v9);
          internal_runtime_atomic_Xaddint64();
          if ( (v6 - v33) >> 32 == 0 && (_DWORD)v6 == v9 )
          {
            if ( enteredMarkAssistForTracing )
            {
              if ( runtime_trace.enabled )
              {
                v18 = runtime_traceAcquireEnabled();
              }
              else
              {
                v18 = 0;
              }

              if ( v18.gen )
              {
                gen = v18.gen;
                mp = v18.mp;
                runtime_traceLocker_GCMarkAssistDone(v18);
                gp->inMarkAssist = 0;
                runtime_traceRelease((runtime_traceLocker)__PAIR64__(gen, (unsigned int)mp));
              }
              else
              {
                gp->inMarkAssist = 0;
              }
            }

            return;
          }
        }

        if ( !enteredMarkAssistForTracing )
        {
          if ( runtime_trace.enabled )
          {
            *(runtime_traceLocker *)&y = runtime_traceAcquireEnabled();
            v11 = DWORD1(y);
            v12 = y;
          }
          else
          {
            v11 = 0;
            v12 = 0;
          }

          if ( v11 )
          {
            tl_4 = v12;
            v32 = v11;
            runtime_traceLocker_GCMarkAssistStart((runtime_traceLocker)__PAIR64__(v11, v12));
            gp->inMarkAssist = 1;
            runtime_traceRelease((runtime_traceLocker)__PAIR64__(v32, tl_4));
          }
          else
          {
            gp->inMarkAssist = 1;
          }
        }

        runtime_systemstack();
        v13 = gp;
        param = gp->param;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          v15 = gp->param;
          runtime_gcWriteBarrier1();
          *v1 = v16;
        }

        v13->param = nullptr;
        if ( param )
        {
          runtime_gcMarkDone();
          v13 = gp;
        }

        if ( v13->gcAssistBytes >= 0 )
        {
          goto LABEL_x4AC;
        }

        if ( v13->preempt )
        {
          runtime_mcall();
        }

        if ( runtime_gcParkAssist() )
        {
          v13 = gp;

LABEL_x4AC:
          if ( runtime_trace.enabled )
          {
            v17 = runtime_traceAcquireEnabled();
            v13 = gp;
          }
          else
          {
            v17 = 0;
          }

          if ( v17.gen )
          {
            runtime_traceLocker_GCMarkAssistDone(v17);
            gp->inMarkAssist = 0;
            runtime_traceRelease(v17);
          }
          else
          {
            v13->inMarkAssist = 0;
          }

          return;
        }
      }

      if ( enteredMarkAssistForTracing )
      {
        if ( runtime_trace.enabled )
        {
          v19 = runtime_traceAcquireEnabled();
        }
        else
        {
          v19 = 0;
        }

        if ( v19.gen )
        {
          v27 = v19.gen;
          tl = v19.mp;
          runtime_traceLocker_GCMarkAssistDone(v19);
          gp->inMarkAssist = 0;
          runtime_traceRelease((runtime_traceLocker)__PAIR64__(v27, (unsigned int)tl));
        }
        else
        {
          gp->inMarkAssist = 0;
        }
      }
    }
  }
}
