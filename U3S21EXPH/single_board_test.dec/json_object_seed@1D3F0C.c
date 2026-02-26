void __fastcall json_object_seed(size_t seed)
{
  unsigned __int8 v1; // r2
  int v2; // r0
  int v3; // r5
  ssize_t v4; // r7
  int v5; // r5
  struct timeval v6; // [sp+0h] [bp-Ch] BYREF

  if ( !hashtable_seed )
  {
    do
    {
      v1 = __ldrex((unsigned __int8 *)seed_initialized);
    }
    while ( __strex(1u, (unsigned __int8 *)seed_initialized) );

    if ( v1 )
    {
      do
      {
        sched_yield();
        __dmb(15u);
        if ( hashtable_seed )
        {
          break;
        }

        sched_yield();
        __dmb(15u);
      }
      while ( !hashtable_seed );
    }
    else
    {
      if ( !seed )
      {
        v2 = open("/dev/urandom", 0);
        v3 = v2;
        if ( v2 == -1 || (v4 = read(v2, &v6, 4u), sub_4B3EC(v3), v4 != 4) )
        {
          gettimeofday(&v6, nullptr);
          v5 = v6.tv_sec ^ v6.tv_usec;
          seed = sub_4B52C() ^ v5;
        }
        else
        {
          seed = HIBYTE(v6.tv_sec) | ((BYTE2(v6.tv_sec) | ((BYTE1(v6.tv_sec) | (LOBYTE(v6.tv_sec) << 8)) << 8)) << 8);
        }

        if ( !seed )
        {
          seed = 1;
        }
      }

      __dmb(15u);
      hashtable_seed = seed;
    }
  }
}
