// io.(*PipeReader).Read
retval_9C100 __gostk io__ptr_PipeReader_Read(io_PipeReader_1 *r, _slice_uint8 data)
{
  int v2; // r10
  int v3; // r1
  int state_low; // r11

  v3 = *(_DWORD *)(v2 + 8);
  state_low = SLOBYTE(r->pipe.wrMu.state);
  return io__ptr_pipe_read(&r->pipe, data);
}
