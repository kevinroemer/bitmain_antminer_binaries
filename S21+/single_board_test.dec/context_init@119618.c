// context.init
void __gostk context_init()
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
    v0[1] = (chan_struct_ *)context_closedchan;
  }

  context_closedchan = (chan_struct__0)p_chan_struct_;
}
