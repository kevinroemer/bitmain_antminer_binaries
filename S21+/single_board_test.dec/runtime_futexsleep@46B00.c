// runtime.futexsleep
void __gostk runtime_futexsleep(uint32 *addr, uint32 val, int64 ns)
{
  int v3; // r0
  int v4; // r1
  unsigned int v5; // r2
  int i; // r3
  unsigned int v7; // r5
  int v8; // r7
  unsigned int v9; // r9
  int v10; // r8
  unsigned __int64 v11; // kr00_8

  v3 = HIDWORD(ns);
  if ( ns >= 0 )
  {
    v4 = 0;
    v5 = ns;
    for ( i = 30; i >= 0; --i )
    {
      v7 = 1000000000 << i;
      v8 = 1000000000 << (i - 32);
      v9 = 1000000000u >> (32 - i);
      if ( (unsigned int)i >= 256 )
      {
        v7 = 0;
      }

      if ( (unsigned int)(i - 32) >= 256 )
      {
        v8 = 0;
      }

      if ( (unsigned int)(32 - i) >= 256 )
      {
        v9 = 0;
      }

      if ( v3 == (v9 | v8) && v5 >= v7 || v3 > (int)(v9 | v8) )
      {
        v10 = 1 << i;
        if ( (unsigned int)i >= 256 )
        {
          v10 = 0;
        }

        v4 |= v10;
        v11 = __PAIR64__(v3, v5) - __PAIR64__(v9 | v8, v7);
        v3 = (__PAIR64__(v3, v5) - __PAIR64__(v9 | v8, v7)) >> 32;
        v5 = v11;
      }
    }
  }

  runtime_futex();
}
