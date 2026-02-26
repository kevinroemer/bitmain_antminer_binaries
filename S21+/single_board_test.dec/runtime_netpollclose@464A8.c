// runtime.netpollclose
uintptr __gostk runtime_netpollclose(uintptr fd)
{
  int v1; // r10
  int v2; // r1
  uintptr v3; // [sp+28h] [bp-18h]
  _BYTE v4[16]; // [sp+2Ch] [bp-14h] BYREF
  _BYTE *v5; // [sp+3Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  ((void (__fastcall *)(_DWORD, _BYTE *))loc_8ECC0)(0, v4);
  v5 = v4;
  internal_runtime_syscall_Syscall6();
  return v3;
}
