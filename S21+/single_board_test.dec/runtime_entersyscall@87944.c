// runtime.entersyscall
void __gostk runtime_entersyscall()
{
  uintptr v0; // [sp+0h] [bp-10h]
  uintptr pc; // [sp+4h] [bp-Ch]
  char sp; // [sp+10h] [bp+0h] BYREF

  pc = runtime_getcallerfp();
  runtime_reentersyscall(v0, (uintptr)&sp, pc);
}
