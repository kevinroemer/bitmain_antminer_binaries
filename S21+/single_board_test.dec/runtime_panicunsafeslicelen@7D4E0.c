// runtime.panicunsafeslicelen
void __gostk __noreturn runtime_panicunsafeslicelen()
{
  int v0; // r10
  uintptr pc; // lr
  int v2; // r1

  v2 = *(_DWORD *)(v0 + 8);
  runtime_panicunsafeslicelen1(pc);
}
