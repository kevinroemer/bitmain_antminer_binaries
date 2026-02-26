char *__cdecl LZ4_slideInputBuffer(void *state)
{
  return *((char **)state + 4096);
}
