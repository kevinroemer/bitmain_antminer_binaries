// net.(*Resolver).lookupIPAddr.func2
void __gostk net__ptr_Resolver_lookupIPAddr_func2(
        _chan_left_chan_internal_singleflight_Result_0 ch,
        context_CancelFunc cancelFn)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  runtime_chanrecv1((runtime_hchan_0 *)ch, nullptr);
  sync__ptr_WaitGroup_Add(&net_dnsWaitGroup, -1);
  (*cancelFn)();
}
