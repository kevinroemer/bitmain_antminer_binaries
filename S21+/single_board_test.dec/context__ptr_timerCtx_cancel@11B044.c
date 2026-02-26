// context.(*timerCtx).cancel
void __gostk context__ptr_timerCtx_cancel(context_timerCtx_0 *c, bool removeFromParent, error_0 err, error_0 cause)
{
  _DWORD *v4; // r8
  int v5; // r10
  int v6; // r1
  int tab_low; // r11
  time_Timer_0 *timer; // r1
  context_timerCtx_0 *v9; // r0
  time_Timer_0 *v10; // r1
  int v11; // r1
  context_Context_0 parent; // [sp+4h] [bp-1Ch]
  context_canceler_0 erra; // [sp+Ch] [bp-14h]

  v6 = *(_DWORD *)(v5 + 8);
  tab_low = SLOBYTE(c->cancelCtx.Context.tab);
  context__ptr_cancelCtx_cancel(&c->cancelCtx, 0, err, cause);
  if ( removeFromParent )
  {
    erra.tab = (internal_abi_ITab *)go_itab__ptr_context_timerCtx_comma_context_canceler;
    erra.data = c;
    context_removeChild(c->cancelCtx.Context, erra);
  }

  sync__ptr_Mutex_Lock(&c->cancelCtx.mu);
  timer = c->timer;
  if ( timer )
  {
    timer->initTimer;
    if ( !timer->initTimer )
    {
      parent.tab = (internal_abi_ITab *)&RTYPE_string;
      parent.data = &sTimeStopCalled;
      runtime_gopanic((interface__0)parent);
    }

    time_stopTimer((runtime_timeTimer_0 *)c->timer);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v10 = c->timer;
      runtime_gcWriteBarrier1();
      *v4 = v11;
    }
    else
    {
      v9 = c;
    }

    v9->timer = nullptr;
  }

  sync__ptr_Mutex_Unlock(&c->cancelCtx.mu);
}
