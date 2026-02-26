// runtime.(*gcWork).putBatch
void __gostk runtime__ptr_gcWork_putBatch(runtime_gcWork *w, _slice_uintptr obj)
{
  int v2; // r10
  int v3; // r1
  signed __int32 len; // r2
  _ptr_runtime_workbuf wbuf1; // r4
  signed __int32 cap; // r5
  uintptr *array; // r6
  int v8; // r0
  int v9; // r7
  signed __int32 v10; // r9
  int v11; // r7
  unsigned __int32 v12; // r1
  unsigned int nobj; // r7
  signed __int32 v14; // r0
  runtime_workbuf *v15; // [sp+4h] [bp-24h]
  bool flushed; // [sp+13h] [bp-15h]
  int n; // [sp+18h] [bp-10h]
  signed __int32 obj_cap_0; // [sp+1Ch] [bp-Ch]
  signed __int32 obj_len_0; // [sp+20h] [bp-8h]
  uintptr *obj_array_0; // [sp+24h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  len = obj.len;
  if ( obj.len )
  {
    wbuf1 = w->wbuf1;
    if ( !w->wbuf1 )
    {
      runtime__ptr_gcWork_init(w);
      wbuf1 = w->wbuf1;
      len = obj.len;
    }

    cap = obj.cap;
    array = obj.array;
    v8 = 0;
    while ( len )
    {
      obj_len_0 = len;
      obj_array_0 = array;
      obj_cap_0 = cap;
      while ( 1 )
      {
        nobj = wbuf1->workbufhdr.nobj;
        if ( nobj != 508 )
        {
          break;
        }

        runtime_putfull(wbuf1);
        w->flushedWork = 1;
        v15 = runtime_getempty();
        wbuf1 = w->wbuf2;
        w->wbuf1 = wbuf1;
        w->wbuf2 = v15;
        len = obj_len_0;
        cap = obj_cap_0;
        array = obj_array_0;
        v8 = 1;
      }

      if ( nobj > 508 )
      {
        v14 = wbuf1->workbufhdr.nobj;
        runtime_panicSliceB();
      }

      v10 = 508 - nobj;
      v11 = (int)wbuf1->obj + (((int)(nobj - 508) >> 31) & (4 * nobj));
      v12 = len;
      if ( len >= v10 )
      {
        len = v10;
      }

      if ( array != (uintptr *)v11 )
      {
        n = len;
        flushed = v8;
        runtime_memmove();
        v8 = flushed;
        v12 = obj_len_0;
        len = n;
        cap = obj_cap_0;
        array = obj_array_0;
      }

      wbuf1->workbufhdr.nobj += len;
      if ( len > v12 )
      {
        runtime_panicSliceB();
      }

      cap -= len;
      v9 = (-cap >> 31) & (4 * len);
      len = v12 - len;
      array = (uintptr *)((char *)array + v9);
    }

    if ( v8 )
    {
      if ( runtime_gcphase == 1 )
      {
        runtime__ptr_gcControllerState_enlistWorker(&runtime_gcController);
      }
    }
  }
}
