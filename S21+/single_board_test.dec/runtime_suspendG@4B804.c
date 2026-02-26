// runtime.suspendG
runtime_suspendGState __gostk runtime_suspendG(runtime_g_0 *gp)
{
  int v1; // r10
  int v2; // r1
  bool v3; // r0
  runtime_m_0 *v4; // r1
  uint32 v5; // r2
  int v6; // r3
  unsigned int v7; // r4
  int v8; // r5
  __int32 v9; // r6
  unsigned int j; // r7
  int lo_low; // r11
  uint32 len; // r0
  runtime_g_0 *v13; // r0
  runtime_m_0 *v14; // r2
  _BOOL4 v15; // r1
  int g0_low; // r11
  bool v17; // r1
  uint32 v18; // r3
  int v19; // r4
  unsigned int v20; // r5
  int v21; // r11
  bool v22; // r1
  int v23; // r2
  char v24; // r1
  __int32 v25; // r7
  unsigned int v26; // r8
  string v27; // [sp+4h] [bp-40h]
  string v28; // [sp+4h] [bp-40h]
  string v29; // [sp+4h] [bp-40h]
  bool stopped; // [sp+16h] [bp-2Eh]
  bool stoppeda; // [sp+16h] [bp-2Eh]
  bool stoppedb; // [sp+16h] [bp-2Eh]
  bool needAsync; // [sp+17h] [bp-2Dh]
  string v34; // [sp+18h] [bp-2Ch]
  unsigned int nextYield_low4; // [sp+20h] [bp-24h]
  unsigned int nextPreemptM_low4; // [sp+28h] [bp-1Ch]
  unsigned int nextPreemptM_low4a; // [sp+28h] [bp-1Ch]
  int nextPreemptM_high4; // [sp+2Ch] [bp-18h]
  int i; // [sp+30h] [bp-14h]
  uint32 asyncGen2; // [sp+34h] [bp-10h]
  uint32 asyncGen; // [sp+38h] [bp-Ch]
  uint32 asyncGena; // [sp+38h] [bp-Ch]
  runtime_m_0 *asyncM; // [sp+3Ch] [bp-8h]
  runtime_m_0 *asyncMa; // [sp+3Ch] [bp-8h]
  runtime_m_0 *asyncM2; // [sp+40h] [bp-4h]
  runtime_suspendGState result; // [sp+4Ch] [bp+8h]

  v2 = *(_DWORD *)(v1 + 12);
  if ( *(_DWORD *)(*(_DWORD *)(v1 + 24) + 108) )
  {
    internal_runtime_atomic_Load();
    if ( v27.len == 2 )
    {
LABEL_xD48:
      v29.str = (uint8 *)"suspendG from non-preemptible goroutine";
      v29.len = 39;
      runtime_throw(v29);
    }
  }

  v3 = 0;
  v4 = nullptr;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  for ( j = 0; ; j = v26 )
  {
    nextPreemptM_low4 = v7;
    nextPreemptM_high4 = v6;
    nextYield_low4 = j;
    asyncGen = v5;
    asyncM = v4;
    stopped = v3;
    i = v8;
    lo_low = SLOBYTE(gp->stack.lo);
    v27.str = (uint8 *)&gp->atomicstatus;
    internal_runtime_atomic_Load();
    len = v27.len;
    if ( v27.len > 4u )
    {
      break;
    }

    if ( v27.len == 1 )
    {
      v24 = stopped;
      goto LABEL_xBCC;
    }

    if ( v27.len == 2 )
    {
      v13 = gp;
      if ( gp->preemptStop )
      {
        if ( gp->preempt )
        {
          if ( gp->stackguard0 == -1314 )
          {
            v14 = asyncM;
            if ( asyncM == gp->m )
            {
              g0_low = SLOBYTE(asyncM->g0);
              v27.str = (uint8 *)&asyncM->preemptGen;
              internal_runtime_atomic_Load();
              v14 = asyncM;
              v15 = asyncGen == 2;
              v13 = gp;
            }
            else
            {
              v15 = 0;
            }
          }
          else
          {
            v14 = asyncM;
            v15 = 0;
          }
        }
        else
        {
          v14 = asyncM;
          v15 = 0;
        }
      }
      else
      {
        v14 = asyncM;
        v15 = 0;
      }

      if ( v15 )
      {
        v17 = stopped;
        v18 = asyncGen;
        v19 = nextPreemptM_high4;
        v20 = nextPreemptM_low4;
      }

      else if ( runtime_castogscanstatus(v13, 2u, 4098u) )
      {
        gp->preemptStop = 1;
        gp->preempt = 1;
        gp->stackguard0 = -1314;
        asyncM2 = gp->m;
        v21 = SLOBYTE(asyncM2->g0);
        internal_runtime_atomic_Load();
        asyncGen2 = v27.len;
        v22 = asyncM != asyncM2 || asyncGen != v27.len;
        needAsync = v22;
        runtime_casfrom_Gscanstatus(gp, 4098u, 2u);
        if ( runtime_debug.asyncpreemptoff )
        {
          v23 = nextPreemptM_high4;
          v20 = v7;
        }

        else if ( needAsync )
        {
          runtime_nanotime1();
          v23 = nextPreemptM_high4;
          v20 = v7;
          if ( nextPreemptM_high4 < v27.len || (uint8 *)v7 <= v27.str && nextPreemptM_high4 == v27.len )
          {
            v34 = v27;
            runtime_preemptM(asyncM2);
            v23 = (unsigned __int64)(*(_QWORD *)&v34 + 5000LL) >> 32;
            v20 = (unsigned int)(v34.str + 5000);
          }
        }
        else
        {
          v23 = nextPreemptM_high4;
          v20 = v7;
        }

        v17 = stopped;
        v18 = asyncGen2;
        v19 = v23;
        v14 = asyncM2;
      }
      else
      {
        v17 = stopped;
        v14 = asyncM;
        v18 = asyncGen;
        v19 = nextPreemptM_high4;
        v20 = nextPreemptM_low4;
      }

      goto LABEL_xC0C;
    }

    if ( v27.len >= 3u )
    {
      v24 = stopped;

LABEL_xBCC:
      stoppeda = v24;
      if ( runtime_castogscanstatus(gp, len, len | 0x1000) )
      {
        gp->preemptStop = 0;
        gp->preempt = 0;
        gp->stackguard0 = gp->stack.lo + 928;
        result.g = gp;
        result.dead = 0;
        result.stopped = stoppeda;
        return result;
      }

      v17 = stoppeda;
      v14 = asyncM;
      v18 = asyncGen;
      v19 = nextPreemptM_high4;
      v20 = nextPreemptM_low4;
      goto LABEL_xC0C;
    }

LABEL_xB5C:
    if ( (v27.len & 0x1000) == 0 )
    {
      runtime_dumpgstatus(gp);
      v28.str = (uint8 *)"invalid g status";
      v28.len = 16;
      runtime_throw(v28);
      goto LABEL_xD48;
    }

    v17 = stopped;
    v14 = asyncM;
    v18 = asyncGen;
    v19 = nextPreemptM_high4;
    v20 = nextPreemptM_low4;

LABEL_xC0C:
    asyncGena = v18;
    nextPreemptM_low4a = v20;
    asyncMa = v14;
    stoppedb = v17;
    if ( i )
    {
      v25 = v9;
      v26 = nextYield_low4;
    }
    else
    {
      runtime_nanotime1();
      v26 = (unsigned int)(v27.str + 10000);
      v25 = (unsigned __int64)(*(_QWORD *)&v27 + 10000LL) >> 32;
    }

    runtime_nanotime1();
    if ( v25 > v27.len || (uint8 *)v26 > v27.str && v25 == v27.len )
    {
      runtime_procyield();
    }
    else
    {
      runtime_osyield();
      runtime_nanotime1();
      v25 = (unsigned __int64)(*(_QWORD *)&v27 + 5000LL) >> 32;
      v26 = (unsigned int)(v27.str + 5000);
    }

    v8 = i + 1;
    v3 = stoppedb;
    v4 = asyncMa;
    v5 = asyncGena;
    v6 = v19;
    v7 = nextPreemptM_low4a;
    v9 = v25;
  }

  if ( v27.len != 6 )
  {
    if ( v27.len == 8 )
    {
      v17 = stopped;
      v14 = asyncM;
      v18 = asyncGen;
      v19 = nextPreemptM_high4;
      v20 = nextPreemptM_low4;
      goto LABEL_xC0C;
    }

    if ( v27.len == 9 )
    {
      if ( !runtime_casGFromPreempted(gp, 9u, 4u) )
      {
        v17 = stopped;
        v14 = asyncM;
        v18 = asyncGen;
        v19 = nextPreemptM_high4;
        v20 = nextPreemptM_low4;
        goto LABEL_xC0C;
      }

      len = 4;
      v24 = 1;
      goto LABEL_xBCC;
    }

    goto LABEL_xB5C;
  }

  result.g = nullptr;
  result.dead = 1;
  result.stopped = 0;
  return result;
}
