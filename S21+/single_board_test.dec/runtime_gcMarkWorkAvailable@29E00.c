// runtime.gcMarkWorkAvailable
bool __gostk runtime_gcMarkWorkAvailable(runtime_p_0 *p)
{
  int v1; // r10
  int v2; // r1
  _ptr_runtime_workbuf wbuf1; // r1
  int v4; // [sp+8h] [bp-8h]
  int v5; // [sp+Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( p )
  {
    wbuf1 = p->gcw.wbuf1;
    if ( wbuf1 )
    {
      if ( wbuf1->workbufhdr.nobj || p->gcw.wbuf2->workbufhdr.nobj )
      {
        return 1;
      }
    }
  }

  internal_runtime_atomic_Load64();
  return v5 != 0 || v4 != 0 || runtime_work.markrootJobs > runtime_work.markrootNext;
}
