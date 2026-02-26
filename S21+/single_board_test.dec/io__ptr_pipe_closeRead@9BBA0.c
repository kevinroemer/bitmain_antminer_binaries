// io.(*pipe).closeRead
error_0 __gostk io__ptr_pipe_closeRead(io_pipe_1 *p, error_0 err)
{
  int v2; // r10
  error_0 v3; // r0
  int state_low; // r11
  void (*f[2])(void); // [sp+10h] [bp-8h] BYREF
  error_0 result; // [sp+28h] [bp+10h]

  v3.data = *(void **)(v2 + 8);
  v3.tab = err.tab;
  if ( err.tab )
  {
    v3.data = err.data;
  }
  else
  {
    v3 = io_ErrClosedPipe;
  }

  state_low = SLOBYTE(p->wrMu.state);
  io__ptr_onceError_Store(&p->rerr, v3);
  f[0] = (void (*)(void))io__ptr_pipe_closeRead_func1;
  f[1] = (void (*)(void))p;
  sync__ptr_Once_Do(&p->once, f);
  result.tab = nullptr;
  result.data = nullptr;
  return result;
}
