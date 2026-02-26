// runtime.f32equal
bool __gostk runtime_f32equal(void *p, void *q)
{
  return *(float *)p == *(float *)q;
}
