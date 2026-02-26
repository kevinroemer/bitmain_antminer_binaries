// runtime.resetForSleep
retval_6D98C __gostk runtime_resetForSleep(runtime_g_0 *gp)
{
  int v1; // r10
  int v2; // r1
  retval_6D98C result; // [sp+34h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  runtime__ptr_timer_modify(gp->timer, gp->sleepWhen, 0, nullptr, 0, 0);
  result._r0 = 1;
  return result;
}
