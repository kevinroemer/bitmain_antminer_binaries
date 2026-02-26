// runtime.munmap
void __gostk runtime_munmap()
{
  void *v0; // [sp+4h] [bp+4h]
  size_t v1; // [sp+8h] [bp+8h]

  if ( (unsigned int)linux_eabi_syscall(__NR_munmap, v0, v1) > 4294963201 )
  {
    MEMORY[0] = 0;
  }
}
