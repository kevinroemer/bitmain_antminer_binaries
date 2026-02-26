// os/exec.(*Cmd).awaitGoroutines
error_0 __gostk os_exec__ptr_Cmd_awaitGoroutines(os_exec_Cmd_0 *c, time_Timer_0 *timer)
{
  int v2; // r10
  int v3; // r1
  os_exec_Cmd_0 *v4; // r5
  runtime_hchan_0 *goroutineErr; // r6
  _chan_left_chan_time_Time_0 v6; // r2
  runtime_hchan_0 *v7; // r6
  int v8; // r2
  os_exec_Cmd_0 *v9; // r0
  io_Closer_0 *array; // r1
  int len; // r2
  int v12; // r3
  uint16 order0[4]; // [sp+28h] [bp-44h] BYREF
  int v14; // [sp+30h] [bp-3Ch]
  int v15; // [sp+34h] [bp-38h]
  io_Closer_0 *v16; // [sp+38h] [bp-34h]
  error_0 elem; // [sp+3Ch] [bp-30h] BYREF
  runtime_scase cas0; // [sp+44h] [bp-28h] BYREF
  int v19; // [sp+4Ch] [bp-20h]
  _DWORD v20[3]; // [sp+54h] [bp-18h] BYREF
  _DWORD v21[2]; // [sp+60h] [bp-Ch] BYREF
  void (**v22)(void); // [sp+68h] [bp-4h]
  error_0 result; // [sp+78h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  result.tab = nullptr;
  result.data = nullptr;
  v20[0] = os_exec__ptr_Cmd_awaitGoroutines_func1;
  v20[1] = &timer;
  v4 = c;
  v20[2] = c;
  v22 = (void (**)(void))v20;
  goroutineErr = (runtime_hchan_0 *)c->goroutineErr;
  if ( goroutineErr )
  {
    if ( !timer )
    {
      if ( HIDWORD(c->WaitDelay) == 0 && LODWORD(c->WaitDelay) == 0 )
      {
        elem.tab = nullptr;
        elem.data = nullptr;
        runtime_chanrecv1((runtime_hchan_0 *)c->goroutineErr, &elem);
        result = elem;
        (*v22)();
        return result;
      }

      elem.tab = nullptr;
      elem.data = nullptr;
      if ( runtime_selectnbrecv(&elem, goroutineErr).selected )
      {
        result = elem;
        (*v22)();
        return result;
      }

      timer = time_NewTimer(c->WaitDelay);
      v4 = c;
    }

    v6 = timer->C;
    v7 = (runtime_hchan_0 *)v4->goroutineErr;
    elem.tab = nullptr;
    elem.data = nullptr;
    ((void (__fastcall *)(_DWORD, runtime_scase *, _chan_left_chan_time_Time_0))loc_8ECC0)(0, &cas0, v6);
    v19 = v8;
    cas0.c = v7;
    cas0.elem = &elem;
    if ( runtime_selectgo(&cas0, order0, nullptr, 0, 2, 1)._r0 )
    {
      v9 = c;
      array = c->parentIOPipes.array;
      v16 = array;
      len = c->parentIOPipes.len;
      v14 = len;
      v12 = 0;
      while ( v12 < len )
      {
        v15 = v12;
        ((void (__gostk *)(void *))array[v12].tab->Fun[0])(array[v12].data);
        v12 = v15 + 1;
        v9 = c;
        array = v16;
        len = v14;
      }

      v21[0] = 0;
      v21[1] = 0;
      runtime_chanrecv1((runtime_hchan_0 *)v9->goroutineErr, v21);
      result = os_exec_ErrWaitDelay;
      (*v22)();
    }
    else
    {
      result = elem;
      (*v22)();
    }
  }
  else
  {
    result.tab = nullptr;
    result.data = nullptr;
    (*v22)();
  }

  return result;
}
