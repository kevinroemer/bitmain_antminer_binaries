// os/exec.(*Cmd).Wait
error_0 __gostk os_exec__ptr_Cmd_Wait(os_exec_Cmd_0 *c)
{
  os_ProcessState **v1; // r8
  int v2; // r10
  int v3; // r1
  internal_abi_ITab *tab; // r0
  os_ProcessState *ps; // r1
  void *data; // r2
  syscall_WaitStatus status; // r3
  int v8; // r3
  os_exec_ExitError *p_os_exec_ExitError; // r0
  os_ProcessState *v10; // r2
  os_exec_Cmd_0 *v11; // r3
  time_Timer_0 *v12; // r1
  internal_abi_ITab *v13; // r1
  internal_abi_ITab *v14; // r0
  void *v15; // r2
  os_exec_Cmd_0 *v16; // r1
  io_Closer_0 *array; // r3
  int len; // r4
  int v19; // r5
  io_Closer_0 *v20; // r3
  os_ProcessState *v21; // r3
  retval_EE628 elem; // [sp+8h] [bp-30h]
  _DWORD *elema; // [sp+8h] [bp-30h]
  _DWORD *elemb; // [sp+8h] [bp-30h]
  error_0 v25; // [sp+Ch] [bp-2Ch]
  internal_abi_ITab *v26; // [sp+14h] [bp-24h]
  internal_abi_ITab *v27; // [sp+14h] [bp-24h]
  internal_abi_ITab *v28; // [sp+14h] [bp-24h]
  int v29; // [sp+18h] [bp-20h]
  void *v30; // [sp+24h] [bp-14h]
  void *v31; // [sp+24h] [bp-14h]
  void *v32; // [sp+24h] [bp-14h]
  io_Closer_0 *v33; // [sp+28h] [bp-10h]
  internal_abi_ITab *v34; // [sp+2Ch] [bp-Ch] BYREF
  void *v35; // [sp+30h] [bp-8h]
  time_Timer_0 *v36; // [sp+34h] [bp-4h]
  error_0 result; // [sp+40h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( c->Process )
  {
    if ( c->ProcessState )
    {
      elema = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      elema[1] = 29;
      *elema = "exec: Wait was already called";
      result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result.data = elema;
    }
    else
    {
      elem = os__ptr_Process_wait(c->Process);
      tab = elem.err.tab;
      ps = elem.ps;
      data = elem.err.data;
      if ( !elem.err.tab )
      {
        status = elem.ps->status;
        if ( (status & 0x7F) != 0 )
        {
          v8 = -1;
        }
        else
        {
          v8 = BYTE1(status);
        }

        if ( v8 )
        {
          p_os_exec_ExitError = (os_exec_ExitError *)runtime_newobject((internal_abi_Type *)&RTYPE_os_exec_ExitError);
          p_os_exec_ExitError->Stderr.array = nullptr;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier1();
            v10 = elem.ps;
            *v1 = elem.ps;
          }
          else
          {
            v10 = elem.ps;
          }

          p_os_exec_ExitError->ProcessState = v10;
          ps = v10;
          data = p_os_exec_ExitError;
          tab = (internal_abi_ITab *)"`]-";
        }
      }

      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = ps;
        v11 = c;
        v1[1] = c->ProcessState;
      }
      else
      {
        v11 = c;
      }

      v11->ProcessState = ps;
      if ( v11->ctxResult )
      {
        v30 = data;
        v26 = tab;
        v34 = nullptr;
        v35 = nullptr;
        v36 = nullptr;
        runtime_chanrecv1((runtime_hchan_0 *)v11->ctxResult, &v34);
        if ( v26 )
        {
          v13 = v26;
          data = v30;
        }
        else
        {
          v13 = v34;
          if ( v34 )
          {
            data = v35;
          }
          else
          {
            v13 = nullptr;
            data = v30;
          }
        }

        tab = v13;
        v12 = v36;
        v11 = c;
      }
      else
      {
        v12 = nullptr;
      }

      v31 = data;
      v27 = tab;
      v25 = os_exec__ptr_Cmd_awaitGoroutines(v11, v12);
      v14 = v27;
      if ( v27 )
      {
        v15 = v31;
      }
      else
      {
        v14 = v25.tab;
        v15 = v25.data;
      }

      v32 = v15;
      v28 = v14;
      v16 = c;
      array = c->parentIOPipes.array;
      v33 = array;
      len = c->parentIOPipes.len;
      v29 = len;
      v19 = 0;
      while ( v19 < len )
      {
        ((void (__gostk *)(void *))array[v19].tab->Fun[0])(array[v19].data);
        ++v19;
        v14 = v28;
        v16 = c;
        v15 = v32;
        array = v33;
        len = v29;
      }

      v16->parentIOPipes.len = 0;
      v16->parentIOPipes.cap = 0;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v20 = v16->parentIOPipes.array;
        runtime_gcWriteBarrier1();
        *v1 = v21;
      }

      v16->parentIOPipes.array = nullptr;
      result.tab = v14;
      result.data = v15;
    }
  }
  else
  {
    elemb = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    elemb[1] = 17;
    *elemb = "exec: not started";
    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.data = elemb;
  }

  return result;
}
