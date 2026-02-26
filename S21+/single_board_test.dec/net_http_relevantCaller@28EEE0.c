// net/http.relevantCaller
runtime_Frame_0 __gostk net_http_relevantCaller()
{
  uintptr **v0; // r8
  int v1; // r10
  int v2; // r1
  runtime_Frames *p_Frames; // r0
  runtime_Frame *frameStore; // r2
  uintptr *array; // r3
  runtime_Frames_0 *v6; // r2
  int v7; // r0
  uint8 *et; // [sp+4h] [bp-C8h]
  _slice_uintptr lena; // [sp+8h] [bp-C4h]
  retval_6BB9C len; // [sp+8h] [bp-C4h]
  unsigned __int32 pcbuf_4; // [sp+14h] [bp-B8h]
  runtime_Frame_0 frame_0; // [sp+40h] [bp-8Ch] BYREF
  runtime_Frame_0 frame; // [sp+6Ch] [bp-60h] BYREF
  runtime_Frames_0 *frames; // [sp+98h] [bp-34h]
  _slice_uintptr pc; // [sp+9Ch] [bp-30h] BYREF
  runtime_Frame_0 result; // [sp+D0h] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  ((void (__fastcall *)(_DWORD, runtime_Frame_0 *))loc_8ECA4)(0, &result);
  pc.array = (uintptr *)runtime_makeslice((internal_abi_Type *)&RTYPE_uintptr, 16, 16);
  lena.array = pc.array;
  *(_QWORD *)&lena.len = 68719476752LL;
  pcbuf_4 = runtime_callers(1, lena);
  if ( pcbuf_4 > 16 )
  {
    runtime_panicSliceAcap();
  }

  p_Frames = (runtime_Frames *)runtime_newobject((internal_abi_Type *)&RTYPE_runtime_Frames);
  p_Frames->callers.len = pcbuf_4;
  p_Frames->callers.cap = 16;
  frameStore = p_Frames->frameStore;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    array = pc.array;
    *v0 = pc.array;
    v0[1] = &frameStore->PC;
  }
  else
  {
    array = pc.array;
  }

  frames = (runtime_Frames_0 *)p_Frames;
  p_Frames->callers.array = array;
  p_Frames->frames.len = 0;
  p_Frames->frames.cap = 2;
  p_Frames->frames.array = frameStore;
  ((void (__fastcall *)(_DWORD, runtime_Frame_0 *, runtime_Frames *))loc_8ECA4)(0, &frame, p_Frames);
  while ( 1 )
  {
    ((void (__gostk *)(uint8 *))loc_8ECA4)(et);
    len = runtime__ptr_Frames_Next(v6);
    v7 = ((int (*)(void))loc_8F07C)();
    ((void (__fastcall *)(int, signed __int32 *, runtime_Frame_0 *))loc_8F07C)(v7, &pc.len, &frame_0);
    if ( frame_0.Function.len < 9 )
    {
      break;
    }

    et = frame_0.Function.str;
    runtime_memequal();
    if ( !LOBYTE(len.frame.Function.str) )
    {
      break;
    }

    if ( !len.more )
    {
      ((void (__gostk *)(uint8 *))loc_8F07C)(et);
      return result;
    }
  }

  ((void (*)(void))loc_8F07C)();
  return result;
}
