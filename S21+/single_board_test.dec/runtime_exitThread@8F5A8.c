// runtime.exitThread
void __gostk __noreturn runtime_exitThread()
{
  _DWORD *v0; // [sp+4h] [bp+4h]

  *v0 = 0;
  linux_eabi_syscall(__NR_exit, 0);
  MEMORY[0x3EC] = 1234;
  while ( 1 )
  {
    ;
  }
}
