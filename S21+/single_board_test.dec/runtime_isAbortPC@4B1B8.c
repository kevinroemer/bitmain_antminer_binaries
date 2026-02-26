// runtime.isAbortPC
bool __gostk runtime_isAbortPC(uintptr pc)
{
  runtime__func *func; // [sp+8h] [bp-8h]

  func = runtime_findfunc(pc)._func;
  return func && func->funcID == 1;
}
