// internal/poll.(*FD).destroy
error_0 __gostk internal_poll__ptr_FD_destroy(internal_poll_FD *fd)
{
  int v1; // r10
  int v2; // r1
  internal_poll_FD *v3; // r0
  error_0 v4; // [sp+8h] [bp-14h]
  uint32 *addr; // [sp+18h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = fd;
  if ( fd->pd.runtimeCtx )
  {
    internal_poll_runtime_pollClose((runtime_pollDesc_0 *)fd->pd.runtimeCtx);
    fd->pd.runtimeCtx = 0;
    v3 = fd;
  }

  addr = &v3->csema;
  v4 = (*internal_poll_CloseFunc)(v3->Sysfd);
  fd->Sysfd = -1;
  internal_poll_runtime_Semrelease(addr);
  return v4;
}
