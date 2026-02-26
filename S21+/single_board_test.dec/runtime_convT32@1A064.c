// runtime.convT32
void *__gostk runtime_convT32(uint32 val)
{
  int v1; // r10
  int v2; // r1
  _DWORD *v3; // r0

  v2 = *(_DWORD *)(v1 + 8);
  if ( val < 256 )
  {
    return &runtime_staticuint64s[val];
  }

  v3 = runtime_mallocgc(4u, runtime_uint32Type, 0);
  *v3 = val;
  return v3;
}
