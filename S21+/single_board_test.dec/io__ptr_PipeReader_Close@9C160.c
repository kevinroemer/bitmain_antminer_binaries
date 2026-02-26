// io.(*PipeReader).Close
error_0 __gostk io__ptr_PipeReader_Close(io_PipeReader_1 *r)
{
  int v1; // r10
  int v2; // r1
  int state_low; // r11

  v2 = *(_DWORD *)(v1 + 8);
  state_low = SLOBYTE(r->pipe.wrMu.state);
  return io__ptr_pipe_closeRead(&r->pipe, 0);
}
