// log.Printf
void __gostk log_Printf(string format, _slice_interface__0 v)
{
  int v2; // r10
  int v3; // r1
  _slice_uint8 (*appendOutput)(_slice_uint8); // [sp+1Ch] [bp-18h] BYREF
  string v5; // [sp+20h] [bp-14h]
  _slice_interface__0 v6; // [sp+28h] [bp-Ch]

  v3 = *(_DWORD *)(v2 + 8);
  ((void (__fastcall *)(_DWORD, _slice_uint8 (**)(_slice_uint8)))loc_8ECB8)(0, &appendOutput);
  appendOutput = log_Printf_func1;
  v5 = format;
  v6 = v;
  log__ptr_Logger_output(log_std, 0, 2, &appendOutput);
}
