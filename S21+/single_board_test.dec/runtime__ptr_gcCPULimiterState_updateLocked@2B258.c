// runtime.(*gcCPULimiterState).updateLocked
void __gostk runtime__ptr_gcCPULimiterState_updateLocked(runtime_gcCPULimiterState *l, int64 now)
{
  int v2; // r10
  int v3; // r1
  int value_low; // r11
  int64 v5; // r0
  runtime_gcCPULimiterState *v6; // r2
  runtime_p_0 **array; // r3
  int len; // r4
  runtime_m_0 *v9; // r5
  int v10; // r6
  int64 v11; // kr28_8
  unsigned int v12; // r3
  unsigned int v13; // r4
  uint64 v14; // kr20_8
  runtime_p_0 *v15; // r0
  char id; // t1
  int32 locks; // r3
  int64 y; // [sp+4h] [bp-78h]
  unsigned int y_4; // [sp+8h] [bp-74h]
  int64 y_4a; // [sp+8h] [bp-74h]
  int gcTime; // [sp+Ch] [bp-70h]
  float64 gcTimea; // [sp+Ch] [bp-70h]
  retval_2BB48 gcTime_4; // [sp+10h] [bp-6Ch]
  unsigned int v24; // [sp+24h] [bp-58h]
  unsigned int v25; // [sp+30h] [bp-4Ch]
  unsigned int windowTotalTime_low4; // [sp+34h] [bp-48h]
  int64 v27; // [sp+38h] [bp-44h]
  int64 v28; // [sp+38h] [bp-44h]
  unsigned __int64 assistTime_low4_0; // [sp+48h] [bp-34h]
  int v30; // [sp+5Ch] [bp-20h]
  unsigned int v31; // [sp+60h] [bp-1Ch]
  int32 nprocs; // [sp+68h] [bp-14h]
  runtime_m_0 *mp; // [sp+6Ch] [bp-10h]
  runtime_p_0 **v34; // [sp+70h] [bp-Ch]

  v3 = *(_DWORD *)(v2 + 8);
  value_low = SLOBYTE(l->lock.value);
  internal_runtime_atomic_Loadint64();
  if ( HIDWORD(now) == gcTime && (unsigned int)now < y_4 || SHIDWORD(now) < gcTime )
  {
    return;
  }

  v24 = y_4;
  v25 = gcTime;
  nprocs = l->nprocs;
  y_4a = now;
  internal_runtime_atomic_Storeint64();
  internal_runtime_atomic_Loadint64();
  windowTotalTime_low4 = nprocs * (now - v24);
  v31 = (nprocs * (now - __PAIR64__(v25, v24))) >> 32;
  if ( (_DWORD)now != 0 || HIDWORD(now) != 0 )
  {
    y_4a = -now;
    internal_runtime_atomic_Xaddint64();
  }

  internal_runtime_atomic_Loadint64();
  v5 = y_4a;
  if ( (_DWORD)y_4a != 0 || HIDWORD(y_4a) != 0 )
  {
    internal_runtime_atomic_Xaddint64();
    v5 = y_4a;
  }

  v6 = l;
  if ( l->test )
  {
    v12 = HIDWORD(now);
    v13 = now;
    goto LABEL_x46C;
  }

  ++*(_DWORD *)(*(_DWORD *)(v2 + 24) + 152);
  array = runtime_allp.array;
  v34 = runtime_allp.array;
  len = runtime_allp.len;
  v30 = runtime_allp.len;
  v9 = *(runtime_m_0 **)(v2 + 24);
  mp = v9;
  v10 = 0;
  v11 = now;
  while ( v10 < len )
  {
    v28 = v5;
    v15 = array[v10];
    id = v15->id;
    gcTime_4 = runtime__ptr_limiterEvent_consume(&v15->limiterEvent, now);
    if ( gcTime_4.typ > 1u )
    {
      if ( gcTime_4.typ == 2 || gcTime_4.typ == 3 )
      {
        v11 += *(_QWORD *)(&gcTime_4.typ + 4);
        v5 = v28;
        goto LABEL_x508;
      }

      if ( gcTime_4.typ != 4 )
      {
        LODWORD(y) = "invalid limiter event type found";
        HIDWORD(y) = 32;
        runtime_throw((string)y);
      }
    }

    else if ( !gcTime_4.typ )
    {
      v5 = v28;
      goto LABEL_x508;
    }

    internal_runtime_atomic_Xaddint64();
    v5 = *(_QWORD *)(&gcTime_4.typ + 4) + v28;

LABEL_x508:
    ++v10;
    v6 = l;
    array = v34;
    len = v30;
    v9 = mp;
  }

  locks = v9->locks;
  v9->locks = locks - 1;
  if ( locks == 1 )
  {
    if ( *(_BYTE *)(v2 + 105) )
    {
      *(_DWORD *)(v2 + 8) = -1314;
    }
  }

  v12 = HIDWORD(v11);
  v13 = v11;

LABEL_x46C:
  if ( v6->gcEnabled )
  {
    v27 = v5;
    assistTime_low4_0 = __PAIR64__(v12, v13);
    gcTimea = runtime_int64tofloat64(__SPAIR64__(v31, windowTotalTime_low4));
    v14 = runtime_float64toint64(gcTimea * 0.25) + assistTime_low4_0;
    v12 = HIDWORD(v14);
    v13 = v14;
    v5 = v27;
    v6 = l;
  }

  runtime__ptr_gcCPULimiterState_accumulate(
    v6,
    __PAIR64__(v31, windowTotalTime_low4) - v5 - __PAIR64__(v12, v13),
    __SPAIR64__(v12, v13));
}
