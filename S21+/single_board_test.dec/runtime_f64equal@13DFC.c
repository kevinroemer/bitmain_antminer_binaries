// runtime.f64equal
bool __gostk runtime_f64equal(void *p, void *q)
{
  return *(double *)p == *(double *)q;
}
