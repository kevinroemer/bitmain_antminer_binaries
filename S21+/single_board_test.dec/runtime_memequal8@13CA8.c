// runtime.memequal8
bool __gostk runtime_memequal8(void *p, void *q)
{
  return *(unsigned __int8 *)q == *(unsigned __int8 *)p;
}
