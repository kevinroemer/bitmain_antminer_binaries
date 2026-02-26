// runtime.(*p).init
void __gostk runtime__ptr_p_init(runtime_p_0 *pp, int32 id)
{
  runtime_sudog_0 ***v2; // r8
  int v3; // r10
  int v4; // r1
  runtime_p_0 *v5; // r1
  int v6; // r2
  runtime_sudog_0 **sudogbuf; // r4
  runtime__defer_0 **deferpoolbuf; // r5
  int32 v9; // r1
  string b; // [sp+4h] [bp-10h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = pp;
  pp->id = id;
  pp->status = 3;
  v6 = 0;
  pp->sudogcache.len = 0;
  pp->sudogcache.cap = 128;
  sudogbuf = pp->sudogbuf;
  deferpoolbuf = pp->deferpoolbuf;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier4();
    *v2 = sudogbuf;
    v2[1] = v5->sudogcache.array;
    v2[2] = (runtime_sudog_0 **)deferpoolbuf;
    v2[3] = (runtime_sudog_0 **)v5->deferpool.array;
  }

  v5->sudogcache.array = sudogbuf;
  v5->deferpool.len = v6;
  v5->deferpool.cap = 32;
  v5->deferpool.array = deferpoolbuf;
  runtime__ptr_wbBuf_reset(&v5->wbBuf);
  if ( pp->mcache )
  {
    v9 = id;
  }
  else
  {
    v9 = id;
    if ( id )
    {
      pp->mcache = runtime_allocmcache();
      v9 = id;
    }
    else
    {
      if ( !runtime_mcache0 )
      {
        b.str = (uint8 *)"missing mcache?";
        b.len = 15;
        runtime_throw(b);
      }

      pp->mcache = runtime_mcache0;
    }
  }

  runtime_pMask_set(runtime_timerpMask, v9);
  runtime_pMask_clear(runtime_idlepMask, id);
}
