// os/exec.(*Cmd).watchCtx
void __gostk os_exec__ptr_Cmd_watchCtx(os_exec_Cmd_0 *c, chan_chan_left__os_exec_ctxResult_0 resultc)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  int v5; // r2
  os_exec_Cmd_0 *v6; // r0
  func_error Cancel; // r7
  const char *v8; // r1
  void *v9; // r2
  const char *v10; // r0
  void *v11; // r1
  unsigned int WaitDelay; // r3
  unsigned int WaitDelay_high; // r4
  uintptr v14; // r4
  internal_abi_ITab *v15; // r0
  void *v16; // r2
  runtime_hchan_0 *goroutineErr; // r3
  os_exec_Cmd_0 *v18; // r0
  io_Closer_0 *array; // r1
  int len; // r2
  int v21; // r3
  os_exec_Cmd_0 *v22; // r1
  _chan_left_chan_error_0 v23; // r3
  int v24; // r3
  error_0 cas0; // [sp+4h] [bp-A8h]
  uint16 *order0; // [sp+8h] [bp-A4h]
  uintptr *pc0; // [sp+Ch] [bp-A0h]
  uintptr *pc0a; // [sp+Ch] [bp-A0h]
  error_0 nsends; // [sp+10h] [bp-9Ch]
  uint16 v30[4]; // [sp+24h] [bp-88h] BYREF
  uint16 v31[4]; // [sp+2Ch] [bp-80h] BYREF
  internal_abi_ITab *tab; // [sp+34h] [bp-78h]
  internal_abi_ITab *v33; // [sp+38h] [bp-74h]
  int v34; // [sp+3Ch] [bp-70h]
  int v35; // [sp+40h] [bp-6Ch]
  internal_abi_ITab *v36; // [sp+44h] [bp-68h]
  internal_abi_ITab *v37; // [sp+48h] [bp-64h]
  void *data; // [sp+4Ch] [bp-60h]
  void *v39; // [sp+50h] [bp-5Ch]
  io_Closer_0 *v40; // [sp+54h] [bp-58h]
  void *v41; // [sp+58h] [bp-54h]
  void *v42; // [sp+5Ch] [bp-50h]
  runtime_scase v43; // [sp+60h] [bp-4Ch] BYREF
  uintptr v44; // [sp+68h] [bp-44h]
  runtime_scase v45; // [sp+70h] [bp-3Ch] BYREF
  int v46; // [sp+78h] [bp-34h]
  _DWORD v47[2]; // [sp+80h] [bp-2Ch] BYREF
  error_0 elem; // [sp+88h] [bp-24h] BYREF
  os_exec_wrappedError v; // [sp+90h] [bp-1Ch] BYREF
  internal_abi_ITab *v50; // [sp+A0h] [bp-Ch] BYREF
  void *v51; // [sp+A4h] [bp-8h]
  uintptr *v52; // [sp+A8h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v50 = nullptr;
  v51 = nullptr;
  v52 = nullptr;
  order0 = (uint16 *)((int (__gostk *)(void *))c->ctx.tab[1].Inter)(c->ctx.data);
  ((void (__fastcall *)(_DWORD, runtime_scase *, uint16 *))loc_8ECC0)(0, &v45, order0);
  v45.c = (runtime_hchan_0 *)resultc;
  v45.elem = &v50;
  v46 = v5;
  if ( runtime_selectgo(&v45, v31, nullptr, 1, 1, 1)._r0 )
  {
    v6 = c;
    Cancel = c->Cancel;
    if ( Cancel )
    {
      (*Cancel)();
      if ( cas0.tab )
      {
        tab = cas0.tab;
        data = cas0.data;
        if ( errors_Is(cas0, os_ErrProcessDone) )
        {
          v10 = nullptr;
          v11 = nullptr;
        }
        else
        {
          v.prefix.str = (uint8 *)"exec: canceling Cmd";
          v.prefix.len = 19;
          v.err.tab = tab;
          v.err.data = data;
          v11 = runtime_convT((internal_abi_Type *)&RTYPE_os_exec_wrappedError, &v);
          v10 = "`]-";
        }
      }
      else
      {
        v10 = (const char *)((int (__gostk *)(void *))c->ctx.tab[1].Type)(c->ctx.data);
        v11 = pc0;
      }

      v9 = v11;
      v8 = v10;
      v6 = c;
    }
    else
    {
      v8 = nullptr;
      v9 = nullptr;
    }

    WaitDelay = v6->WaitDelay;
    WaitDelay_high = HIDWORD(v6->WaitDelay);
    if ( WaitDelay_high == 0 && WaitDelay == 0 )
    {
      v50 = (internal_abi_ITab *)v8;
      v51 = v9;
      v52 = nullptr;
      runtime_chansend1((runtime_hchan_0 *)resultc, &v50);
    }
    else
    {
      v39 = v9;
      v33 = (internal_abi_ITab *)v8;
      pc0a = (uintptr *)time_NewTimer(__SPAIR64__(WaitDelay_high, WaitDelay));
      v50 = v33;
      v51 = v39;
      v52 = pc0a;
      v14 = *pc0a;
      ((void (__fastcall *)(_DWORD, runtime_scase *))loc_8ECC0)(0, &v43);
      v43.c = (runtime_hchan_0 *)resultc;
      v43.elem = &v50;
      v44 = v14;
      if ( runtime_selectgo(&v43, v30, nullptr, 1, 1, 1)._r0 )
      {
        nsends = os__ptr_Process_signal(c->Process, os_Kill);
        v37 = nsends.tab;
        elem = nsends;
        if ( nsends.tab )
        {
          v42 = nsends.data;
          if ( errors_Is(nsends, os_ErrProcessDone) )
          {
            v15 = v33;
            v16 = v39;
          }
          else
          {
            v.prefix.str = (uint8 *)"exec: killing Cmd";
            v.prefix.len = 17;
            v.err.tab = v37;
            v.err.data = v42;
            v16 = runtime_convT((internal_abi_Type *)&RTYPE_os_exec_wrappedError, &v);
            v15 = (internal_abi_ITab *)"`]-";
          }
        }
        else
        {
          v15 = v33;
          v16 = v39;
        }

        goroutineErr = (runtime_hchan_0 *)c->goroutineErr;
        if ( goroutineErr )
        {
          v36 = v15;
          v41 = v16;
          elem = 0;
          if ( runtime_selectnbrecv(&elem, goroutineErr).selected )
          {
            v15 = v36;
            if ( v36 )
            {
              v16 = v41;
            }

            else if ( v37 )
            {
              v16 = elem.data;
              v15 = elem.tab;
            }
            else
            {
              v16 = v41;
            }
          }
          else
          {
            v18 = c;
            array = c->parentIOPipes.array;
            v40 = array;
            len = c->parentIOPipes.len;
            v34 = len;
            v21 = 0;
            while ( v21 < len )
            {
              v35 = v21;
              ((void (__gostk *)(void *))array[v21].tab->Fun[0])(array[v21].data);
              v21 = v35 + 1;
              v18 = c;
              array = v40;
              len = v34;
            }

            v47[0] = 0;
            v47[1] = 0;
            runtime_chanrecv1((runtime_hchan_0 *)v18->goroutineErr, v47);
            v15 = v36;
            if ( v36 )
            {
              v16 = v41;
            }
            else
            {
              v15 = os_exec_ErrWaitDelay.tab;
              v16 = os_exec_ErrWaitDelay.data;
            }
          }

          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            v23 = c->goroutineErr;
            runtime_gcWriteBarrier1();
            *v2 = v24;
          }
          else
          {
            v22 = c;
          }

          v22->goroutineErr = nullptr;
        }

        v50 = v15;
        v51 = v16;
        v52 = nullptr;
        runtime_chansend1((runtime_hchan_0 *)resultc, &v50);
      }
    }
  }
}
