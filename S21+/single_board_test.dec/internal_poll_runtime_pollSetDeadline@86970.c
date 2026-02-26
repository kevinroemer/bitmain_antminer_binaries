// internal/poll.runtime_pollSetDeadline
void __gostk internal_poll_runtime_pollSetDeadline(runtime_pollDesc_0 *pd, int64 d, int mode)
{
  int v3; // r10
  int v4; // r1
  int link_low; // r11
  runtime_pollDesc_0 *v6; // r0
  int rd; // r1
  int rd_high; // r2
  bool v9; // r5
  int v10; // r6
  int v11; // r9
  __int64 v12; // r0
  runtime_pollDesc_0 *v13; // r0
  int v14; // r1
  int v15; // r2
  _BOOL4 v16; // r3
  int v17; // r4
  void (**f)(interface__0, uintptr, int64); // r5
  int v19; // r1
  int v20; // r8
  runtime_pollDesc_0 *v21; // r1
  int v22; // r8
  runtime_pollDesc_0 *v23; // r1
  runtime_g_0 *v24; // r2
  runtime_g_0 *v25; // r0
  __int64 l; // [sp+4h] [bp-6Ch]
  runtime_g_0 *period_4; // [sp+14h] [bp-5Ch]
  interface__0 arg; // [sp+1Ch] [bp-54h]
  interface__0 arga; // [sp+1Ch] [bp-54h]
  interface__0 argb; // [sp+1Ch] [bp-54h]
  interface__0 argc; // [sp+1Ch] [bp-54h]
  bool combo0; // [sp+2Eh] [bp-42h]
  int64 wd; // [sp+30h] [bp-40h]
  int64 v34; // [sp+38h] [bp-38h]
  int32 delta; // [sp+40h] [bp-30h] BYREF
  runtime_g_0 *wg; // [sp+44h] [bp-2Ch]
  runtime_g_0 *rg; // [sp+48h] [bp-28h]
  runtime_mutex_1 *p_lock; // [sp+4Ch] [bp-24h]
  interface__0 v39; // [sp+50h] [bp-20h]
  interface__0 v40; // [sp+58h] [bp-18h]
  interface__0 v41; // [sp+60h] [bp-10h]
  interface__0 v42; // [sp+68h] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  link_low = SLOBYTE(pd->link);
  p_lock = &pd->lock;
  runtime_lock2(&pd->lock);
  v6 = pd;
  if ( pd->closing )
  {
    runtime_unlock2(p_lock);
  }
  else
  {
    rd = pd->rd;
    rd_high = HIDWORD(pd->rd);
    v9 = (rd_high > 0 || rd != 0 && rd_high == 0) && rd_high == HIDWORD(pd->wd) && rd == LODWORD(pd->wd);
    combo0 = v9;
    wd = pd->wd;
    v34 = pd->rd;
    v10 = HIDWORD(d);
    v11 = d;
    if ( SHIDWORD(d) > 0 || HIDWORD(d) == 0 && (_DWORD)d != 0 )
    {
      runtime_nanotime1();
      v12 = d + l;
      if ( (((unsigned __int64)(d + l) >> 32) & 2147483648) != 0LL
        || (_DWORD)d + (_DWORD)l == 0 && (unsigned __int64)(d + l) >> 32 == 0 )
      {
        v12 = 9223372036854775807LL;
      }

      v10 = HIDWORD(v12);
      v11 = v12;
      v6 = pd;
    }

    if ( mode == 114 || mode == 233 )
    {
      LODWORD(v6->rd) = v11;
      HIDWORD(v6->rd) = v10;
    }

    if ( mode == 119 || mode == 233 )
    {
      LODWORD(v6->wd) = v11;
      HIDWORD(v6->wd) = v10;
    }

    runtime__ptr_pollDesc_publishInfo(v6);
    v13 = pd;
    v14 = pd->rd;
    v15 = HIDWORD(pd->rd);
    v16 = v15 > 0 || v15 == 0 && v14 != 0;
    v17 = v16 && v15 == HIDWORD(pd->wd) && v14 == LODWORD(pd->wd);
    if ( v17 )
    {
      f = (void (**)(interface__0, uintptr, int64))&off_32367C;
    }
    else
    {
      f = (void (**)(interface__0, uintptr, int64))"|_";
    }

    if ( pd->rrun )
    {
      if ( v14 != (_DWORD)v34 || v15 != HIDWORD(v34) || (v19 = combo0, v17 ^ combo0) )
      {
        ++pd->rseq;
        if ( SHIDWORD(pd->rd) > 0 || LODWORD(pd->rd) != 0 && HIDWORD(pd->rd) == 0 )
        {
          v41._type = runtime_pdType;
          v41.data = &pd->self;
          v20 = HIDWORD(pd->rd);
          arg._type = runtime_pdType;
          arg.data = &pd->self;
          runtime__ptr_timer_modify(&pd->rt, pd->rd, 0, f, arg, pd->rseq);
          v21 = pd;
        }
        else
        {
          runtime__ptr_timer_stop(&pd->rt);
          v21 = pd;
          pd->rrun = 0;
        }

        v13 = v21;
        v19 = combo0;
        v17 = (unsigned __int8)v17;
      }
    }
    else
    {
      if ( v16 )
      {
        v42._type = runtime_pdType;
        v42.data = &pd->self;
        v22 = HIDWORD(pd->rd);
        arga._type = runtime_pdType;
        arga.data = &pd->self;
        runtime__ptr_timer_modify(&pd->rt, pd->rd, 0, f, arga, pd->rseq);
        pd->rrun = 1;
        v13 = pd;
        v17 = (unsigned __int8)v17;
      }

      v19 = combo0;
    }

    if ( v13->wrun )
    {
      if ( LODWORD(v13->wd) != (_DWORD)wd || HIDWORD(v13->wd) != HIDWORD(wd) || v17 != v19 )
      {
        ++v13->wseq;
        if ( (LODWORD(v13->wd) == 0 || HIDWORD(v13->wd) != 0) && SHIDWORD(v13->wd) <= 0 || v17 )
        {
          runtime__ptr_timer_stop(&v13->wt);
          v23 = pd;
          pd->wrun = 0;
        }
        else
        {
          v39._type = runtime_pdType;
          v39.data = &v13->self;
          argb._type = runtime_pdType;
          argb.data = &v13->self;
          runtime__ptr_timer_modify(
            &v13->wt,
            v13->wd,
            0,
            (funcinterface__comma_uintptr_comma_int64)&off_323684,
            argb,
            v13->wseq);
          v23 = pd;
        }
      }
      else
      {
        v23 = pd;
      }
    }

    else if ( (LODWORD(v13->wd) == 0 || HIDWORD(v13->wd) != 0) && SHIDWORD(v13->wd) <= 0 || v17 )
    {
      v23 = v13;
    }
    else
    {
      v40._type = runtime_pdType;
      v40.data = &v13->self;
      argc._type = runtime_pdType;
      argc.data = &v13->self;
      runtime__ptr_timer_modify(
        &v13->wt,
        v13->wd,
        0,
        (funcinterface__comma_uintptr_comma_int64)&off_323684,
        argc,
        v13->wseq);
      v23 = pd;
      pd->wrun = 1;
    }

    delta = 0;
    if ( v23->rd < 0 )
    {
      period_4 = runtime_netpollunblock(v23, 114, 0, &delta);
      v23 = pd;
      v24 = period_4;
    }
    else
    {
      v24 = nullptr;
    }

    rg = v24;
    if ( v23->wd < 0 )
    {
      v25 = runtime_netpollunblock(v23, 119, 0, &delta);
    }
    else
    {
      v25 = nullptr;
    }

    wg = v25;
    runtime_unlock2(p_lock);
    if ( rg )
    {
      runtime_netpollgoready(rg, 3);
    }

    if ( wg )
    {
      runtime_netpollgoready(wg, 3);
    }

    if ( delta )
    {
      internal_runtime_atomic__ptr_Uint32_Add(&runtime_netpollWaiters, delta);
    }
  }
}
