// runtime.memhash64Fallback
uintptr __gostk runtime_memhash64Fallback(void *p, uintptr seed)
{
  unsigned __int64 v2; // kr00_8
  unsigned __int64 v3; // kr08_8
  unsigned __int64 v4; // kr10_8

  v2 = (runtime_hashkey[1] ^ seed) * (unsigned __int64)(runtime_hashkey[0] ^ runtime_hashkey[2] ^ 8);
  v3 = (runtime_hashkey[1]
      ^ (unsigned int)v2
      ^ (*(unsigned __int8 *)p
       | (*((unsigned __int8 *)p + 1) << 8)
       | (*((unsigned __int8 *)p + 2) << 16)
       | (*((unsigned __int8 *)p + 3) << 24)))
     * (unsigned __int64)(runtime_hashkey[2]
                        ^ (*((unsigned __int8 *)p + 4)
                         | (*((unsigned __int8 *)p + 5) << 8)
                         | (*((unsigned __int8 *)p + 6) << 16)
                         | (*((unsigned __int8 *)p + 7) << 24))
                        ^ HIDWORD(v2));
  v4 = (runtime_hashkey[1] ^ (unsigned int)v3) * (unsigned __int64)(runtime_hashkey[2] ^ HIDWORD(v3));
  return HIDWORD(v4) ^ v4;
}
