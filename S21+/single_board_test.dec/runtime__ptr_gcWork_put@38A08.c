// runtime.(*gcWork).put
void __gostk runtime__ptr_gcWork_put(runtime_gcWork *w, uintptr obj)
{
  int v2; // r10
  int v3; // r1
  _ptr_runtime_workbuf wbuf1; // r3
  _ptr_runtime_workbuf b; // r4
  signed __int32 nobj; // r3
  bool v7; // zf
  _BOOL4 v8; // r2
  unsigned int v9; // r0

  v3 = *(_DWORD *)(v2 + 8);
  wbuf1 = w->wbuf1;
  if ( w->wbuf1 )
  {
    if ( wbuf1->workbufhdr.nobj == 508 )
    {
      b = w->wbuf2;
      w->wbuf1 = b;
      w->wbuf2 = wbuf1;
      nobj = b->workbufhdr.nobj;
      v7 = nobj == 508;
      if ( nobj == 508 )
      {
        runtime_putfull(b);
        w->flushedWork = 1;
        b = runtime_getempty();
        w->wbuf1 = b;
        v7 = 1;
      }

      v8 = v7;
    }
    else
    {
      b = w->wbuf1;
      v8 = 0;
    }
  }
  else
  {
    runtime__ptr_gcWork_init(w);
    b = w->wbuf1;
    v8 = 0;
  }

  v9 = b->workbufhdr.nobj;
  if ( v9 >= 508 )
  {
    runtime_panicIndex();
  }

  b->obj[v9] = obj;
  ++b->workbufhdr.nobj;
  if ( v8 && runtime_gcphase == 1 )
  {
    runtime__ptr_gcControllerState_enlistWorker(&runtime_gcController);
  }
}
