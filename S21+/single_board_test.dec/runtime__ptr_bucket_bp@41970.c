// runtime.(*bucket).bp
runtime_blockRecord *__gostk runtime__ptr_bucket_bp(runtime_bucket *b)
{
  int v1; // r10
  int v2; // r1
  int typ; // r1
  string s; // [sp+4h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  typ = b->typ;
  if ( typ != 2 && typ != 3 )
  {
    s.str = (uint8 *)"bad use of bucket.bp";
    s.len = 20;
    runtime_throw(s);
  }

  return (runtime_blockRecord *)(&b[1].next + b->nstk);
}
