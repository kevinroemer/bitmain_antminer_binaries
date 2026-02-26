// _rt0_arm_linux1
void __gostk __noreturn rt0_arm_linux1()
{
  __pid_t v0; // r0

  v0 = linux_eabi_syscall(__NR_getpid);
  runtime_rt0_go();
}
