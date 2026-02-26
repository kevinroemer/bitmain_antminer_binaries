// runtime.(*gcWork).tryGet
uintptr __gostk runtime__ptr_gcWork_tryGet(runtime_gcWork *w)
{
  int v1; // r10
  int v2; // r1
  runtime_gcWork *v3; // r2
  _ptr_runtime_workbuf wbuf1; // r3
  runtime_workbuf *v5; // r4
  unsigned int v6; // r0
  runtime_gcWork *v7; // [sp+4h] [bp-10h]
  runtime_workbuf *wbuf; // [sp+Ch] [bp-8h]
  runtime_workbuf *b; // [sp+10h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = w;
  wbuf1 = w->wbuf1;
  if ( !w->wbuf1 )
  {
    runtime__ptr_gcWork_init(w);
    wbuf1 = w->wbuf1;
    v3 = w;
  }

  if ( !wbuf1->workbufhdr.nobj )
  {
    wbuf1 = v3->wbuf2;
    v5 = v3->wbuf1;
    v3->wbuf1 = wbuf1;
    v3->wbuf2 = v5;
    if ( !wbuf1->workbufhdr.nobj )
    {
      b = wbuf1;
      v7 = (runtime_gcWork *)runtime_trygetfull();
      if ( !v7 )
      {
        return 0;
      }

      wbuf = (runtime_workbuf *)v7;
      runtime_putempty(b);
      wbuf1 = wbuf;
      w->wbuf1 = wbuf;
    }
  }

  v6 = wbuf1->workbufhdr.nobj - 1;
  wbuf1->workbufhdr.nobj = v6;
  if ( v6 >= 508 )
  {
    runtime_panicIndex();
  }

  return wbuf1->obj[v6];
}
