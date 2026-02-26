// runtime.panicExtendSliceAcap
void __gostk __noreturn runtime_panicExtendSliceAcap()
{
  uint lo; // r1
  int y; // r2
  int hi; // r4

  runtime_goPanicExtendSliceAcap(hi, lo, y);
}
