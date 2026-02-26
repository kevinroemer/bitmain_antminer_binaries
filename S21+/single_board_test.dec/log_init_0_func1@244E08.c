// log.init.0.func1
error_0 __gostk log_init_0_func1(uintptr pc, _slice_uint8 data)
{
  int v2; // r10
  int v3; // r1
  _slice_uint8 (*appendOutput)(_slice_uint8); // [sp+1Ch] [bp-10h] BYREF
  _slice_uint8 v5; // [sp+20h] [bp-Ch]

  v3 = *(_DWORD *)(v2 + 8);
  appendOutput = log_init_0_func1_1;
  v5 = data;
  return log__ptr_Logger_output(log_std, pc, 0, &appendOutput);
}
