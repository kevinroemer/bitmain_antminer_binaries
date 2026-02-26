// os/exec.(*Cmd).awaitGoroutines.func1
void __gostk os_exec__ptr_Cmd_awaitGoroutines_func1()
{
  int v0; // r7
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  runtime_timeTimer_0 *v4; // r0
  os_exec_Cmd_0 *v5; // r1
  char str; // t1
  _chan_left_chan_error_0 goroutineErr; // r0
  int v8; // r0
  interface__0 e; // [sp+4h] [bp-Ch]
  os_exec_Cmd_0 *c; // [sp+Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = **(runtime_timeTimer_0 ***)(v0 + 4);
  v5 = *(os_exec_Cmd_0 **)(v0 + 8);
  if ( v4 )
  {
    v4->init;
    if ( !v4->init )
    {
      e._type = (internal_abi_Type *)&RTYPE_string;
      e.data = &sTimeStopCalled;
      runtime_gopanic(e);
    }

    c = *(os_exec_Cmd_0 **)(v0 + 8);
    time_stopTimer(v4);
    v5 = c;
  }

  str = (char)v5->Path.str;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    goroutineErr = v5->goroutineErr;
    runtime_gcWriteBarrier1();
    *v1 = v8;
  }

  v5->goroutineErr = nullptr;
}
