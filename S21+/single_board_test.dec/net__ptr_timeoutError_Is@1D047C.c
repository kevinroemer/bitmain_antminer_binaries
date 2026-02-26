// net.(*timeoutError).Is
bool __gostk net__ptr_timeoutError_Is(net_timeoutError *e, error_0 err)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  return err.tab == context_DeadlineExceeded.tab && runtime_ifaceeq(err.tab, err.data, context_DeadlineExceeded.data);
}
