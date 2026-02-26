// context.WithCancel.func1
void __gostk context_WithCancel_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  context__ptr_cancelCtx_cancel(*(context_cancelCtx_0 **)(v0 + 4), 1, context_Canceled, 0);
}
