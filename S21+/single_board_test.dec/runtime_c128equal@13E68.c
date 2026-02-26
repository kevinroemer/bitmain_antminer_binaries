// runtime.c128equal
bool __gostk runtime_c128equal(void *p, void *q)
{
  return *(double *)p == *(double *)q && *((double *)p + 1) == *((double *)q + 1);
}
