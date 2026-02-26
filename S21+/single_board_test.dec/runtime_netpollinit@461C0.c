// runtime.netpollinit
void __gostk runtime_netpollinit()
{
  int v0; // r10
  int v1; // r1
  string s; // [sp+4h] [bp-44h]
  string sa; // [sp+4h] [bp-44h]
  int32 v4; // [sp+20h] [bp-28h]
  unsigned int v5; // [sp+28h] [bp-20h]
  char v6; // [sp+2Ch] [bp-1Ch] BYREF
  uintptr *v7; // [sp+34h] [bp-14h]
  int32 efd; // [sp+40h] [bp-8h]
  char *v9; // [sp+44h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  internal_runtime_syscall_Syscall6();
  runtime_epfd = v4;
  if ( v5 )
  {
    runtime_printlock();
    s.str = (uint8 *)"runtime: epollcreate failed with ";
    s.len = 33;
    runtime_printstring(s);
    runtime_printuint(v5);
    runtime_printnl();
    runtime_printunlock();
    sa.str = (uint8 *)"runtime: netpollinit failed";
    sa.len = 27;
    runtime_throw(sa);
  }

  internal_runtime_syscall_Syscall6();
  efd = v4;
  ((void (__gostk *)(int, _DWORD, int, _DWORD, _DWORD, _DWORD, _DWORD))loc_8F0B4)(356, 0, 526336, 0, 0, 0, 0);
  v7 = &runtime_netpollEventFd;
  v9 = &v6;
  internal_runtime_syscall_Syscall6();
  runtime_netpollEventFd = efd;
}
