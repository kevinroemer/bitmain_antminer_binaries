// sync.init
void __gostk sync_init()
{
  interface_ **v0; // r8
  int v1; // r10
  int v2; // r1
  interface_ *p_interface_; // r1

  v2 = *(_DWORD *)(v1 + 8);
  p_interface_ = (interface_ *)runtime_newobject((internal_abi_Type *)&RTYPE_interface_);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = p_interface_;
    v0[1] = (interface_ *)sync_expunged;
  }

  sync_expunged = (interface__0 *)p_interface_;
}
