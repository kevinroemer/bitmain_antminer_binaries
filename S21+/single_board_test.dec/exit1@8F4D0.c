// exit1
void __gostk exit1()
{
  int v0; // [sp+4h] [bp+4h]

  linux_eabi_syscall(__NR_exit, v0);
  MEMORY[0x3EB] = 1234;
  kernelPublicationBarrier();
}
