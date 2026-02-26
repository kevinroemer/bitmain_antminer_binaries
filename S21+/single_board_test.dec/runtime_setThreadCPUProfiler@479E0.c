// runtime.setThreadCPUProfiler
void __gostk runtime_setThreadCPUProfiler(int32 hz)
{
  int v1; // r10
  int v2; // r1
  runtime_m_0 *v3; // r0
  int v4; // r0
  int v5; // r0
  int v6; // r4
  unsigned int v7; // r6
  unsigned int v8; // r5
  int v9; // r5
  unsigned __int64 v10; // kr00_8
  int v11; // r0
  int v12; // r1
  unsigned int v13; // r7
  int v14; // r9
  unsigned int v15; // lr
  int v16; // r8
  int v17; // r9
  int64 v18; // r0
  int v19; // r2
  int v20; // r3
  unsigned int v21; // r5
  unsigned int v22; // r7
  int v23; // r9
  int v24; // r8
  int64 n; // [sp+4h] [bp-A0h]
  int64 na; // [sp+4h] [bp-A0h]
  int64 nb; // [sp+4h] [bp-A0h]
  int64 nc; // [sp+4h] [bp-A0h]
  int64 nd; // [sp+4h] [bp-A0h]
  int64 ne; // [sp+4h] [bp-A0h]
  int64 nf; // [sp+4h] [bp-A0h]
  int64 ng; // [sp+4h] [bp-A0h]
  int n_4; // [sp+8h] [bp-9Ch]
  int d_4; // [sp+10h] [bp-94h]
  int64 v35; // [sp+14h] [bp-90h]
  int64 v; // [sp+1Ch] [bp-88h]
  _BYTE v37[4]; // [sp+24h] [bp-80h] BYREF
  int v38; // [sp+28h] [bp-7Ch]
  int v39; // [sp+2Ch] [bp-78h]
  int procid; // [sp+30h] [bp-74h]
  int32 ret; // [sp+64h] [bp-40h]
  int v42; // [sp+68h] [bp-3Ch]
  int v43; // [sp+6Ch] [bp-38h]
  int v44; // [sp+70h] [bp-34h]
  int v45; // [sp+74h] [bp-30h]
  int v46; // [sp+78h] [bp-2Ch]
  int v47; // [sp+7Ch] [bp-28h]
  int v48; // [sp+80h] [bp-24h]
  int v49; // [sp+84h] [bp-20h]
  int v50; // [sp+88h] [bp-1Ch]
  int v51; // [sp+8Ch] [bp-18h]
  int v52; // [sp+90h] [bp-14h]
  int v53; // [sp+94h] [bp-10h]
  int v54; // [sp+98h] [bp-Ch]
  runtime_m_0 *mp; // [sp+9Ch] [bp-8h]
  internal_runtime_atomic_Bool_1 *p_profileTimerValid; // [sp+A0h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(runtime_m_0 **)(v1 + 24);
  mp = v3;
  v3->profilehz = hz;
  p_profileTimerValid = &v3->mOS.profileTimerValid;
  internal_runtime_atomic_Load8();
  if ( (_BYTE)n_4 )
  {
    HIDWORD(v) = mp->mOS.profileTimer;
    LOBYTE(n_4) = 0;
    internal_runtime_atomic_Store8();
    mp->mOS.profileTimer = 0;
    runtime_timer_delete();
    v4 = n_4;
    if ( n_4 )
    {
      goto LABEL_xF0C;
    }
  }

  if ( hz )
  {
    v51 = 0;
    v52 = 0;
    v53 = 0;
    v54 = 0;
    runtime_udiv();
    v6 = *(_DWORD *)(v1 + 24);
    v7 = *(_DWORD *)(v6 + 1084);
    v8 = *(_DWORD *)(v6 + 1080) ^ (*(_DWORD *)(v6 + 1080) << 17);
    v9 = v8 ^ v7 ^ (v8 >> 7) ^ HIWORD(v7);
    *(_DWORD *)(v6 + 1080) = v7;
    *(_DWORD *)(v6 + 1084) = v9;
    v10 = ((((v5 ^ (unsigned int)((hz ^ 0x3B9ACA00) >> 31)) - ((hz ^ 0x3B9ACA00) >> 31)) * (unsigned __int64)(v7 + v9)) >> 32)
        + 1;
    v11 = 30;
    v12 = 0;
    while ( v11 >= 0 )
    {
      v13 = 1000000000 << v11;
      v14 = 1000000000 << (v11 - 32);
      v15 = 1000000000u >> (32 - v11);
      if ( (unsigned int)v11 >= 256 )
      {
        v13 = 0;
      }

      if ( (unsigned int)(v11 - 32) >= 256 )
      {
        v14 = 0;
      }

      if ( (unsigned int)(32 - v11) >= 256 )
      {
        v15 = 0;
      }

      v16 = v15 | v14;
      if ( SHIDWORD(v10) > (int)(v15 | v14) || HIDWORD(v10) == (v15 | v14) && (unsigned int)v10 >= v13 )
      {
        v17 = 1 << v11;
        if ( (unsigned int)v11 >= 256 )
        {
          v17 = 0;
        }

        v12 |= v17;
        v10 -= __PAIR64__(v16, v13);
      }

      --v11;
    }

    if ( (unsigned int)v10 >= 1000000000 && HIDWORD(v10) == 0 || SHIDWORD(v10) > 0 )
    {
      v54 = 0;
      v12 = 2147483647;
    }
    else
    {
      v54 = v10;
    }

    v53 = v12;
    v35 = runtime_int64div(1000000000, hz);
    v18 = v35;
    v19 = 30;
    v20 = 0;
    while ( v19 >= 0 )
    {
      v21 = 1000000000 << v19;
      v22 = 1000000000u >> (32 - v19);
      v23 = 1000000000 << (v19 - 32);
      if ( (unsigned int)v19 >= 256 )
      {
        v21 = 0;
      }

      if ( (unsigned int)(v19 - 32) >= 256 )
      {
        v23 = 0;
      }

      if ( (unsigned int)(32 - v19) >= 256 )
      {
        v22 = 0;
      }

      if ( SHIDWORD(v18) > (int)(v23 | v22) || (unsigned int)v18 >= v21 && HIDWORD(v18) == (v23 | v22) )
      {
        v24 = 1 << v19;
        if ( (unsigned int)v19 >= 256 )
        {
          v24 = 0;
        }

        v20 |= v24;
        v18 -= __PAIR64__(v23 | v22, v21);
      }

      --v19;
    }

    if ( (unsigned int)v18 >= 1000000000 && HIDWORD(v18) == 0 || SHIDWORD(v18) > 0 )
    {
      v52 = 0;
      v20 = 2147483647;
    }
    else
    {
      v52 = v18;
    }

    v51 = v20;
    LODWORD(v) = 0;
    ((void (__fastcall *)(_DWORD, _BYTE *))loc_8EC90)(0, v37);
    v39 = 4;
    v38 = 27;
    procid = mp->procid;
    runtime_timer_create();
    if ( !d_4 )
    {
      runtime_timer_settime();
      if ( !(_DWORD)v35 )
      {
        mp->mOS.profileTimer = 0;
        internal_runtime_atomic_Store8();
        return;
      }

      ret = v35;
      v50 = v51;
      v49 = v51 >> 31;
      v48 = v52;
      v47 = v52 >> 31;
      v46 = v53;
      v45 = v53 >> 31;
      v44 = v54;
      runtime_printlock();
      LODWORD(n) = "runtime: failed to configure profiling timer; timer_settime(";
      HIDWORD(n) = 60;
      runtime_printstring((string)n);
      v43 = v44 >> 31;
      runtime_printint(0);
      LODWORD(na) = ", 0, {interval: {";
      HIDWORD(na) = 17;
      runtime_printstring((string)na);
      runtime_printint(__SPAIR64__(v49, v50));
      runtime_printstring((string)(*(unsigned int *)"\x1B\x8C0" | 0x400000000LL));
      runtime_printint(__SPAIR64__(v47, v48));
      LODWORD(nb) = "ns} value: {";
      HIDWORD(nb) = 12;
      runtime_printstring((string)nb);
      runtime_printint(__SPAIR64__(v45, v46));
      runtime_printstring((string)(*(unsigned int *)"\x1B\x8C0" | 0x400000000LL));
      runtime_printint(__SPAIR64__(v43, v44));
      LODWORD(nc) = "ns}}, nil) errno=";
      HIDWORD(nc) = 17;
      runtime_printstring((string)nc);
      runtime_printint(-ret);
      runtime_printnl();
      runtime_printunlock();
      LODWORD(nd) = "timer_settime";
      HIDWORD(nd) = 13;
      runtime_throw((string)nd);

LABEL_xF0C:
      v42 = v4;
      runtime_printlock();
      LODWORD(ne) = "runtime: failed to disable profiling timer; timer_delete(";
      HIDWORD(ne) = 57;
      runtime_printstring((string)ne);
      runtime_printint(v >> 32);
      LODWORD(nf) = ") errno=";
      HIDWORD(nf) = 8;
      runtime_printstring((string)nf);
      runtime_printint(-v42);
      runtime_printnl();
      runtime_printunlock();
      LODWORD(ng) = "timer_delete";
      HIDWORD(ng) = 12;
      runtime_throw((string)ng);
    }
  }
}
