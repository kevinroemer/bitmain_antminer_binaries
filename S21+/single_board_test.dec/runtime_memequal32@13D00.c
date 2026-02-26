// runtime.memequal32
bool __gostk runtime_memequal32(void *p, void *q)
{
  return *(_DWORD *)q == *(_DWORD *)p;
}
