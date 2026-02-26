// runtime.panicSliceAcap
void __gostk __noreturn runtime_panicSliceAcap()
{
  int x; // r1
  int y; // r2

  runtime_goPanicSliceAcap(x, y);
}
