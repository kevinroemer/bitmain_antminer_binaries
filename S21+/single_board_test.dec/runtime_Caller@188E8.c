// runtime.Caller
retval_188E8 __gostk runtime_Caller(int skip)
{
  uintptr **v1; // r8
  int v2; // r10
  int v3; // r1
  runtime_Frames *p_Frames; // r0
  runtime_Frame *frameStore; // r2
  uintptr *array; // r3
  runtime_Frames_0 *v7; // r2
  int v8; // r0
  _slice_uintptr len; // [sp+8h] [bp-8Ch]
  runtime_Frame_0 frame; // [sp+38h] [bp-5Ch] BYREF
  _slice_uintptr rpc; // [sp+64h] [bp-30h] BYREF
  retval_188E8 result; // [sp+9Ch] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  rpc.array = (uintptr *)runtime_makeslice((internal_abi_Type *)&RTYPE_uintptr, 1, 1);
  len.array = rpc.array;
  *(_QWORD *)&len.len = 4294967297LL;
  if ( runtime_callers(skip + 1, len) <= 0 )
  {
    result.pc = 0;
    result.file.str = nullptr;
    result.file.len = 0;
    result.line = 0;
    result.ok = 0;
  }
  else
  {
    p_Frames = (runtime_Frames *)runtime_newobject((internal_abi_Type *)&RTYPE_runtime_Frames);
    p_Frames->callers.len = 1;
    p_Frames->callers.cap = 1;
    frameStore = p_Frames->frameStore;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      array = rpc.array;
      *v1 = rpc.array;
      v1[1] = &frameStore->PC;
    }
    else
    {
      array = rpc.array;
    }

    p_Frames->callers.array = array;
    p_Frames->frames.len = 0;
    p_Frames->frames.cap = 2;
    p_Frames->frames.array = frameStore;
    ((void (__fastcall *)(_DWORD, signed __int32 *, runtime_Frames *))loc_8ECA4)(0, &rpc.len, p_Frames);
    runtime__ptr_Frames_Next(v7);
    v8 = ((int (*)(void))loc_8F07C)();
    ((void (__fastcall *)(int, signed __int32 *, runtime_Frame_0 *))loc_8F07C)(v8, &rpc.len, &frame);
    result.pc = frame.PC;
    result.file = frame.File;
    result.line = frame.Line;
    result.ok = frame.PC != 0;
  }

  return result;
}
