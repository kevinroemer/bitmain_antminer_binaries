// runtime.(*gcWork).balance
void __gostk runtime__ptr_gcWork_balance(runtime_gcWork *w)
{
  int v1; // r10
  int v2; // r1
  _ptr_runtime_workbuf b; // r2

  v2 = *(_DWORD *)(v1 + 8);
  if ( w->wbuf1 )
  {
    b = w->wbuf2;
    if ( b->workbufhdr.nobj )
    {
      runtime_putfull(b);
      w->flushedWork = 1;
      w->wbuf2 = runtime_getempty();
    }
    else
    {
      if ( w->wbuf1->workbufhdr.nobj <= 4 )
      {
        return;
      }

      w->wbuf1 = runtime_handoff(w->wbuf1);
      w->flushedWork = 1;
    }

    if ( runtime_gcphase == 1 )
    {
      runtime__ptr_gcControllerState_enlistWorker(&runtime_gcController);
    }
  }
}
