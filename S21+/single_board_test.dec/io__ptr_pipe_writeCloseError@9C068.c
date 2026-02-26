// io.(*pipe).writeCloseError
error_0 __gostk io__ptr_pipe_writeCloseError(io_pipe_1 *p)
{
  int v1; // r10
  int v2; // r1
  int state_low; // r11
  error_0 v4; // [sp+8h] [bp-Ch]
  internal_abi_ITab *werr; // [sp+10h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  state_low = SLOBYTE(p->wrMu.state);
  werr = io__ptr_onceError_Load(&p->werr).tab;
  v4 = io__ptr_onceError_Load(&p->rerr);
  if ( !werr && v4.tab )
  {
    return v4;
  }
  else
  {
    return io_ErrClosedPipe;
  }
}
