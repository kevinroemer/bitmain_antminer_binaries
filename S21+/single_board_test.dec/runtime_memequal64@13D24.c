// runtime.memequal64
bool __gostk runtime_memequal64(void *p, void *q)
{
  return *((_DWORD *)q + 1) == *((_DWORD *)p + 1) && *(_DWORD *)q == *(_DWORD *)p;
}
