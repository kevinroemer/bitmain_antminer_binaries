// runtime.c64equal
bool __gostk runtime_c64equal(void *p, void *q)
{
  return *(float *)p == *(float *)q && *((float *)p + 1) == *((float *)q + 1);
}
