// runtime.(*stkframe).argBytes
uintptr __gostk runtime__ptr_stkframe_argBytes(runtime_stkframe *frame)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  if ( frame->fn._func->args == -2147483648 )
  {
    return 4 * runtime__ptr_stkframe_argMapInternal(frame).argMap.n;
  }
  else
  {
    return frame->fn._func->args;
  }
}
