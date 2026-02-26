// runtime.stkbucket
runtime_bucket *__gostk runtime_stkbucket(int typ, uintptr size, _slice_uintptr stk, bool alloc)
{
  int v4; // r10
  int v5; // r1
  char *array; // r0
  signed __int32 v7; // r1
  int v8; // r4
  uintptr v9; // r5
  uintptr v10; // r4
  unsigned int v11; // r4
  int v12; // r11
  runtime_bucket *v13; // r0
  uintptr v14; // r1
  unsigned int v15; // r2
  int v16; // r3
  int i; // r4
  runtime_bucket *v18; // r0
  uintptr v19; // r1
  uintptr v20; // r2
  int v21; // r3
  signed __int32 j; // r4
  string l; // [sp+4h] [bp-30h]
  _slice_uintptr sysStat; // [sp+8h] [bp-2Ch]
  _slice_uintptr sysStata; // [sp+8h] [bp-2Ch]
  uintptr *sysStatb; // [sp+8h] [bp-2Ch]
  uintptr h; // [sp+14h] [bp-20h]
  runtime_bucket *v28; // [sp+18h] [bp-1Ch]
  runtime_bucket *v29; // [sp+1Ch] [bp-18h]
  runtime_bucket *b; // [sp+20h] [bp-14h]

  v5 = *(_DWORD *)(v4 + 8);
  internal_runtime_atomic_Loadp();
  array = (char *)sysStat.array;
  if ( !sysStat.array )
  {
    runtime_lock2(&runtime_profInsertLock);
    internal_runtime_atomic_Loadp();
    sysStat.len = (signed __int32)runtime_sysAlloc(719996u, &runtime_memstats.buckhash_sys);
    if ( !sysStat.len )
    {
      l.str = (uint8 *)"runtime: cannot allocate memory";
      l.len = 31;
      runtime_throw(l);
    }

    sysStat.array = (uintptr *)sysStat.len;
    internal_runtime_atomic_StorepNoWB();
    runtime_unlock2(&runtime_profInsertLock);
    array = (char *)sysStat.len;
  }

  v7 = 0;
  v8 = 0;
  while ( stk.len > v7 )
  {
    v9 = 1025 * (v8 + stk.array[v7++]);
    v8 = v9 ^ (v9 >> 6);
  }

  v10 = 9 * ((1025 * (v8 + size)) ^ ((1025 * (v8 + size)) >> 6));
  v11 = v10 ^ (v10 >> 11);
  if ( v11 % 179999 >= 179999 )
  {
    runtime_panicIndex();
  }

  h = v11;
  v12 = *array;
  internal_runtime_atomic_Loadp();
  v13 = (runtime_bucket *)sysStat.array;
  v14 = size;
  v15 = v11;
  v16 = typ;
  while ( v13 )
  {
    if ( v16 == v13->typ && v13->hash == v15 && v14 == v13->size )
    {
      v29 = v13;
      sysStat = runtime__ptr_bucket_stk(v13);
      if ( stk.len == sysStat.len )
      {
        for ( i = 0; i < sysStat.len; ++i )
        {
          if ( stk.array[i] != sysStat.array[i] )
          {
            v13 = v29;
            v14 = size;
            v15 = h;
            v16 = typ;
            goto LABEL_xB28;
          }
        }

        return v29;
      }

      v13 = v29;
      v14 = size;
      v15 = h;
      v16 = typ;
    }

LABEL_xB28:
    v13 = v13->next;
  }

  if ( !alloc )
  {
    return nullptr;
  }

  runtime_lock2(&runtime_profInsertLock);
  internal_runtime_atomic_Loadp();
  v18 = (runtime_bucket *)sysStat.array;
  v19 = size;
  v20 = h;
  v21 = typ;
  while ( 1 )
  {
    if ( !v18 )
    {
      b = runtime_newBucket(v21, stk.len);
      sysStatb = runtime__ptr_bucket_stk(b).array;
      if ( stk.array != sysStatb )
      {
        sysStatb = stk.array;
        runtime_memmove();
      }

      b->hash = h;
      b->size = size;
      internal_runtime_atomic_Loadp();
      b->next = (runtime_bucket *)sysStatb;
      internal_runtime_atomic_Loadp();
      b->allnext = (runtime_bucket *)sysStatb;
      internal_runtime_atomic_StorepNoWB();
      internal_runtime_atomic_StorepNoWB();
      runtime_unlock2(&runtime_profInsertLock);
      return b;
    }

    if ( v21 == v18->typ && v18->hash == v20 && v19 == v18->size )
    {
      break;
    }

LABEL_xBE4:
    v18 = v18->next;
  }

  v28 = v18;
  sysStata = runtime__ptr_bucket_stk(v18);
  if ( stk.len != sysStata.len )
  {
    v18 = v28;
    v19 = size;
    v20 = h;
    v21 = typ;
    goto LABEL_xBE4;
  }

  for ( j = 0; j < sysStata.len; ++j )
  {
    if ( stk.array[j] != sysStata.array[j] )
    {
      v18 = v28;
      v19 = size;
      v20 = h;
      v21 = typ;
      goto LABEL_xBE4;
    }
  }

  runtime_unlock2(&runtime_profInsertLock);
  return v28;
}
