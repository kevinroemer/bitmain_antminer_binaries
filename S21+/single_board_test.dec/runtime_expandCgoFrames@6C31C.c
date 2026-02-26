// runtime.expandCgoFrames
_slice_runtime_Frame_0 __gostk runtime_expandCgoFrames(uintptr pc)
{
  int v1; // r10
  int v2; // r1
  unsigned int v3; // r0
  int v4; // r1
  runtime_Frame *i; // r2
  string v6; // kr00_8
  int v7; // r3
  int v8; // r2
  int cap; // r2
  int len; // r3
  runtime_Frame_0 *array; // r4
  string newLen; // [sp+8h] [bp-84h]
  runtime_slice v13; // [sp+18h] [bp-74h]
  int frames_len; // [sp+28h] [bp-64h]
  unsigned int frames_cap; // [sp+2Ch] [bp-60h]
  int frames_capa; // [sp+2Ch] [bp-60h]
  unsigned int v17; // [sp+34h] [bp-58h]
  runtime_Frame *frames_array; // [sp+38h] [bp-54h]
  runtime_cgoSymbolizerArg arg; // [sp+3Ch] [bp-50h] BYREF
  _DWORD src[11]; // [sp+58h] [bp-34h] BYREF
  runtime_Frame_0 *v21; // [sp+84h] [bp-8h]
  uint8 *str; // [sp+88h] [bp-4h]
  _slice_runtime_Frame_0 result; // [sp+94h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  ((void (__fastcall *)(_DWORD, runtime_cgoSymbolizerArg *))loc_8ECB4)(0, &arg);
  arg.pc = pc;
  runtime_callCgoSymbolizer(&arg);
  if ( arg.file || arg.funcName )
  {
    v3 = 0;
    v4 = 0;
    for ( i = nullptr; ; i = (runtime_Frame *)array )
    {
      frames_array = i;
      frames_cap = v3;
      v17 = v4 + 1;
      v6 = runtime_gostring(arg.funcName);
      str = v6.str;
      newLen = runtime_gostring(arg.file);
      ((void (__fastcall *)(_DWORD, _DWORD *, __int32, uint8 *))loc_8ECA4)(0, src, newLen.len, newLen.str);
      src[0] = pc;
      src[2] = str;
      src[3] = v6.len;
      src[4] = v7;
      src[5] = v8;
      src[6] = arg.lineno;
      src[8] = arg.entry;
      cap = frames_cap;
      len = v17;
      if ( frames_cap < v17 )
      {
        v13 = runtime_growslice(frames_array, v17, frames_cap, 1, (internal_abi_Type *)&RTYPE_runtime_Frame);
        len = v13.len;
        array = (runtime_Frame_0 *)v13.array;
        cap = v13.cap;
      }
      else
      {
        array = (runtime_Frame_0 *)frames_array;
      }

      frames_len = len;
      frames_capa = cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v21 = &array[len - 1];
        runtime_wbMove((internal_abi_Type *)&RTYPE_runtime_Frame, v21, src);
      }

      ((void (*)(void))loc_8F07C)();
      if ( !arg.more )
      {
        break;
      }

      runtime_callCgoSymbolizer(&arg);
      v3 = frames_capa;
      v4 = frames_len;
    }

    arg.pc = 0;
    runtime_callCgoSymbolizer(&arg);
    result.array = array;
    result.len = frames_len;
    result.cap = frames_capa;
  }
  else
  {
    result.array = nullptr;
    result.len = 0;
    result.cap = 0;
  }

  return result;
}
