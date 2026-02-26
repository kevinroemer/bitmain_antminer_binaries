// runtime.memhash32Fallback
uintptr __gostk runtime_memhash32Fallback(void *p, uintptr seed)
{
  unsigned __int64 v2; // kr00_8
  int v3; // r4
  unsigned __int64 v4; // kr08_8
  unsigned __int64 v5; // kr10_8

  v2 = (runtime_hashkey[1] ^ seed) * (unsigned __int64)(runtime_hashkey[0] ^ runtime_hashkey[2] ^ 4);
  v3 = *(unsigned __int8 *)p
     | (*((unsigned __int8 *)p + 1) << 8)
     | (*((unsigned __int8 *)p + 2) << 16)
     | (*((unsigned __int8 *)p + 3) << 24);
  v4 = (runtime_hashkey[1] ^ (unsigned int)v2 ^ v3) * (unsigned __int64)(runtime_hashkey[2] ^ v3 ^ HIDWORD(v2));
  v5 = (runtime_hashkey[1] ^ (unsigned int)v4) * (unsigned __int64)(runtime_hashkey[2] ^ HIDWORD(v4));
  return HIDWORD(v5) ^ v5;
}
