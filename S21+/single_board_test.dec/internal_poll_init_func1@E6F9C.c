// internal/poll.init.func1
bool __gostk internal_poll_init_func1()
{
  int v0; // r10
  int v1; // r1
  retval_E69C0 v3; // [sp+4h] [bp-8h]

  v1 = *(_DWORD *)(v0 + 8);
  v3 = internal_syscall_unix_KernelVersion();
  return v3.major > 5 || v3.major == 5 && v3.minor >= 3;
}
