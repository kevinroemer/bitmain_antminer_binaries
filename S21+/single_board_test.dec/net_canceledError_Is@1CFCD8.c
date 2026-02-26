// net.canceledError.Is
bool __gostk net_canceledError_Is(internal_abi_ITab *err_tab, void *err_data)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  return err_tab == context_Canceled.tab && runtime_ifaceeq(err_tab, err_data, context_Canceled.data);
}
