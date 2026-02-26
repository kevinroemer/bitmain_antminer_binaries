// runtime.makeTraceFrames
_slice_runtime_traceFrame __gostk runtime_makeTraceFrames(uintptr gen, _slice_uintptr pcs)
{
  uintptr **v2; // r8
  int v3; // r10
  int v4; // r1
  runtime_Func_0 *Func; // r0
  signed __int32 v6; // r1
  uintptr *v7; // r3
  uintptr *array; // r2
  int v9; // r2
  uint8 *v10; // r3
  runtime_Frames_0 *v11; // r5
  int v12; // r0
  int v13; // r0
  uintptr PC; // r2
  int v15; // r1
  int v16; // r4
  int v17; // r5
  _BYTE len[72]; // [sp+8h] [bp-BCh] BYREF
  bool more; // [sp+53h] [bp-71h]
  int frames_len; // [sp+54h] [bp-70h]
  int frames_cap_0; // [sp+58h] [bp-6Ch]
  runtime_Frame_0 f; // [sp+5Ch] [bp-68h] BYREF
  uint8 *v23; // [sp+94h] [bp-30h]
  _BYTE v24[44]; // [sp+98h] [bp-2Ch] BYREF
  _slice_runtime_traceFrame result; // [sp+D8h] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  *(_DWORD *)&len[8] = runtime_makeslice((internal_abi_Type *)&RTYPE_runtime_traceFrame, 0, pcs.len);
  v23 = *(uint8 **)&len[8];
  *(_DWORD *)len = runtime_newobject((internal_abi_Type *)&RTYPE_runtime_Frames);
  Func = *(runtime_Func_0 **)len;
  v6 = pcs.len;
  *(_DWORD *)(*(_DWORD *)len + 4) = pcs.len;
  *((_DWORD *)Func + 2) = pcs.cap;
  v7 = (uintptr *)((char *)Func + 28);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    array = pcs.array;
    *v2 = pcs.array;
    v2[1] = v7;
  }
  else
  {
    array = pcs.array;
  }

  f.Func = Func;
  *(_DWORD *)Func = array;
  *((_DWORD *)Func + 5) = 0;
  *((_DWORD *)Func + 6) = 2;
  *((_DWORD *)Func + 4) = v7;
  v9 = 0;
  v10 = v23;
  while ( 1 )
  {
    f.Function.str = v10;
    frames_len = v9;
    frames_cap_0 = v6;
    v11 = (runtime_Frames_0 *)Func;
    ((void (__fastcall *)(_DWORD, _BYTE *))loc_8ECA4)(0, v24);
    *(retval_6BB9C *)len = runtime__ptr_Frames_Next(v11);
    f.PC = frames_len + 1;
    more = len[44];
    v12 = ((int (*)(void))loc_8F07C)();
    v13 = ((int (__fastcall *)(int, _BYTE *, __int32 *))loc_8F07C)(v12, v24, &f.Function.len);
    ((void (__fastcall *)(int, __int32 *, _BYTE *))loc_8F07C)(v13, &f.Function.len, len);
    *(runtime_traceFrame *)&len[44] = runtime_makeTraceFrame(gen, *(runtime_Frame_0 *)len);
    ((void (*)(void))loc_8F09C)();
    if ( frames_cap_0 < f.PC )
    {
      *(runtime_slice *)&len[16] = runtime_growslice(
                                     f.Function.str,
                                     f.PC,
                                     frames_cap_0,
                                     1,
                                     (internal_abi_Type *)&RTYPE_runtime_traceFrame);
      PC = *(_DWORD *)&len[20];
      v15 = *(_DWORD *)&len[24];
    }
    else
    {
      PC = f.PC;
      v15 = frames_cap_0;
    }

    v16 = PC;
    v17 = v15;
    ((void (*)(void))loc_8F09C)();
    if ( !more )
    {
      break;
    }

    Func = f.Func;
    v6 = v17;
    v9 = v16;
  }

  result.array = (runtime_traceFrame *)v10;
  result.len = v16;
  result.cap = v17;
  return result;
}
