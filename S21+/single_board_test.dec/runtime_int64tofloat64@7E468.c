// runtime.int64tofloat64
float64 __gostk runtime_int64tofloat64(int64 y)
{
  if ( y >= 0 )
  {
    return (double)(unsigned int)y + (double)HIDWORD(y) * 4294967300.0;
  }
  else
  {
    return -((double)(unsigned int)-(int)y + 4294967300.0 * (double)((unsigned __int64)-y >> 32));
  }
}
