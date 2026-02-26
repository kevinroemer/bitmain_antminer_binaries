// context.WithDeadlineCause.func3
void __gostk context_WithDeadlineCause_func3()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  context__ptr_timerCtx_cancel(*(context_timerCtx_0 **)(v0 + 4), 1, context_Canceled, 0);
}
