// runtime.newBucket
runtime_bucket *__gostk runtime_newBucket(int typ, int nstk)
{
  int v2; // r10
  int v3; // r1
  int v4; // r1
  uintptr v5; // r1
  string v6; // [sp+4h] [bp-10h]
  runtime_bucket *v7; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = 4 * nstk;
  if ( typ == 1 )
  {
    v5 = v4 + 88;
  }
  else
  {
    if ( (unsigned int)(typ - 2) > 1 )
    {
      v6.str = (uint8 *)"invalid profile bucket type";
      v6.len = 27;
      runtime_throw(v6);
    }

    v5 = v4 + 40;
  }

  v7 = (runtime_bucket *)runtime_persistentalloc(v5, 0, &runtime_memstats.buckhash_sys);
  v7->typ = typ;
  v7->nstk = nstk;
  return v7;
}
