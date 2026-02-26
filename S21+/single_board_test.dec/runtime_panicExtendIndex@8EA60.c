// runtime.panicExtendIndex
void __gostk __noreturn runtime_panicExtendIndex()
{
  uint lo; // r0
  int y; // r1
  int hi; // r4

  runtime_goPanicExtendIndex(hi, lo, y);
}
