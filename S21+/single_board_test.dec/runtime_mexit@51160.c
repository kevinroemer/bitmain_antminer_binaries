// runtime.mexit
void __gostk runtime_mexit(bool osStack)
{
  runtime_m_0 **v1; // r8
  int v2; // r10
  int v3; // r1
  int v4; // r0
  runtime_stack *p_stack; // r1
  runtime_m_0 *v6; // r0
  runtime_g_0 *gsignal; // r1
  runtime_m_0 *v8; // r1
  runtime_m_0 **i; // r1
  runtime_m_0 *v10; // r2
  runtime_m_0 *alllink; // r3
  runtime_m_0 *freem; // r1
  runtime_m_0 *v13; // r0
  runtime_note *v14; // r0
  int key_low; // r11
  runtime_p_0 *exiting; // [sp+4h] [bp-24h]
  string exitinga; // [sp+4h] [bp-24h]
  runtime_p_0 *exitingb; // [sp+4h] [bp-24h]
  string exitingc; // [sp+4h] [bp-24h]
  int ncgocall; // [sp+8h] [bp-20h]
  int ncgocall_high; // [sp+Ch] [bp-1Ch]
  runtime_m_0 *mp; // [sp+18h] [bp-10h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( *(runtime_m_1 **)(v2 + 24) == &runtime_m0 )
  {
LABEL_x3CC:
    exitingb = runtime_releasep();
    runtime_handoffp(exitingb);
    runtime_lock2(&runtime_sched.lock);
    ++runtime_sched.nmfreed;
    runtime_checkdead();
    runtime_unlock2(&runtime_sched.lock);
    v14 = *(runtime_note **)(v2 + 24);
    key_low = SLOBYTE(v14->key);
    runtime_notesleep(v14 + 50);
    *(_DWORD *)(*(_DWORD *)(v2 + 24) + 200) = 0;
    exitingc.str = (uint8 *)"locked m0 woke up";
    exitingc.len = 17;
    runtime_throw(exitingc);
  }

  mp = *(runtime_m_0 **)(v2 + 24);
  runtime_sigblock(1);
  runtime_unminitSignals();
  v4 = *(_DWORD *)(v2 + 24);
  *(_DWORD *)(v4 + 40) = 0;
  *(_DWORD *)(v4 + 44) = 0;
  p_stack = &mp->gsignal->stack;
  if ( p_stack )
  {
    runtime_stackfree(*p_stack);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      gsignal = mp->gsignal;
      runtime_gcWriteBarrier1();
      *v1 = v8;
    }
    else
    {
      v6 = mp;
    }

    v6->gsignal = nullptr;
  }

  runtime_lock2(&runtime_sched.lock);
  for ( i = &runtime_allm; ; i = &v10->alllink )
  {
    v10 = *i;
    if ( !*i )
    {
      exitinga.str = (uint8 *)"m not found in allm";
      exitinga.len = 19;
      runtime_throw(exitinga);
      goto LABEL_x3CC;
    }

    if ( v10 == mp )
    {
      break;
    }
  }

  alllink = mp->alllink;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v1 = alllink;
    v1[1] = *i;
  }

  *i = alllink;
  internal_runtime_atomic_Store();
  freem = runtime_sched.freem;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier4();
    *v1 = freem;
    v13 = mp;
    v1[1] = mp->freelink;
    v1[2] = mp;
    v1[3] = runtime_sched.freem;
  }
  else
  {
    v13 = mp;
  }

  v13->freelink = freem;
  runtime_sched.freem = v13;
  runtime_unlock2(&runtime_sched.lock);
  ncgocall = mp->ncgocall;
  ncgocall_high = HIDWORD(mp->ncgocall);
  internal_runtime_atomic_Xadd64();
  internal_runtime_atomic_Loadint64();
  internal_runtime_atomic_Xaddint64();
  exiting = runtime_releasep();
  runtime_handoffp(exiting);
  runtime_lock2(&runtime_sched.lock);
  ++runtime_sched.nmfreed;
  runtime_checkdead();
  runtime_unlock2(&runtime_sched.lock);
  if ( !osStack )
  {
    runtime_exitThread();
  }

  internal_runtime_atomic_Store();
}
