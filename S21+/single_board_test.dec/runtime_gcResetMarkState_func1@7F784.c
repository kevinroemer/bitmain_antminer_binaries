// runtime.gcResetMarkState.func1
void __gostk runtime_gcResetMarkState_func1(runtime_g_0 *gp)
{
  gp->gcscandone = 0;
  gp->gcAssistBytes = 0;
}
