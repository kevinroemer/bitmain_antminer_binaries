// runtime.mapiterinit
void __gostk runtime_mapiterinit(internal_abi_MapType *t, runtime_hmap *h, runtime_hiter *it)
{
  _DWORD *v3; // r8
  int v4; // r10
  int v5; // r1
  runtime_hiter *v6; // r0
  char key; // t1
  internal_abi_MapType *v8; // r1
  runtime_hmap *v9; // r2
  unsafe_Pointer buckets; // r4
  runtime_mapextra *p_mapextra; // r1
  runtime_hmap *v12; // r0
  _ptr_runtime_mapextra extra; // r1
  char overflow; // t1
  _slice__ptr_runtime_bmap *v15; // r3
  _slice__ptr_runtime_bmap *v16; // r3
  _slice__ptr_runtime_bmap *oldoverflow; // r3
  runtime_hiter *v18; // r3
  unsigned int typ; // [sp+4h] [bp-Ch]
  _slice__ptr_runtime_bmap *v; // [sp+8h] [bp-8h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = it;
  key = (char)it->key;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v8 = t;
    *v3 = t;
    v3[1] = v6->t;
  }
  else
  {
    v8 = t;
  }

  v6->t = v8;
  v9 = h;
  if ( h )
  {
    if ( h->count )
    {
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v3 = v9;
        v3[1] = v6->h;
      }

      v6->h = v9;
      v6->B = v9->B;
      buckets = v9->buckets;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v3 = buckets;
        v3[1] = v6->buckets;
      }

      v6->buckets = buckets;
      if ( !v8->Bucket->PtrBytes )
      {
        if ( !v9->extra )
        {
          p_mapextra = (runtime_mapextra *)runtime_newobject((internal_abi_Type *)&RTYPE_runtime_mapextra);
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v3 = p_mapextra;
            v12 = h;
            v3[1] = h->extra;
          }
          else
          {
            v12 = h;
          }

          v12->extra = p_mapextra;
          v6 = it;
          v9 = h;
        }

        if ( !v9->extra->overflow )
        {
          v = (_slice__ptr_runtime_bmap *)runtime_newobject((internal_abi_Type *)&RTYPE__slice__ptr_runtime_bmap);
          extra = h->extra;
          overflow = (char)extra->overflow;
          v15 = v;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v3 = v15;
            v3[1] = extra->overflow;
          }

          extra->overflow = v15;
          v6 = it;
          v9 = h;
        }

        v16 = v9->extra->overflow;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v3 = v16;
          v3[1] = v6->overflow;
        }

        v6->overflow = v16;
        oldoverflow = v9->extra->oldoverflow;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v3 = oldoverflow;
          v3[1] = v6->oldoverflow;
        }

        v6->oldoverflow = oldoverflow;
      }

      typ = runtime_rand();
      v18 = it;
      it->startBucket = ((1 << (h->B & 0x1F)) - 1) & typ;
      it->offset = (typ >> h->B) & 7;
      it->bucket = it->startBucket;
      if ( (h->flags & 3) != 3 )
      {
        internal_runtime_atomic_Or8(&h->flags, 3u);
        v18 = it;
      }

      runtime_mapiternext(v18);
    }
  }
}
