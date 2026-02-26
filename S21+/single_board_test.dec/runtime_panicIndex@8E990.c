// runtime.panicIndex
void __gostk __noreturn runtime_panicIndex()
{
  int x; // r0
  int y; // r1

  runtime_goPanicIndex(x, y);
}
