// runtime.Gosched
void __gostk __noreturn runtime_Gosched()
{
  void (__gostk __noreturn **vars4)(runtime_g_0 *); // [sp+4h] [bp+4h]

  vars4 = off_32357C;
  runtime_mcall();
}
