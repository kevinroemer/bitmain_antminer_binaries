// runtime.memhashFallback
uintptr __gostk runtime_memhashFallback(void *p, uintptr seed, uintptr s)
{
  uintptr v3; // r1
  int v4; // r0
  uintptr v5; // r3
  uintptr v7; // kr08_4
  int v8; // r0
  unsigned __int64 v9; // kr10_8
  unsigned __int64 v10; // kr18_8

  v3 = s;
  v4 = ((runtime_hashkey[1] ^ seed) * (unsigned __int64)(runtime_hashkey[2] ^ s ^ runtime_hashkey[0])) >> 32;
  v5 = (runtime_hashkey[1] ^ seed) * (runtime_hashkey[2] ^ s ^ runtime_hashkey[0]);
  if ( !s )
  {
    return v5 ^ v4;
  }

  while ( v3 > 8 )
  {
    v7 = (runtime_hashkey[1]
        ^ v5
        ^ (*(unsigned __int8 *)p
         | (*((unsigned __int8 *)p + 1) << 8)
         | (*((unsigned __int8 *)p + 2) << 16)
         | (*((unsigned __int8 *)p + 3) << 24)))
       * (runtime_hashkey[2]
        ^ v4
        ^ (*((unsigned __int8 *)p + 4)
         | (*((unsigned __int8 *)p + 5) << 8)
         | (*((unsigned __int8 *)p + 6) << 16)
         | (*((unsigned __int8 *)p + 7) << 24)));
    v4 = ((runtime_hashkey[1]
         ^ v5
         ^ (*(unsigned __int8 *)p
          | (*((unsigned __int8 *)p + 1) << 8)
          | (*((unsigned __int8 *)p + 2) << 16)
          | (*((unsigned __int8 *)p + 3) << 24)))
        * (unsigned __int64)(runtime_hashkey[2]
                           ^ v4
                           ^ (*((unsigned __int8 *)p + 4)
                            | (*((unsigned __int8 *)p + 5) << 8)
                            | (*((unsigned __int8 *)p + 6) << 16)
                            | (*((unsigned __int8 *)p + 7) << 24)))) >> 32;
    v3 -= 8;
    p = (char *)p + 8;
    v5 = v7;
  }

  if ( v3 < 4 )
  {
    v8 = (*(unsigned __int8 *)p
        | (*((unsigned __int8 *)p + (v3 >> 1)) << 8)
        | ((unsigned __int8)*((char *)p + v3 - 1) << 16))
       ^ v4;
  }
  else
  {
    v5 ^= *(unsigned __int8 *)p
        | (*((unsigned __int8 *)p + 1) << 8)
        | (*((unsigned __int8 *)p + 2) << 16)
        | (*((unsigned __int8 *)p + 3) << 24);
    v8 = v4
       ^ ((unsigned __int8)*((char *)p + v3 - 4)
        | ((unsigned __int8)*((char *)p + v3 - 3) << 8)
        | ((unsigned __int8)*((char *)p + v3 - 2) << 16)
        | ((unsigned __int8)*((char *)p + v3 - 1) << 24));
  }

  v9 = (runtime_hashkey[1] ^ v5) * (unsigned __int64)(runtime_hashkey[2] ^ v8);
  v10 = (runtime_hashkey[1] ^ (unsigned int)v9) * (unsigned __int64)(runtime_hashkey[2] ^ HIDWORD(v9));
  return v10 ^ HIDWORD(v10);
}
