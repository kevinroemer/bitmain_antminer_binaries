// log.(*Logger).output
error_0 __gostk log__ptr_Logger_output(
        log_Logger_0 *l,
        uintptr pc,
        int calldepth,
        func_slice_uint8__slice_uint8 appendOutput)
{
  _1_uintptr **v4; // r8
  int v5; // r10
  int v6; // r1
  int state_low; // r11
  unsigned int v8; // r1
  unsigned int v9; // r0
  uint8 *v10; // r1
  int v11; // r2
  int v12; // r3
  runtime_Frames *p_Frames; // r0
  runtime_Frame *frameStore; // r3
  uintptr *v15; // r2
  runtime_Frames_0 *v16; // r3
  int v17; // r0
  int v18; // r2
  const char *v19; // r3
  internal_abi_Type *v20; // r0
  unsigned int array; // r3
  uintptr *v22; // r4
  _1_uintptr **v23; // r5
  unsigned int newLen; // r0
  uintptr *v25; // r1
  unsigned int len; // r2
  _1_uintptr **v27; // r3
  _BYTE skip[52]; // [sp+4h] [bp-DCh]
  uintptr *num; // [sp+10h] [bp-D0h]
  internal_abi_Type *et; // [sp+14h] [bp-CCh]
  runtime_slice oldCap; // [sp+18h] [bp-C8h]
  unsigned int v32; // [sp+3Ch] [bp-A4h]
  int flag; // [sp+40h] [bp-A0h]
  int line; // [sp+44h] [bp-9Ch]
  int v35; // [sp+48h] [bp-98h]
  unsigned int v36; // [sp+4Ch] [bp-94h]
  string v37; // [sp+64h] [bp-7Ch] BYREF
  const char *v38; // [sp+78h] [bp-68h]
  int v39; // [sp+7Ch] [bp-64h]
  int v40; // [sp+80h] [bp-60h]
  _1_uintptr **v41; // [sp+94h] [bp-4Ch]
  _1_uintptr *p__1_uintptr; // [sp+98h] [bp-48h]
  _DWORD v43[2]; // [sp+9Ch] [bp-44h] BYREF
  _DWORD v44[2]; // [sp+A4h] [bp-3Ch] BYREF
  _BYTE v45[44]; // [sp+ACh] [bp-34h] BYREF
  void (**v46)(void); // [sp+D8h] [bp-8h]
  void (**v47)(void); // [sp+DCh] [bp-4h]
  error_0 result; // [sp+F4h] [bp+14h]

  v6 = *(_DWORD *)(v5 + 8);
  v46 = nullptr;
  v47 = nullptr;
  state_low = SLOBYTE(l->outMu.state);
  sync_atomic_LoadUint32();
  if ( *(_DWORD *)&skip[4] )
  {
    result.tab = nullptr;
    result.data = nullptr;
  }
  else
  {
    *(time_Time *)skip = time_Now();
    ((void (*)(void))loc_8F0AC)();
    sync_atomic_LoadPointer();
    if ( *(_DWORD *)&skip[4] )
    {
      v8 = **(_DWORD **)&skip[4];
      v9 = *(_DWORD *)(*(_DWORD *)&skip[4] + 4);
    }
    else
    {
      v9 = 0;
      v8 = 0;
    }

    v32 = v9;
    v36 = v8;
    sync_atomic_LoadInt32();
    flag = *(_DWORD *)&skip[4];
    if ( (skip[4] & 0x18) != 0 )
    {
      if ( pc )
      {
        p__1_uintptr = (_1_uintptr *)runtime_newobject((internal_abi_Type *)&RTYPE__1_uintptr);
        (*p__1_uintptr)[0] = pc;
        p_Frames = (runtime_Frames *)runtime_newobject((internal_abi_Type *)&RTYPE_runtime_Frames);
        p_Frames->callers.len = 1;
        p_Frames->callers.cap = 1;
        frameStore = p_Frames->frameStore;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          v15 = (uintptr *)p__1_uintptr;
          *v4 = p__1_uintptr;
          v4[1] = (_1_uintptr *)frameStore;
        }
        else
        {
          v15 = (uintptr *)p__1_uintptr;
        }

        p_Frames->callers.array = v15;
        p_Frames->frames.len = 0;
        p_Frames->frames.cap = 2;
        p_Frames->frames.array = frameStore;
        ((void (__fastcall *)(_DWORD, _BYTE *))loc_8ECA4)(0, v45);
        *(retval_6BB9C *)&skip[4] = runtime__ptr_Frames_Next(v16);
        v17 = ((int (*)(void))loc_8F07C)();
        ((void (__fastcall *)(int, _BYTE *, __int32 *))loc_8F07C)(v17, v45, &v37.len);
        v18 = v39;
        v19 = v38;
        if ( !v39 )
        {
          v18 = 3;
          v19 = "???";
        }

        v10 = (uint8 *)v19;
        v12 = v18;
        v11 = v40;
      }
      else
      {
        *(retval_188E8 *)&skip[4] = runtime_Caller(calldepth);
        v10 = *(uint8 **)&skip[8];
        v11 = *(_DWORD *)&skip[16];
        v12 = *(_DWORD *)&skip[12];
        if ( !skip[20] )
        {
          v12 = 3;
          v11 = 0;
          v10 = (uint8 *)"???";
        }
      }
    }
    else
    {
      v12 = 0;
      v11 = 0;
      v10 = nullptr;
    }

    v35 = v12;
    v37.str = v10;
    line = v11;
    *(interface__0 *)&skip[4] = sync__ptr_Pool_Get(&log_bufferPool);
    if ( *(const internal_abi_Type **)&skip[4] != &RTYPE__ptr__slice_uint8 )
    {
      runtime_panicdottypeE(
        *(internal_abi_Type **)&skip[4],
        (internal_abi_Type *)&RTYPE__ptr__slice_uint8,
        (internal_abi_Type *)&RTYPE_interface_);
    }

    v41 = *(_1_uintptr ***)&skip[8];
    *(_DWORD *)(*(_DWORD *)&skip[8] + 4) = 0;
    v44[0] = log__ptr_Logger_output_deferwrap1;
    v44[1] = *(_DWORD *)&skip[8];
    v46 = (void (**)(void))v44;
    ((void (*)(void))loc_8F0AC)();
    log_formatHeader(
      *(_slice_uint8 **)&skip[8],
      *(time_Time *)&skip[4],
      (string)__PAIR64__(v32, v36),
      flag,
      (string)__PAIR64__(v35, (unsigned int)v37.str),
      line);
    num = (uintptr *)((int (__gostk *)(uintptr *, uintptr *, uintptr *))*appendOutput)(
                       (uintptr *)*v41,
                       (uintptr *)v41[1],
                       (uintptr *)v41[2]);
    v20 = et;
    array = (unsigned int)oldCap.array;
    v22 = num;
    v23 = v41;
    v41[1] = (_1_uintptr *)et;
    v23[2] = (_1_uintptr *)oldCap.array;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v4 = (_1_uintptr *)num;
      v4[1] = *v23;
    }

    *v23 = (_1_uintptr *)num;
    if ( !v20 || *((_BYTE *)v20 + (_DWORD)num - 1) != 10 )
    {
      newLen = (unsigned int)&v20->Size_ + 1;
      if ( array < newLen )
      {
        oldCap = runtime_growslice(num, newLen, array, 1, (internal_abi_Type *)&RTYPE_uint8);
        v25 = (uintptr *)oldCap.array;
        len = oldCap.len;
        v27 = v41;
        v41[2] = (_1_uintptr *)oldCap.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v4 = (_1_uintptr *)v25;
          v4[1] = *v27;
        }

        *v27 = (_1_uintptr *)v25;
        v23 = v27;
        newLen = len;
        v22 = v25;
      }

      v23[1] = (_1_uintptr *)newLen;
      *((_BYTE *)v22 + newLen - 1) = 10;
    }

    sync__ptr_Mutex_Lock(&l->outMu);
    v43[0] = log__ptr_Logger_output_deferwrap2;
    v43[1] = l;
    v47 = (void (**)(void))v43;
    ((void (__gostk *)(void *, uintptr *, uintptr *, uintptr *))l->out.tab->Fun[0])(
      l->out.data,
      (uintptr *)*v41,
      (uintptr *)v41[1],
      (uintptr *)v41[2]);
    (*v47)();
    (*v46)();
    return *(error_0 *)&oldCap.array;
  }

  return result;
}
