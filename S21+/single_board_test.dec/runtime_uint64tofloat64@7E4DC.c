// runtime.uint64tofloat64
float64 __gostk runtime_uint64tofloat64(uint64 y)
{
  return (double)(unsigned int)y + (double)HIDWORD(y) * 4294967300.0;
}
