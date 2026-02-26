// runtime.gcMarkDone.func1
void __gostk runtime_gcMarkDone_func1(runtime_p_0 *pp)
{
  int v1; // r10
  int v2; // r1
  char id; // t1
  char v4; // [sp+10h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  runtime_wbBufFlush1(pp);
  id = pp->id;
  runtime__ptr_gcWork_dispose(&pp->gcw);
  if ( pp->gcw.flushedWork )
  {
    do
    {
      internal_runtime_atomic_Cas();
    }
    while ( !v4 );

    pp->gcw.flushedWork = 0;
  }
}
