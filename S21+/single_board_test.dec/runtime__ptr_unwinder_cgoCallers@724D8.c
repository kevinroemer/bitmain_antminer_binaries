// runtime.(*unwinder).cgoCallers
int __gostk runtime__ptr_unwinder_cgoCallers(runtime_unwinder *u, _slice_uintptr pcBuf)
{
  int v2; // r10
  int v3; // r1
  int cgoCtxt; // r0
  unsigned int g; // r3
  uintptr v6; // r1
  signed __int32 i; // r2

  v3 = *(_DWORD *)(v2 + 8);
  if ( !runtime_cgoTraceback )
  {
    return 0;
  }

  if ( u->frame.fn._func->funcID != 4 )
  {
    return 0;
  }

  cgoCtxt = u->cgoCtxt;
  if ( cgoCtxt < 0 )
  {
    return 0;
  }

  g = u->g;
  if ( *(_DWORD *)(g + 200) <= (unsigned int)cgoCtxt )
  {
    runtime_panicIndex();
  }

  v6 = *(_DWORD *)(*(_DWORD *)(g + 196) + 4 * cgoCtxt);
  u->cgoCtxt = cgoCtxt - 1;
  runtime_cgoContextPCs(v6, pcBuf);
  for ( i = 0; pcBuf.len > i; ++i )
  {
    if ( !pcBuf.array[i] )
    {
      return i;
    }
  }

  return pcBuf.len;
}
