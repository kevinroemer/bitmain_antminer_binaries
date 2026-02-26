// io.(*PipeWriter).Close
error_0 __gostk io__ptr_PipeWriter_Close(io_PipeWriter_0 *w)
{
  int v1; // r10
  int v2; // r1
  int state_low; // r11

  v2 = *(_DWORD *)(v1 + 8);
  state_low = SLOBYTE(w->r.pipe.wrMu.state);
  return io__ptr_pipe_closeWrite(&w->r.pipe, 0);
}
