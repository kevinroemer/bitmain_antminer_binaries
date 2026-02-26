// runtime.memequal16
bool __gostk runtime_memequal16(void *p, void *q)
{
  return *(unsigned __int16 *)q == *(unsigned __int16 *)p;
}
