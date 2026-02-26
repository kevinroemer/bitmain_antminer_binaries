// runtime.memequal128
bool __gostk runtime_memequal128(void *p, void *q)
{
  return *((_DWORD *)p + 1) == *((_DWORD *)q + 1)
      && *(_DWORD *)p == *(_DWORD *)q
      && *((_DWORD *)q + 3) == *((_DWORD *)p + 3)
      && *((_DWORD *)q + 2) == *((_DWORD *)p + 2);
}
