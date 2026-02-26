// runtime.netpollopen
uintptr __gostk runtime_netpollopen(uintptr fd, runtime_pollDesc_0 *pd)
{
  int v2; // r10
  int v3; // r1
  int link_low; // r11
  int v5; // [sp+8h] [bp-38h]
  uintptr v6; // [sp+28h] [bp-18h]
  _DWORD v7[5]; // [sp+2Ch] [bp-14h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECC0)(0, v7);
  v7[0] = -2147475451;
  link_low = SLOBYTE(pd->link);
  internal_runtime_atomic_Loaduintptr();
  v7[2] = v5;
  v7[3] = pd;
  v7[4] = v7;
  internal_runtime_syscall_Syscall6();
  return v6;
}
