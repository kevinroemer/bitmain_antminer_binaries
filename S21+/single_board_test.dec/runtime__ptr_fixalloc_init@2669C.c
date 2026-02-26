// runtime.(*fixalloc).init
void __gostk runtime__ptr_fixalloc_init(
        runtime_fixalloc *f,
        uintptr size,
        funcunsafe_Pointer_comma_unsafe_Pointer first,
        void *arg,
        unsigned __int64 *stat)
{
  unsigned __int64 **v5; // r8
  int v6; // r10
  int v7; // r1
  uintptr v8; // r2
  runtime_fixalloc *v9; // r3
  funcunsafe_Pointer_comma_unsafe_Pointer v10; // r4
  void *v11; // r5
  uintptr v12; // r5
  int v13; // r0
  runtime_fixalloc *v14; // r3
  unsigned __int64 *v15; // r0
  string s; // [sp+4h] [bp-8h]

  v7 = *(_DWORD *)(v6 + 8);
  v8 = size;
  if ( size > 16384 )
  {
    s.str = (uint8 *)"runtime: fixalloc size too large";
    s.len = 32;
    runtime_throw(s);
  }

  if ( size < 4 )
  {
    v8 = 4;
  }

  v9 = f;
  f->size = v8;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier4();
    v10 = first;
    *v5 = (unsigned __int64 *)first;
    v5[1] = (unsigned __int64 *)v9->first;
    v11 = arg;
    v5[2] = (unsigned __int64 *)arg;
    v5[3] = (unsigned __int64 *)v9->arg;
  }
  else
  {
    v10 = first;
    v11 = arg;
  }

  v9->first = v10;
  v9->arg = v11;
  v9->list = nullptr;
  v9->chunk = 0;
  v9->nchunk = 0;
  if ( !v8 )
  {
    runtime_panicdivide();
  }

  v12 = v8;
  runtime_udiv();
  v14 = f;
  f->nalloc = v13 * v12;
  f->inuse = 0;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v15 = stat;
    *v5 = stat;
    v5[1] = v14->stat;
  }
  else
  {
    v15 = stat;
  }

  v14->stat = v15;
  v14->zero = 1;
}
