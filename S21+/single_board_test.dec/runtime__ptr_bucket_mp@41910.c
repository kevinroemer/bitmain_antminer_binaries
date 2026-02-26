// runtime.(*bucket).mp
runtime_memRecord *__gostk runtime__ptr_bucket_mp(runtime_bucket *b)
{
  int v1; // r10
  int v2; // r1
  string s; // [sp+4h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( b->typ != 1 )
  {
    s.str = (uint8 *)"bad use of bucket.mp";
    s.len = 20;
    runtime_throw(s);
  }

  return (runtime_memRecord *)(&b[1].next + b->nstk);
}
