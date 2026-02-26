int __cdecl LZ4_resetStreamState(void *state, char *inputBuffer)
{
  LZ4_resetStream((LZ4_stream_t *)state);
  return 0;
}
