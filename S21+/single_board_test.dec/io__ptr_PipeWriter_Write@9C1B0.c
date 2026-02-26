// io.(*PipeWriter).Write
retval_9C1B0 __gostk io__ptr_PipeWriter_Write(io_PipeWriter_0 *w, _slice_uint8 data)
{
  int v2; // r10
  int v3; // r1
  int state_low; // r11

  v3 = *(_DWORD *)(v2 + 8);
  state_low = SLOBYTE(w->r.pipe.wrMu.state);
  return io__ptr_pipe_write(&w->r.pipe, data);
}
