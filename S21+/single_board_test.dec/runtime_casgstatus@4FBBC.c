// runtime.casgstatus
void __gostk runtime_casgstatus(runtime_g_0 *gp, uint32 oldval, uint32 newval)
{
  __int64 v3; // r0
  int v4; // r2
  int v5; // r3
  unsigned int v6; // r4
  int lo_low; // r11
  int v8; // r3
  int v9; // r2
  int v10; // r0
  runtime_g_0 *v11; // r1
  int waitreason; // r0
  int runnableTime; // r1
  int runnableTime_high; // r2
  int64 v15; // kr10_8
  int v16; // r0
  _BOOL4 v17; // r1
  _BYTE h[12]; // [sp+4h] [bp-34h]
  char v19; // [sp+10h] [bp-28h]
  int x; // [sp+18h] [bp-20h]
  unsigned int nextYield_low4; // [sp+1Ch] [bp-1Ch]
  int nextYield_high4; // [sp+20h] [bp-18h]
  int nextYield_high4a; // [sp+20h] [bp-18h]
  int i; // [sp+24h] [bp-14h]

  LODWORD(v3) = oldval;
  if ( (oldval & 0x1000) != 0 || (HIDWORD(v3) = newval, (newval & 0x1000) != 0) || newval == oldval )
  {
    runtime_systemstack();
    LODWORD(v3) = oldval;
    HIDWORD(v3) = newval;
  }

  v4 = 0;
  v5 = 0;
  v6 = 0;
  while ( 1 )
  {
    nextYield_high4 = v5;
    i = v4;
    lo_low = SLOBYTE(gp->stack.lo);
    *(_DWORD *)h = &gp->atomicstatus;
    *(_QWORD *)&h[4] = v3;
    internal_runtime_atomic_Cas();
    if ( v19 )
    {
      break;
    }

    if ( oldval == 4 )
    {
      *(_DWORD *)h = &gp->atomicstatus;
      internal_runtime_atomic_Load();
      if ( *(_DWORD *)&h[4] == 1 )
      {
        *(_DWORD *)h = &off_323520;
        runtime_systemstack();
      }
    }

    if ( i )
    {
      v8 = nextYield_high4;
    }
    else
    {
      runtime_nanotime1();
      v8 = (unsigned __int64)(*(_QWORD *)h + 5000LL) >> 32;
      v6 = *(_DWORD *)h + 5000;
    }

    nextYield_low4 = v6;
    nextYield_high4a = v8;
    runtime_nanotime1();
    v9 = nextYield_high4a;
    if ( nextYield_high4a > *(_DWORD *)&h[4] || nextYield_high4a == *(_DWORD *)&h[4] && v6 > *(_DWORD *)h )
    {
      v10 = 0;
      while ( 1 )
      {
        x = v10;
        if ( v10 < 10 )
        {
          internal_runtime_atomic_Load();
          v9 = nextYield_high4a;
          v6 = nextYield_low4;
          v17 = oldval != *(_DWORD *)&h[4];
        }
        else
        {
          v17 = 0;
        }

        if ( !v17 )
        {
          break;
        }

        runtime_procyield();
        v10 = x + 1;
        v9 = nextYield_high4a;
        v6 = nextYield_low4;
      }

      v5 = v9;
    }
    else
    {
      runtime_osyield();
      runtime_nanotime1();
      v5 = (unsigned __int64)(*(_QWORD *)h + 2500LL) >> 32;
      v6 = *(_DWORD *)h + 2500;
    }

    v4 = i + 1;
    LODWORD(v3) = oldval;
    HIDWORD(v3) = newval;
  }

  if ( oldval == 2 )
  {
    if ( runtime_casgstatusAlwaysTrack )
    {
      v11 = gp;
    }
    else
    {
      v11 = gp;
      if ( (gp->trackingSeq & 7) != 0 )
      {
LABEL_xD80:
        ++v11->trackingSeq;
        goto LABEL_xD94;
      }
    }

    v11->tracking = 1;
    goto LABEL_xD80;
  }

  v11 = gp;

LABEL_xD94:
  if ( v11->tracking )
  {
    if ( oldval == 1 )
    {
      runtime_nanotime1();
      runnableTime = gp->runnableTime;
      runnableTime_high = HIDWORD(gp->runnableTime);
      v15 = *(_QWORD *)h - gp->trackingStamp;
      LODWORD(gp->runnableTime) = v15 + runnableTime;
      HIDWORD(gp->runnableTime) = runnableTime_high + __CFADD__((_DWORD)v15, runnableTime) + HIDWORD(v15);
      gp->trackingStamp = 0;
      v11 = gp;
    }

    else if ( oldval == 4 )
    {
      waitreason = v11->waitreason;
      if ( waitreason == 21 || waitreason == 22 || waitreason == 23 )
      {
        runtime_nanotime1();
        *(_DWORD *)h = &runtime_sched.totalMutexWaitTime;
        *(_QWORD *)&h[4] = 8 * (__PAIR64__(*(unsigned int *)&h[4], (unsigned int)&gp->atomicstatus) - gp->trackingStamp);
        internal_runtime_atomic_Xaddint64();
        v11 = gp;
        gp->trackingStamp = 0;
      }
    }

    switch ( newval )
    {
      case 1u:
        runtime_nanotime1();
        gp->trackingStamp = *(_QWORD *)h;
        break;

      case 2u:
        v11->tracking = 0;
        runtime__ptr_timeHistogram_record(&runtime_sched.timeToRun, v11->runnableTime);
        gp->runnableTime = 0;
        break;

      case 4u:
        v16 = v11->waitreason;
        if ( v16 == 21 || v16 == 22 || v16 == 23 )
        {
          runtime_nanotime1();
          gp->trackingStamp = *(_QWORD *)h;
        }

        break;
    }
  }
}
