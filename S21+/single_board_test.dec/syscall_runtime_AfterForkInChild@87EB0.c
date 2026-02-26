// syscall.runtime_AfterForkInChild
void __gostk syscall_runtime_AfterForkInChild()
{
  int v0; // r10
  int v1; // r11

  runtime_inForkedChild = 1;
  runtime_clearSignalHandlers();
  v1 = **(char **)(v0 + 24);
  ((void (*)(void))loc_8F0C4)();
  runtime_rtsigprocmask();
  runtime_inForkedChild = 0;
}
