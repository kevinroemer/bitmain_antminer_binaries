// runtime.netpoll
retval_46638 __gostk runtime_netpoll(int64 delay)
{
  int v1; // r10
  int v2; // r1
  int v3; // r1
  int32 v4; // r2
  _DWORD *v5; // r1
  int32 v6; // r1
  int v7; // r4
  int32 v8; // r0
  int32 v9; // r2
  int32 v10; // r7
  int32 v11; // r8
  int v12; // r3
  int32 v13; // r1
  int link_low; // r11
  int32 v15; // r2
  int32 v16; // r0
  internal_runtime_atomic_Uint32_0 *delaya; // [sp+4h] [bp-860h]
  int64 delayb; // [sp+4h] [bp-860h]
  int64 delayc; // [sp+4h] [bp-860h]
  int64 delayd; // [sp+4h] [bp-860h]
  int64 delaye; // [sp+4h] [bp-860h]
  int64 delayf; // [sp+4h] [bp-860h]
  _slice_internal_runtime_syscall_EpollEvent delay_4a; // [sp+8h] [bp-85Ch]
  int delay_4; // [sp+8h] [bp-85Ch]
  retval_920C0 v25; // [sp+1Ch] [bp-848h]
  int32 waitms; // [sp+24h] [bp-840h]
  unsigned __int64 tp; // [sp+28h] [bp-83Ch] BYREF
  int v28; // [sp+30h] [bp-834h]
  int v29; // [sp+34h] [bp-830h]
  int32 n; // [sp+38h] [bp-82Ch]
  int32 mode; // [sp+3Ch] [bp-828h]
  int32 i; // [sp+40h] [bp-824h]
  _BYTE v33[2044]; // [sp+44h] [bp-820h] BYREF
  char v34; // [sp+840h] [bp-24h] BYREF
  unsigned int v35; // [sp+844h] [bp-20h]
  uintptr *v36; // [sp+84Ch] [bp-18h]
  runtime_pollDesc_0 *v37; // [sp+850h] [bp-14h]
  uintptr errno; // [sp+854h] [bp-10h]
  unsigned int v; // [sp+858h] [bp-Ch]
  int32 v_4; // [sp+85Ch] [bp-8h]
  runtime_pollDesc_0 *pd; // [sp+860h] [bp-4h]
  retval_46638 result; // [sp+870h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  if ( runtime_epfd == -1 )
  {
    result._r0.head = 0;
    result._r1 = 0;
  }
  else
  {
    if ( delay >= 0 )
    {
      if ( HIDWORD(delay) == 0 && (_DWORD)delay == 0 )
      {
        v3 = 0;
      }

      else if ( (unsigned int)delay < 1000000 && HIDWORD(delay) == 0 || delay < 0 )
      {
        v3 = 1;
      }

      else if ( (unsigned int)delay < 2764472320 && HIDWORD(delay) == 232830 || SHIDWORD(delay) < 232830 )
      {
        v3 = runtime_int64div(delay, 1000000);
      }
      else
      {
        v3 = 1000000000;
      }
    }
    else
    {
      v3 = -1;
    }

    waitms = v3;
    v4 = v3;
    v5 = v33;
    do
    {
      *v5++ = 0;
    }
    while ( (int)v5 <= (int)&v34 );

    while ( 1 )
    {
      delay_4a.array = (internal_runtime_syscall_EpollEvent *)v33;
      *(_QWORD *)&delay_4a.len = 549755814016LL;
      v25 = internal_runtime_syscall_EpollWait(runtime_epfd, delay_4a, 128, v4);
      v6 = v25.n;
      if ( !v25.errno )
      {
        break;
      }

      if ( v25.errno != 4 )
      {
        errno = v25.errno;
        runtime_printlock();
        LODWORD(delayd) = "runtime: epollwait on fd ";
        HIDWORD(delayd) = 25;
        runtime_printstring((string)delayd);
        runtime_printint(runtime_epfd);
        LODWORD(delaye) = " failed with ";
        HIDWORD(delaye) = 13;
        runtime_printstring((string)delaye);
        runtime_printuint(errno);
        runtime_printnl();
        runtime_printunlock();
        LODWORD(delayf) = "runtime: netpoll failed";
        HIDWORD(delayf) = 23;
        runtime_throw((string)delayf);
      }

      if ( waitms > 0 )
      {
        result._r0.head = 0;
        result._r1 = 0;
        return result;
      }

      v4 = waitms;
    }

    n = v25.n;
    HIDWORD(tp) = 0;
    v7 = HIDWORD(delay);
    v8 = 0;
    v9 = 0;
    while ( v8 < v6 )
    {
      if ( (unsigned int)v8 >= 128 )
      {
        goto LABEL_x6A30;
      }

      i = v8;
      v10 = v9;
      v11 = v6;
      delay_4 = ((int (__gostk *)(internal_runtime_atomic_Uint32_0 *))loc_8F0B4)(delaya);
      if ( v35 )
      {
        v_4 = v10;
        if ( v36 == &runtime_netpollEventFd )
        {
          if ( v35 != 1 )
          {
            v = v35;
            runtime_printlock();
            LODWORD(delayb) = "runtime: netpoll: eventfd ready for ";
            HIDWORD(delayb) = 36;
            runtime_printstring((string)delayb);
            runtime_printuint(v);
            runtime_printnl();
            runtime_printunlock();
            LODWORD(delayc) = "runtime: netpoll: eventfd ready for something unexpected";
            HIDWORD(delayc) = 56;
            runtime_throw((string)delayc);

LABEL_x6A30:
            runtime_panicIndex();
          }

          if ( v7 != 0 || v12 != 0 )
          {
            v28 = 0;
            v29 = 0;
            runtime_read();
            delaya = &runtime_netpollWakeSig;
            internal_runtime_atomic_Store();
            v7 = HIDWORD(delay);
            v10 = v_4;
            v11 = n;
          }
        }
        else
        {
          if ( (v35 & 0x2019) != 0 )
          {
            v13 = 114;
          }
          else
          {
            v13 = 0;
          }

          if ( (v35 & 0x1C) != 0 )
          {
            v13 += 119;
          }

          if ( v13 )
          {
            mode = v13;
            LODWORD(tp) = v36;
            pd = v37;
            link_low = SLOBYTE(v37->link);
            delaya = (internal_runtime_atomic_Uint32_0 *)&v37->fdseq;
            internal_runtime_atomic_Loaduintptr();
            if ( delay_4 == (_DWORD)tp )
            {
              runtime__ptr_pollDesc_setEventErr(pd, v35 == 8, tp);
              v16 = runtime_netpollready((runtime_gList *)&tp + 1, pd, mode);
              v15 = v_4 + v16;
            }
            else
            {
              v15 = v_4;
            }

            v7 = HIDWORD(delay);
            v11 = n;
            v10 = v15;
          }
        }
      }

      v8 = i + 1;
      v6 = v11;
      v9 = v10;
    }

    result._r0.head = HIDWORD(tp);
    result._r1 = v9;
  }

  return result;
}
