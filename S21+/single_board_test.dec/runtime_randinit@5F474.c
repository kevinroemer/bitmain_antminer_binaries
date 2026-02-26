// runtime.randinit
void __gostk runtime_randinit()
{
  _DWORD *v0; // r8
  int v1; // r10
  int v2; // r1
  uint8 *array; // r3
  signed __int32 len; // r4
  signed __int32 i; // r0
  _BYTE *v6; // r2
  uint8 *seed; // r1
  char v8; // t1
  _BYTE *v9; // r2
  char *v10; // r1
  char v11; // t1
  unsigned int v12; // r5
  int v13; // r0
  _BYTE l[36]; // [sp+4h] [bp-44h] BYREF
  _BYTE v15[31]; // [sp+28h] [bp-20h] BYREF
  char v16; // [sp+47h] [bp-1h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  runtime_lock2(&runtime_globalRand.lock);
  if ( runtime_globalRand.init )
  {
    *(_DWORD *)l = "randinit twice";
    *(_DWORD *)&l[4] = 14;
    runtime_fatal(*(string *)l);
  }

  array = runtime_startupRand.array;
  if ( runtime_startupRand.array )
  {
    len = runtime_startupRand.len;
    for ( i = 0; i < len; ++i )
    {
      v12 = i - (i & 0xFFFFFFE0);
      if ( v12 >= 32 )
      {
        runtime_panicIndex();
      }

      runtime_globalRand.seed[v12] ^= array[i];
    }

    if ( runtime_startupRand.len )
    {
      *(_DWORD *)l = runtime_startupRand.array;
      *(_DWORD *)&l[4] = runtime_startupRand.len;
      runtime_memclrNoHeapPointers();
    }

    runtime_startupRand.len = 0;
    runtime_startupRand.cap = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      *v0 = v13;
    }

    runtime_startupRand.array = nullptr;
  }
  else
  {
    *(_DWORD *)l = runtime_globalRand.seed;
    *(_DWORD *)&l[4] = 32;
    *(_DWORD *)&l[8] = 32;
    *(_DWORD *)&l[12] = runtime_readRandom(*(_slice_uint8 *)l);
    if ( *(_DWORD *)&l[12] != 32 )
    {
      runtime_readRandomFailed = 1;
      *(_DWORD *)l = runtime_globalRand.seed;
      *(_DWORD *)&l[4] = 32;
      *(_DWORD *)&l[8] = 32;
      runtime_readTimeRandom(*(_slice_uint8 *)l);
    }
  }

  v6 = v15;
  seed = runtime_globalRand.seed;
  do
  {
    v8 = *seed++;
    *v6++ = v8;
  }
  while ( (int)seed <= 5346291 );

  *(_DWORD *)l = &runtime_globalRand.state;
  v9 = &l[4];
  v10 = v15;
  do
  {
    v11 = *v10++;
    *v9++ = v11;
  }
  while ( (int)v10 <= (int)&v16 );

  internal_chacha8rand__ptr_State_Init(*(internal_chacha8rand_State **)l, *(_BYTE (*)[32])&l[4]);
  *(_DWORD *)&l[4] = 32;
  runtime_memclrNoHeapPointers();
  runtime_globalRand.init = 1;
  runtime_unlock2(&runtime_globalRand.lock);
}
