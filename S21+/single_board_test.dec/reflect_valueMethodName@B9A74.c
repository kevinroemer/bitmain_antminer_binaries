// reflect.valueMethodName
string __gostk reflect_valueMethodName()
{
  uintptr (**v0)[5]; // r8
  int v1; // r10
  int v2; // r1
  runtime_Frames *p_Frames; // r0
  runtime_Frame *frameStore; // r2
  uintptr *v5; // r3
  runtime_Frames_0 *v6; // r2
  int v7; // r0
  unsigned int len; // r1
  uint8 *str; // r2
  int str_low; // r0
  unsigned int v11; // r3
  uint8 *typ; // [sp+4h] [bp-A4h]
  _slice_uintptr v13; // [sp+8h] [bp-A0h]
  retval_6BB9C v14; // [sp+8h] [bp-A0h]
  unsigned __int32 v15; // [sp+14h] [bp-94h]
  __int32 v16; // [sp+40h] [bp-68h]
  uint8 *v17; // [sp+44h] [bp-64h]
  runtime_Frame_0 frame; // [sp+4Ch] [bp-5Ch] BYREF
  _BYTE v19[44]; // [sp+78h] [bp-30h] BYREF
  uintptr (*array)[5]; // [sp+A4h] [bp-4h]
  string result; // [sp+ACh] [bp+4h]

  v2 = *(_DWORD *)(v1 + 8);
  v13.array = (uintptr *)runtime_newobject((internal_abi_Type *)&RTYPE__5_uintptr);
  array = (uintptr (*)[5])v13.array;
  *(_QWORD *)&v13.len = 21474836485LL;
  v15 = runtime_callers(1, v13);
  if ( v15 > 5 )
  {
    runtime_panicSliceAlen();
  }

  p_Frames = (runtime_Frames *)runtime_newobject((internal_abi_Type *)&RTYPE_runtime_Frames);
  p_Frames->callers.len = v15;
  p_Frames->callers.cap = 5;
  frameStore = p_Frames->frameStore;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v5 = (uintptr *)array;
    *v0 = array;
    v0[1] = (uintptr (*)[5])frameStore;
  }
  else
  {
    v5 = (uintptr *)array;
  }

  p_Frames->callers.array = v5;
  p_Frames->frames.len = 0;
  p_Frames->frames.cap = 2;
  p_Frames->frames.array = frameStore;
  ((void (__fastcall *)(_DWORD, runtime_Frame_0 *, runtime_Frames *))loc_8ECA4)(0, &frame, p_Frames);
  while ( 1 )
  {
    ((void (__gostk *)(uint8 *))loc_8ECA4)(typ);
    v14 = runtime__ptr_Frames_Next(v6);
    v7 = ((int (*)(void))loc_8F07C)();
    ((void (__fastcall *)(int, _BYTE *, runtime_Frame_0 *))loc_8F07C)(v7, v19, &frame);
    len = frame.Function.len;
    str = frame.Function.str;
    if ( frame.Function.len > 14 )
    {
      v16 = frame.Function.len;
      v17 = frame.Function.str;
      typ = frame.Function.str;
      runtime_memequal();
      str_low = LOBYTE(v14.frame.Function.str);
      len = v16;
      str = v17;
    }
    else
    {
      str_low = 0;
    }

    if ( str_low )
    {
      if ( len < 14 )
      {
        runtime_panicSliceB();
      }

      if ( len != 14 )
      {
        v11 = str[((int)(14 - len) >> 31) & 0xE];
        if ( v11 >= 65 && v11 <= 90 )
        {
          break;
        }
      }
    }

    if ( !v14.more )
    {
      result.str = (uint8 *)"unknown method";
      result.len = 14;
      return result;
    }
  }

  result.str = str;
  result.len = len;
  return result;
}
