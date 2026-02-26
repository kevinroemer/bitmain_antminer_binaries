// runtime.badmorestackg0
void __gostk runtime_badmorestackg0()
{
  void (*fn)(void); // [sp+8h] [bp-4h] BYREF

  fn = (void (*)(void))runtime_badmorestackg0_func1;
  runtime_switchToCrashStack(&fn);
}
