// runtime.convT64
void *__gostk runtime_convT64(uint64 val)
{
  int v1; // r10
  int v2; // r1
  _QWORD *v3; // r0

  v2 = *(_DWORD *)(v1 + 8);
  if ( HIDWORD(val) == 0 && (unsigned int)val < 256 )
  {
    if ( HIDWORD(val) )
    {
      runtime_panicExtendIndexU();
    }

    if ( (unsigned int)val >= 256 )
    {
      runtime_panicIndexU();
    }

    return &runtime_staticuint64s[val];
  }
  else
  {
    v3 = runtime_mallocgc(8u, runtime_uint64Type, 0);
    *v3 = val;
  }

  return v3;
}
