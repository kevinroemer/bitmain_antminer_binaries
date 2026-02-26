// runtime.convT16
void *__gostk runtime_convT16(uint16 val)
{
  int v1; // r10
  int v2; // r1
  _WORD *v3; // r0

  v2 = *(_DWORD *)(v1 + 8);
  if ( val < 256u )
  {
    return &runtime_staticuint64s[val];
  }

  v3 = runtime_mallocgc(2u, runtime_uint16Type, 0);
  *v3 = val;
  return v3;
}
