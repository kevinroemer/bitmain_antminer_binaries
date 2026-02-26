// runtime.makeTraceFrame
runtime_traceFrame __gostk runtime_makeTraceFrame(uintptr gen, runtime_Frame_0 f)
{
  int v2; // r10
  int v3; // r1
  int v4; // r0
  __int32 len; // r2
  uint8 *str; // r3
  __int32 v7; // r0
  uint8 *v8; // r1
  runtime_traceFrame frame; // [sp+1Ch] [bp-20h] BYREF
  runtime_traceStringTable *v10; // [sp+38h] [bp-4h]
  runtime_traceFrame result; // [sp+70h] [bp+34h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = ((int (__fastcall *)(_DWORD, runtime_traceFrame *))loc_8ECB4)(0, &result);
  ((void (__fastcall *)(int, runtime_traceFrame *))loc_8ECB4)(v4, &frame);
  frame.PC = f.PC;
  len = f.Function.len;
  str = f.Function.str;
  if ( f.Function.len > 1024 )
  {
    str = &f.Function.str[f.Function.len - 1024];
    len = 1024;
  }

  v10 = &runtime_trace.stringTab[gen & 1];
  frame.funcID = runtime__ptr_traceStringTable_put(v10, gen, (string)__PAIR64__(len, (unsigned int)str));
  frame.line = f.Line;
  v7 = f.File.len;
  v8 = f.File.str;
  if ( f.File.len > 1024 )
  {
    v8 = &f.File.str[f.File.len - 1024];
    v7 = 1024;
  }

  frame.fileID = runtime__ptr_traceStringTable_put(v10, gen, (string)__PAIR64__(v7, (unsigned int)v8));
  ((void (*)(void))loc_8F09C)();
  return result;
}
