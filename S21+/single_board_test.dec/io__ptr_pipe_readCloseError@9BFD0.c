// io.(*pipe).readCloseError
error_0 __gostk io__ptr_pipe_readCloseError(io_pipe_1 *p)
{
  int v1; // r10
  int v2; // r1
  int state_low; // r11
  error_0 v4; // [sp+8h] [bp-Ch]
  internal_abi_ITab *rerr; // [sp+10h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  state_low = SLOBYTE(p->wrMu.state);
  rerr = io__ptr_onceError_Load(&p->rerr).tab;
  v4 = io__ptr_onceError_Load(&p->werr);
  if ( !rerr && v4.tab )
  {
    return v4;
  }
  else
  {
    return io_ErrClosedPipe;
  }
}
