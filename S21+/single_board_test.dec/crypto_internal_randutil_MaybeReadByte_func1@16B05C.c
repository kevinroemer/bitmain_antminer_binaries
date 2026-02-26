// crypto/internal/randutil.MaybeReadByte.func1
void __gostk crypto_internal_randutil_MaybeReadByte_func1()
{
  chan_struct_ **v0; // r8
  int v1; // r10
  int v2; // r1
  chan_struct_ *p_chan_struct_; // r1

  v2 = *(_DWORD *)(v1 + 8);
  p_chan_struct_ = (chan_struct_ *)runtime_makechan((internal_abi_ChanType *)&RTYPE_chan_struct_, 0);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = p_chan_struct_;
    v0[1] = (chan_struct_ *)crypto_internal_randutil_closedChan;
  }

  crypto_internal_randutil_closedChan = (chan_struct__0)p_chan_struct_;
  runtime_closechan((runtime_hchan_0 *)p_chan_struct_);
}
